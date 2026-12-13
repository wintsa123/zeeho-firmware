// 功能：功能未能确认；可见对 stream_read_line、strlen 的调用。
// rea decompile_all
// name: sub_format_autodetect
// address: 0x10bc34
// body: available
// range: 0x10bc34-0x10c9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

OMX_S32 sub_format_autodetect
                  (sub_external_inf *subExternalInf,OMX_S32 fd,OMX_S32 utf16,OMX_U32 *fstDataVal)

{
  undefined8 uVar1;
  uint uVar2;
  bool bVar3;
  OMX_S8 OVar4;
  uint uVar5;
  int iVar6;
  OMX_U8 *pOVar7;
  char *pcVar8;
  size_t sVar9;
  byte *pbVar10;
  undefined8 uVar11;
  int iVar12;
  OMX_S64 nFdLen;
  OMX_S64 nFdOffset;
  int *piVar13;
  OMX_S8 k;
  OMX_S32 i;
  OMX_U32 a1;
  OMX_U32 a2;
  OMX_U8 line [1024];
  OMX_S8 buf [1024];
  
                    /* Unresolved local var: OMX_S32 j@[???]
                       Unresolved local var: OMX_U8 findFstLineFlag@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
                    /* Unresolved local var: OMX_U8 * p@[???] */
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  i = 0;
  bVar3 = false;
  k = '\0';
  iVar12 = 0;
  a1 = 0;
  a2 = 0;
LAB_0010bcb0:
  do {
    iVar12 = iVar12 + 1;
    pOVar7 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar7 == (OMX_U8 *)0x0) {
      return -1;
    }
    if (bVar3) {
      uVar5 = (uint)line[0];
LAB_0010bce0:
      bVar3 = true;
    }
    else {
      sVar9 = strlen((char *)line);
      if (2 < sVar9) {
        uVar5 = (uint)line[0];
        *fstDataVal = (uint)line[1] << 8 | uVar5 << 0x10 | (uint)line[2];
        goto LAB_0010bce0;
      }
      uVar5 = (uint)line[0];
    }
    if (((uVar5 == 0) || (uVar5 == 0xd)) || (uVar5 == 10)) {
LAB_0010bee0:
      if (iVar12 == 100) {
        return -1;
      }
      goto LAB_0010bcb0;
    }
    pbVar10 = line;
    do {
      pbVar10 = pbVar10 + 1;
      if (uVar5 < 0x20) {
        pbVar10[-1] = 0x20;
      }
      uVar5 = (uint)*pbVar10;
    } while (((uVar5 != 0) && (uVar5 != 10)) && (uVar5 != 0xd));
    if (pbVar10 == line) goto LAB_0010bee0;
    pcVar8 = strstr((char *)line,"<SAMI>");
    if (pcVar8 != (char *)0x0) {
      OVar4 = sub_parse_smi_lang_index(subExternalInf,fd,utf16);
      return -(uint)(OVar4 == -1);
    }
    strcpy((char *)subExternalInf->recordLastLine,(char *)line);
    pcVar8 = strstr((char *)line,"[V4+ Styles]");
    if (((pcVar8 != (char *)0x0) ||
        (pcVar8 = strstr((char *)line,"[V4 Styles]"), pcVar8 != (char *)0x0)) ||
       ((pcVar8 = strstr((char *)line,"[v4+ Styles]"), pcVar8 != (char *)0x0 ||
        (pcVar8 = strstr((char *)line,"[v4 Styles]"), pcVar8 != (char *)0x0)))) {
      return 1;
    }
    pcVar8 = strstr((char *)line,"BMPFILE:");
    if (pcVar8 != (char *)0x0) {
      return 2;
    }
    iVar6 = sscanf((char *)line,"*T %8d:%8d:%8d:%8d",&i,&i,&i,&i);
    if (iVar6 == 4) {
      builtin_memcpy(subExternalInf->subFormatCheckString,"*T %8d:%8d:%8d:%8d",0x13);
      return 7;
    }
    iVar6 = sscanf((char *)line,"%8d:%8d:%8d,%8d%4[=]",&i,&i,&i,&i,&k);
    if (iVar6 == 5) {
      builtin_memcpy(subExternalInf->subFormatCheckString,"%d:%d:%d,%d=%[^\r\n]",0x13);
      return 9;
    }
    pcVar8 = strstr((char *)line,"\\par");
    if ((pcVar8 != (char *)0x0) &&
       (iVar6 = sscanf((char *)line,"%1024s %8d:%8d:%8d:%8d",buf,&i,&i,&i,&i), iVar6 == 5)) {
      return 10;
    }
    pcVar8 = strstr((char *)line,";Set.Time.Start=");
    if (pcVar8 != (char *)0x0) {
      builtin_memcpy(subExternalInf->subFormatCheckString,";Set.Time.Start=%d",0x13);
      return 0xb;
    }
    pcVar8 = strstr((char *)line,"\\ ~:");
    if (pcVar8 != (char *)0x0) {
      return 0xc;
    }
    pcVar8 = strstr((char *)line,"@@9");
    if (pcVar8 == (char *)0x0) {
      pcVar8 = strstr((char *)line,"TITLE=");
      if ((pcVar8 != (char *)0x0) && (iVar12 == 1)) {
        return 0xe;
      }
      pcVar8 = strstr((char *)line,"NEN");
      if (pcVar8 != (char *)0x0) {
        return 3;
      }
      pcVar8 = strstr((char *)line,"[LIST]");
      if (pcVar8 != (char *)0x0) {
        subExternalInf->subFormatCheckStringIdx = '\x01';
        return 0xf;
      }
      piVar13 = &i;
      iVar6 = sscanf((char *)line,"%8d:%8d:%8d%4[,.:]%8d%4[ ,&-]%8d:%8d:%8d%4[,.:]%8d",&i,&i,&i,&k,
                     &i,&k,&i,&i,&i,&k,&i);
      if (iVar6 == 0xb) {
        builtin_memcpy(subExternalInf->subFormatCheckString,
                       "%8d:%8d:%8d%[,.:]%8d%[ ,&-]%8d:%8d:%8d%[,.:]%8d%[^\r\n]",0x36);
        subExternalInf->subFormatCheckStringIdx = '\x01';
        return 4;
      }
      iVar6 = sscanf((char *)line,"%8d:%8d:%8d%4[,.:]%8d --> %8d:%8d:%8d%4[,.:]%8d",&i,&i,&i,&k,&i,
                     &i,&i,&i,&k,&i,piVar13);
      if (iVar6 == 10) {
        builtin_memcpy(subExternalInf->subFormatCheckString,
                       "%8d:%8d:%8d%[,.:]%8d --> %8d:%8d:%8d%[,.:]%8d%[^\r\n]",0x34);
        subExternalInf->subFormatCheckStringIdx = '\x02';
        return 4;
      }
      iVar6 = sscanf((char *)line,
                     "E 1 %8d:%8d:%8d%4[,.:]%8d%4[ ,&-]%8d:%8d:%8d%4[,.:]%8d Default NTP",&i,&i,&i,
                     &k,&i,&k,&i,&i,&i,&k,&i);
      if (iVar6 == 0xb) {
        builtin_memcpy(subExternalInf->subFormatCheckString,
                       "E 1 %8d:%8d:%8d%[,.:]%8d%[ ,&-]%8d:%8d:%8d%[,.:]%8d Default NTP %[^\r\n]",
                       0x47);
        subExternalInf->subFormatCheckStringIdx = '\x01';
        return 4;
      }
      iVar6 = sscanf((char *)line,"%8d %8d:%8d:%8d%4[,.:]%8d%4[ ,&-]%8d:%8d:%8d%4[,.:]%8d",&i,&i,&i,
                     &i,&k,&i,&k,&i,&i,&i,&k,&i);
      if (iVar6 == 0xc) {
        builtin_memcpy(subExternalInf->subFormatCheckString,
                       "%d %d:%d:%d%[,.:]%d%[ ,&-]%d:%d:%d%[,.:]%d%[^\r\n]",0x31);
        subExternalInf->subFormatCheckStringIdx = '\x03';
        return 4;
      }
      iVar6 = sscanf((char *)line,"{%8d:%8d:%8d}{%8d:%8d:%8d}",&i,&i,&i,&i,&i,&i);
      if (iVar6 == 6) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"{%8d:%8d:%8d}{%8d:%8d:%8d}%[^\r\n]",
                       0x21);
        subExternalInf->subFormatCheckStringIdx = '\x04';
        return 4;
      }
      iVar6 = sscanf((char *)line,"#%8d %8d;%8d;%8d;%8d %8d;%8d;%8d;%8d",&i,&i,&i,&i,&i,&i,&i,&i,&i)
      ;
      if (iVar6 == 9) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"#%d %d;%d;%d;%d %d;%d;%d;%d%[^\r\n]",
                       0x22);
        subExternalInf->subFormatCheckStringIdx = '\x05';
        return 4;
      }
      iVar6 = sscanf((char *)line,"[%8d] [%8d]",&i,&i);
      if (iVar6 == 2) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"[%d] [%d]%[^\r\n]",0x10);
        subExternalInf->subFormatCheckStringIdx = '\x06';
        return 4;
      }
      piVar13 = &i;
      iVar6 = sscanf((char *)line,"%8d  Default %8d:%8d:%8d.%8d %8d:%8d:%8d.%8d",&i,&i,&i,&i,&i,&i,
                     &i,&i,&i);
      if (iVar6 == 9) {
        builtin_memcpy(subExternalInf->subFormatCheckString,
                       "%d Default %d:%d:%d%[,.:]%d%[ ,&-]%d:%d:%d%[,.:]%d%[^\r\n]",0x39);
        subExternalInf->subFormatCheckStringIdx = '\x03';
        return 4;
      }
      iVar6 = sscanf((char *)line,
                     "<%*[tT]ime %*[bB]egin=\"%8d:%8d:%8d.%8d\" %*[Ee]nd=\"%8d:%8d:%8d.%8d\"%*[^<]<clear/>"
                     ,&i,&i,&i,&i,&i,&i,&i,&i,piVar13);
      if (iVar6 == 8) {
        builtin_memcpy(subExternalInf->subFormatCheckString,
                       "<%*[tT]ime %*[bB]egin=\"%d:%d:%d.%d\" %*[Ee]nd=\"%d:%d:%d.%d\"%*[^<]<clear/>%[^\r\n]"
                       ,0x4f);
        subExternalInf->subFormatCheckStringIdx = '\a';
        return 4;
      }
      iVar6 = sscanf((char *)line,"%8d:%8d:%8d.%8d%1024[\\]%8d:%8d:%8d.%8d",&i,&i,&i,&i,buf,&i,&i,&i
                     ,&i);
      if (iVar6 == 9) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"%d:%d:%d.%d%[\\]%d:%d:%d.%d",0x1b);
        lseek(fd,(subExternalInf->subFdDesc).offset,0);
        return 0x10;
      }
      iVar6 = sscanf((char *)line,"%8d:%8d:%8d%4[,.:]%8d",&i,&i,&i,&k,&i);
      if (iVar6 == 5) {
        if ((((line[0xb] == '\\') && (line[0xe] == ':')) && (line[0x11] == ':')) &&
           (line[0x14] == '.')) {
          subExternalInf->subFormatCheckStringIdx = '\x02';
          return 0xf;
        }
        builtin_memcpy(subExternalInf->subFormatCheckString,"%d:%d:%d%[,.:]%d%[^\r\n]",0x17);
        subExternalInf->subFormatCheckStringIdx = '\x01';
        return 5;
      }
      iVar6 = sscanf((char *)line,"[%8d:%8d:%8d.%8d]",&i,&i,&i,&i);
      if (iVar6 == 4) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"[%d:%d:%d.%d]%[^\r\n]",0x14);
        subExternalInf->subFormatCheckStringIdx = '\x02';
        return 5;
      }
      iVar6 = sscanf((char *)line,"[%8d:%8d:%8d]",&i,&i,&i);
      if (iVar6 == 3) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"[%d:%d:%d]%[^\r\n]",0x11);
        subExternalInf->subFormatCheckStringIdx = '\x03';
        return 5;
      }
      iVar6 = sscanf((char *)line,"[%8d:%8d.%8d]",&i,&i,&i);
      if (iVar6 == 3) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"[%d:%d.%d]%[^\r\n]",0x11);
        subExternalInf->subFormatCheckStringIdx = '\x04';
        return 5;
      }
      iVar6 = sscanf((char *)line,"/d %8d %8d",&i,&i);
      if (iVar6 == 2) {
        pcVar8 = "/d %d %d%[^\r\n]";
        OVar4 = '\x05';
LAB_0010c444:
        uVar11 = *(undefined8 *)(pcVar8 + 7);
        *(undefined8 *)subExternalInf->subFormatCheckString = *(undefined8 *)pcVar8;
        *(undefined8 *)(subExternalInf->subFormatCheckString + 7) = uVar11;
        subExternalInf->subFormatCheckStringIdx = OVar4;
        return 5;
      }
      iVar6 = sscanf((char *)line,"%8d:%8d:%8d",&i,&i,&i);
      if ((iVar6 == 3) || (iVar6 = sscanf((char *)line,"%8d:%8d:%8d",&i,&i,&i), iVar6 == 3)) {
        pcVar8 = "%d:%d:%d%[^\r\n]";
        OVar4 = '\x06';
        goto LAB_0010c444;
      }
      iVar6 = sscanf((char *)line,"{%8d %1024[^}]}",&i,buf);
      if (iVar6 == 2) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"{%d %[^}]}",0xb);
        subExternalInf->subFormatCheckStringIdx = '\a';
        return 5;
      }
      iVar6 = sscanf((char *)line,"{T %8d:%8d:%8d:%8d",&i,&i,&i,&i);
      if (iVar6 == 4) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"{T %d:%d:%d:%d%[^\r\n]",0x15);
        subExternalInf->subFormatCheckStringIdx = '\x02';
        return 5;
      }
      iVar6 = sscanf((char *)line,"-->> %8d",&i);
      if (iVar6 == 1) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"-->> %ld%[^\r\n]",0xf);
        subExternalInf->subFormatCheckStringIdx = '\x01';
        uVar5 = subExternalInf->frameRate;
        goto joined_r0x0010c790;
      }
      iVar6 = sscanf((char *)line,"%8d,%8d,%8d",&i,&i,&i);
      if (iVar6 == 3) {
        builtin_memcpy(subExternalInf->subFormatCheckString,"%d,%d,%d,%[^\r\n]",0x10);
        subExternalInf->subFormatCheckStringIdx = '\x02';
        uVar5 = subExternalInf->frameRate;
        goto joined_r0x0010c790;
      }
      iVar6 = sscanf((char *)line,"%8d, %8d, ",&i,&i);
      if (iVar6 == 2) {
        pcVar8 = "%ld, %ld, %[^\r\n]";
      }
      else {
        iVar6 = sscanf((char *)line,"{%8d}{%8d}%8d.%8d",&i,&i,(int *)&a1,(int *)&a2);
        if (2 < iVar6) {
          builtin_memcpy(subExternalInf->subFormatCheckString,"{%ld}{%ld}%[^\r\n]",0x11);
          subExternalInf->subFormatCheckStringIdx = '\x03';
          memset(subExternalInf->recordLastLine,0,0x400);
          if (a2 < 10) {
            a2 = a2 * 100;
          }
          else if (a2 < 100) {
            a2 = a2 * 10;
          }
          uVar5 = a2 + a1 * 1000;
          uVar2 = 0;
          if (uVar5 != 0) {
            uVar2 = 1000000000 / uVar5;
          }
          subExternalInf->perFrameDuration = uVar2;
          return 6;
        }
        iVar6 = sscanf((char *)line,"{%8d}{%8d}",&i,&i);
        if (iVar6 != 2) {
          iVar6 = sscanf((char *)line,"/%8d",&i);
          if (iVar6 == 1) {
            builtin_memcpy(subExternalInf->subFormatCheckString,"/%ld%[^\r\n]",0xb);
            subExternalInf->subFormatCheckStringIdx = '\x01';
            uVar5 = subExternalInf->frameRate;
            goto joined_r0x0010c790;
          }
          goto LAB_0010bee0;
        }
        pcVar8 = "{%ld}{%ld}%[^\r\n]";
      }
      uVar11 = *(undefined8 *)pcVar8;
      uVar1 = *(undefined8 *)(pcVar8 + 8);
      subExternalInf->subFormatCheckString[0x10] = pcVar8[0x10];
      *(undefined8 *)subExternalInf->subFormatCheckString = uVar11;
      *(undefined8 *)(subExternalInf->subFormatCheckString + 8) = uVar1;
      subExternalInf->subFormatCheckStringIdx = '\x03';
      uVar5 = subExternalInf->frameRate;
joined_r0x0010c790:
      if (uVar5 == 0) {
        subExternalInf->perFrameDuration = 40000;
        return 6;
      }
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = 1000000000 / uVar5;
      }
      subExternalInf->perFrameDuration = uVar2;
      return 6;
    }
    if (4 < iVar12) {
      return 0xd;
    }
  } while( true );
}

