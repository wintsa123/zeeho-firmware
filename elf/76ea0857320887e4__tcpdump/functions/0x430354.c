// 功能：功能未能确认；可见对 snprintf、strcpy 的调用。
// rea decompile_all
// name: FUN_00430354
// address: 0x430354
// body: available
// range: 0x430354-0x430d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430354(long param_1,char *param_2,uint param_3,undefined8 param_4,int param_5)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined2 uVar11;
  short sVar12;
  uint uVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *param3;
  size_t sVar17;
  size_t __maxlen;
  char *pcVar18;
  ulong uVar19;
  code *pcVar20;
  char *pcVar21;
  char *local_b8;
  uint local_b0;
  char acStack_a8 [168];
  
  uVar19 = *(ulong *)(param_1 + 0x80);
  if ((uVar19 == 0) || (pcVar14 = (char *)(uVar19 - 1), pcVar14 < param_2 + 1)) goto LAB_00430d84;
  switch(*param_2) {
  case '\0':
  case '\b':
    if ((1 < uVar19) && (param_2 + 6 <= (char *)(uVar19 - 2))) {
      uVar13 = (uint)CONCAT11(param_2[6],param_2[7]);
      pcVar14 = " node information reply";
      if (*param_2 == '\b') {
        pcVar14 = "ATA-186 VoIP VLAN request";
      }
      pcVar14 = pcVar14 + 0x12;
      pcVar18 = "echo %s, id %u, seq %u";
      uVar19 = (ulong)CONCAT11(param_2[4],param_2[5]);
LAB_0043040c:
      snprintf(acStack_a8,0xa4,pcVar18,pcVar14,uVar19,(ulong)uVar13);
      goto LAB_00430418;
    }
    break;
  default:
    pcVar14 = (char *)FUN_0046c6ac(&DAT_004826a8,"type-#%d");
    goto LAB_00430728;
  case '\x03':
    if ((3 < uVar19) && (pcVar1 = param_2 + 0x18, pcVar1 <= (char *)(uVar19 - 4))) {
      cVar3 = param_2[1];
      if (cVar3 != '\x03') {
        if (cVar3 == '\x04') {
          cVar3 = param_2[6];
          cVar4 = param_2[7];
          if (CONCAT11(cVar3,cVar4) == 0) {
            uVar16 = FUN_00410814(param_1,pcVar1);
            pcVar18 = "%s unreachable - need to frag";
            goto LAB_004305a8;
          }
          uVar16 = FUN_00410814(param_1,pcVar1);
          pcVar14 = "%s unreachable - need to frag (mtu %d)";
          uVar19 = (ulong)(uint)CONCAT11(cVar3,cVar4);
        }
        else {
          if (cVar3 != '\x02') {
            pcVar18 = (char *)FUN_0046c6ac(&DAT_00482578,"#%d %%s unreachable");
            uVar16 = FUN_00410814(param_1,pcVar1);
LAB_004305a8:
            pcVar14 = acStack_a8;
            __maxlen = 0xa4;
            goto LAB_004305b0;
          }
          if (pcVar14 < param_2 + 0x11) break;
          uVar16 = FUN_00410814(param_1,pcVar1);
          uVar19 = (ulong)(byte)param_2[0x11];
          pcVar14 = "%s protocol %d unreachable";
        }
        snprintf(acStack_a8,0xa4,pcVar14,uVar16,uVar19);
        goto LAB_00430418;
      }
      if ((param_2 + 0x11 <= pcVar14) &&
         (lVar10 = ((ulong)(byte)param_2[8] & 0xf) * 4,
         param_2 + lVar10 + 10 <= (char *)(uVar19 - 2))) {
        uVar13 = (uint)CONCAT11(param_2[lVar10 + 10],param_2[lVar10 + 0xb]);
        if (param_2[0x11] == '\x06') {
          uVar16 = FUN_00410814(param_1,pcVar1);
          uVar15 = FUN_004109e8(param_1,uVar13);
          pcVar14 = "%s tcp port %s unreachable";
        }
        else {
          if (param_2[0x11] != '\x11') {
            pcVar14 = (char *)FUN_00410814(param_1,pcVar1);
            pcVar18 = "%s protocol %d port %d unreachable";
            uVar19 = (ulong)(byte)param_2[0x11];
            goto LAB_0043040c;
          }
          uVar16 = FUN_00410814(param_1,pcVar1);
          uVar15 = FUN_00410a8c(param_1,uVar13);
          pcVar14 = "%s udp port %s unreachable";
        }
        goto LAB_00430528;
      }
    }
    break;
  case '\x05':
    if ((3 < uVar19) && (param_2 + 0x18 <= (char *)(uVar19 - 4))) {
      pcVar14 = (char *)FUN_0046c6ac(&DAT_00482658,"redirect-#%d %%s to net %%s",param_2[1]);
      uVar16 = FUN_00410814(param_1,param_2 + 0x18);
      uVar15 = FUN_00410814(param_1,param_2 + 4);
LAB_00430528:
      snprintf(acStack_a8,0xa4,pcVar14,uVar16,uVar15);
      goto LAB_00430418;
    }
    break;
  case '\t':
    pcVar14 = acStack_a8;
    strcpy(pcVar14,"router advertisement");
    sVar17 = strlen(pcVar14);
    if ((3 < uVar19) && (param_2 + 4 <= (char *)(uVar19 - 4))) {
      strncpy(pcVar14 + sVar17," lifetime ",0xa4 - sVar17);
      sVar17 = strlen(pcVar14);
      pcVar18 = pcVar14 + sVar17;
      sVar17 = 0xa4 - sVar17;
      uVar13 = (uint)CONCAT11(param_2[6],param_2[7]);
      if (uVar13 < 0x3c) {
        snprintf(pcVar18,sVar17,"%u",uVar13);
      }
      else if (uVar13 < 0xe10) {
        snprintf(pcVar18,sVar17,"%u:%02u",uVar13 / 0x3c,uVar13 % 0x3c);
      }
      else {
        snprintf(pcVar18,sVar17,"%u:%02u:%02u",uVar13 / 0xe10,(uVar13 % 0xe10) / 0x3c,uVar13 % 0x3c)
        ;
      }
      sVar17 = strlen(pcVar14);
      bVar5 = param_2[4];
      snprintf(pcVar14 + sVar17,0xa4 - sVar17," %d:",(uint)bVar5);
      sVar17 = strlen(pcVar14);
      pcVar18 = pcVar14 + sVar17;
      if ((byte)param_2[5] == 2) {
        pcVar21 = param_2 + 8;
        pcVar1 = pcVar21 + (ulong)bVar5 * 8;
        for (; pcVar1 != pcVar21; pcVar21 = pcVar21 + 8) {
          if ((*(ulong *)(param_1 + 0x80) < 8) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - 8) < pcVar21)) goto LAB_00430d84;
          param3 = (char *)FUN_00410814(param_1,pcVar21);
          uVar13 = (*(uint *)(pcVar21 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(pcVar21 + 4) & 0xff00ff) << 8;
          snprintf(pcVar18,0xa4 - ((long)pcVar18 - (long)pcVar14)," {%s %u}",param3,
                   uVar13 >> 0x10 | uVar13 << 0x10);
          sVar17 = strlen(pcVar14);
          pcVar18 = pcVar14 + sVar17;
        }
      }
      else {
        snprintf(pcVar18,0xa4 - sVar17," [size %d]",(uint)(byte)param_2[5]);
      }
      goto LAB_00430728;
    }
    break;
  case '\v':
    if ((3 < uVar19) && (param_2 + 0x18 <= (char *)(uVar19 - 4))) {
      bVar5 = param_2[1];
      uVar19 = (ulong)bVar5;
      if (bVar5 == 0) {
        pcVar14 = "time exceeded in-transit";
      }
      else {
        if (bVar5 != 1) {
          pcVar14 = "time exceeded-#%d";
          goto LAB_00430b44;
        }
        pcVar14 = "ip reassembly time exceeded";
      }
      goto LAB_00430728;
    }
    break;
  case '\f':
    uVar19 = (ulong)(byte)param_2[1];
    if (param_2[1] == 0) {
      if (pcVar14 < param_2 + 4) break;
      pcVar14 = "parameter problem - octet %d";
      uVar19 = (ulong)(byte)param_2[4];
    }
    else {
      pcVar14 = "parameter problem - code %d";
    }
LAB_00430b44:
    snprintf(acStack_a8,0xa4,pcVar14,uVar19);
LAB_00430418:
    pcVar14 = acStack_a8;
LAB_00430728:
    (**(code **)(param_1 + 0x98))(param_1,"ICMP %s, length %u",pcVar14,param_3);
    if ((*(int *)(param_1 + 0x28) != 0) && (param_5 == 0)) {
      if (((ulong)param_3 <= *(ulong *)(param_1 + 0x80)) &&
         (param_2 <= (char *)(*(ulong *)(param_1 + 0x80) - (ulong)param_3))) {
        local_b8 = param_2;
        local_b0 = param_3;
        uVar13 = FUN_004118f4(&local_b8,1);
        if ((uVar13 & 0xffff) != 0) {
          cVar3 = param_2[3];
          cVar4 = param_2[2];
          pcVar20 = *(code **)(param_1 + 0x98);
          uVar11 = FUN_00411af0(CONCAT11(cVar4,cVar3),uVar13);
          (*pcVar20)(param_1," (wrong icmp cksum %x (->%x)!)",CONCAT11(cVar4,cVar3),uVar11);
        }
      }
    }
    if ((0 < *(int *)(param_1 + 0x28)) &&
       (cVar3 = *param_2, (byte)(cVar3 - 3U) < 3 || (cVar3 == '\v' || cVar3 == '\f'))) {
      (**(code **)(param_1 + 0x98))(param_1,&LAB_00489964_3);
      uVar19 = *(ulong *)(param_1 + 0x80);
      *(int *)(param_1 + 0x74) = (int)uVar19 - (int)(param_2 + 8);
      if ((uVar19 < 2) || ((char *)(uVar19 - 2) < param_2 + 10)) break;
      FUN_00434280(param_1,param_2 + 8,CONCAT11(param_2[10],param_2[0xb]));
      *(ulong *)(param_1 + 0x80) = uVar19;
    }
    if (*(int *)(param_1 + 0x28) < 1) {
      return;
    }
    if (param_3 < 0x89) {
      return;
    }
    if (1 < (byte)(*param_2 - 0xbU) && *param_2 != '\x03') {
      return;
    }
    pcVar14 = *(char **)(param_1 + 0x80);
    if (((char *)0x8c < pcVar14) && (param_2 <= pcVar14 + -0x8d)) {
      if ((param_2[5] == '\0') &&
         ((pcVar14 + (0x88 - (ulong)param_3) <= pcVar14 &&
          (param_2 + 0x88 <= pcVar14 + (0x88 - (ulong)param_3))))) {
        local_b0 = param_3 - 0x88;
        local_b8 = param_2 + 0x88;
        sVar12 = FUN_004118f4(&local_b8,1);
        if (sVar12 != 0) {
          return;
        }
      }
      (**(code **)(param_1 + 0x98))(param_1,"\n\tMPLS extension v%u",(byte)param_2[0x88] >> 4);
      if ((byte)param_2[0x88] >> 4 != 2) {
        pcVar20 = *(code **)(param_1 + 0x98);
        pcVar14 = " packet not supported";
        goto LAB_00430d5c;
      }
      uVar13 = param_3 - 0x88;
      if (((ulong)uVar13 <= *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 0x88 <= (char *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar13))) {
        cVar3 = param_2[0x8b];
        cVar4 = param_2[0x8a];
        pcVar20 = *(code **)(param_1 + 0x98);
        local_b8 = param_2 + 0x88;
        local_b0 = uVar13;
        sVar12 = FUN_004118f4(&local_b8,1);
        pcVar14 = "";
        if (sVar12 != 0) {
          pcVar14 = "in";
        }
        (*pcVar20)(param_1,", checksum 0x%04x (%scorrect), length %u",CONCAT11(cVar4,cVar3),pcVar14,
                   uVar13);
      }
      param_3 = param_3 - 0x8c;
      param_2 = param_2 + 0x8c;
      while( true ) {
        if (param_3 < 5) {
          return;
        }
        pcVar20 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
           ) break;
        pcVar14 = param_2 + 4;
        cVar3 = param_2[2];
        cVar4 = param_2[3];
        uVar13 = (uint)CONCAT11(*param_2,param_2[1]);
        uVar16 = FUN_0046c6ac(&DAT_00482748,"unknown",cVar3);
        (*pcVar20)(param_1,"\n\t  %s Object (%u), Class-Type: %u, length %u",uVar16,cVar3,cVar4,
                   uVar13);
        if (cVar3 == '\0' || uVar13 < 4) {
          return;
        }
        uVar13 = uVar13 - 4;
        if ((cVar3 == '\x01') && (cVar4 == '\x01')) {
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar14)) break;
          uVar2 = *(uint *)(param_2 + 4);
          uVar9 = (uVar2 & 0xff00ff) << 8;
          uVar8 = (uVar2 & 0xff00ff00) >> 8 | uVar9;
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t    label %u, exp %u",(uVar8 >> 0x10 | uVar8 << 0x10) >> 0xc,
                     (uVar9 & 0xe000000) >> 0x19);
          if ((uVar9 & 0x1000000) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,", [S]");
          }
          (**(code **)(param_1 + 0x98))(param_1,", ttl %u",uVar2 >> 0x18);
        }
        else {
          FUN_0046c5d8(param_1,pcVar14,"\n\t    ",uVar13);
        }
        if (param_3 - 4 < uVar13) {
          return;
        }
        param_3 = (param_3 - 4) - uVar13;
        param_2 = pcVar14 + uVar13;
      }
    }
    break;
  case '\r':
    if ((1 < uVar19) && (param_2 + 6 <= (char *)(uVar19 - 2))) {
      snprintf(acStack_a8,0xa4,"time stamp query id %u seq %u",(uint)CONCAT11(param_2[4],param_2[5])
               ,(uint)CONCAT11(param_2[6],param_2[7]));
      goto LAB_00430418;
    }
    break;
  case '\x0e':
    if ((3 < uVar19) && (param_2 + 0x10 <= (char *)(uVar19 - 4))) {
      cVar3 = param_2[5];
      cVar4 = param_2[7];
      cVar6 = param_2[4];
      cVar7 = param_2[6];
      uVar13 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8
      ;
      pcVar14 = (char *)FUN_004302f0(uVar13 >> 0x10 | uVar13 << 0x10);
      snprintf(acStack_a8,0xa4,"time stamp reply id %u seq %u: org %s",(uint)CONCAT11(cVar6,cVar3),
               (uint)CONCAT11(cVar7,cVar4),pcVar14);
      sVar17 = strlen(acStack_a8);
      uVar13 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      pcVar14 = (char *)FUN_004302f0(uVar13 >> 0x10 | uVar13 << 0x10);
      snprintf(acStack_a8 + sVar17,0xa4 - sVar17,", recv %s",pcVar14);
      sVar17 = strlen(acStack_a8);
      uVar13 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
      uVar16 = FUN_004302f0(uVar13 >> 0x10 | uVar13 << 0x10);
      pcVar18 = ", xmit %s";
      __maxlen = 0xa4 - sVar17;
      pcVar14 = acStack_a8 + sVar17;
LAB_004305b0:
      snprintf(pcVar14,__maxlen,pcVar18,uVar16);
      goto LAB_00430418;
    }
    break;
  case '\x12':
    if ((3 < uVar19) && (param_2 + 8 <= (char *)(uVar19 - 4))) {
      pcVar14 = "address mask is 0x%08x";
      uVar13 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8
      ;
      uVar19 = (ulong)(uVar13 >> 0x10 | uVar13 << 0x10);
      goto LAB_00430b44;
    }
  }
LAB_00430d84:
  pcVar14 = "[|icmp]";
  pcVar20 = *(code **)(param_1 + 0x98);
LAB_00430d5c:
  (*pcVar20)(param_1,pcVar14);
  return;
}

