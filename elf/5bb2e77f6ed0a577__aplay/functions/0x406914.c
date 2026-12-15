// 功能：功能未能确认；可见对 memcmp、snd_pcm_format_set_silence 的调用。
// rea decompile_all
// name: FUN_00406914
// address: 0x406914
// body: available
// range: 0x406914-0x40719f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x406a04 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00406914(char *param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int __fd;
  int iVar3;
  byte *__dest;
  char *pcVar4;
  long lVar5;
  size_t sVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  byte *__src;
  byte *pbVar10;
  ulong uVar11;
  short sVar12;
  long lVar13;
  ulong uVar14;
  __off64_t __offset;
  ulong uVar15;
  
  iVar3 = FUN_00405bb0(param_2,0x1a);
  pvVar7 = DAT_0041f698;
  if ((((iVar3 < 0) || (iVar3 = memcmp(DAT_0041f698,&DAT_0040d356,0x14), iVar3 != 0)) ||
      ((uint)*(ushort *)((long)pvVar7 + 0x16) != 0x1233 - *(ushort *)((long)pvVar7 + 0x18))) ||
     (iVar3 = *(ushort *)((long)pvVar7 + 0x14) - 0x1a, iVar3 < 0)) {
    return 0xffffffff;
  }
  DAT_0041f530 = FUN_00404730();
  __fd = DAT_0041f528;
  __dest = malloc(0x10000);
  DAT_0041f6f4 = 0;
  if (__dest == (byte *)0x0) {
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_play",0x8ef);
    pcVar4 = "malloc error";
  }
  else {
    if (DAT_0041f63c == 0) {
      fprintf(stderr,"Playing Creative Labs Channel file \'%s\'...\n",param_1);
    }
    for (; lVar13 = (long)iVar3, (long)DAT_0041f690 < lVar13; iVar3 = iVar3 - (int)sVar6) {
      sVar6 = FUN_004046ac(__fd,__dest);
      if (sVar6 != DAT_0041f690) {
        iVar3 = 0x8f8;
        goto LAB_00406a84;
      }
    }
    if ((iVar3 == 0) || (lVar5 = FUN_004046ac(__fd,__dest,lVar13), lVar13 == lVar5)) {
      __offset = 0;
      sVar12 = 0;
      bVar1 = false;
      DAT_0041f5ac = 1;
      _DAT_0041f5b0 = 0x1f4000000001;
      uVar15 = 0;
      uVar11 = 0;
      FUN_004049a4();
      bVar2 = false;
      __src = __dest;
LAB_00406b08:
      if (DAT_0041f5a0 != 0) {
LAB_004070b8:
        if (0 < DAT_0041f6f4) {
          iVar3 = 0;
          if (DAT_0041f678 != 0) {
            iVar3 = (int)((ulong)(long)(DAT_0041f6f4 << 3) / DAT_0041f678);
          }
          iVar3 = snd_pcm_format_set_silence
                            (DAT_0041f5ac,(long)DAT_0041f698 + (long)DAT_0041f6f4,
                             (int)DAT_0041f690 - iVar3);
          if (iVar3 < 0) {
            fputs("voc_pcm_flush - silence error",stderr);
          }
          uVar15 = DAT_0041f658;
          uVar11 = FUN_004065ac(DAT_0041f698,DAT_0041f658);
          if (uVar11 != uVar15) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_pcm_flush",0x8d6);
            fputs("voc_pcm_flush error",stderr);
            _IO_putc(10,stderr);
          }
        }
        snd_pcm_nonblock(DAT_0041f5c0,0);
        snd_pcm_drain(DAT_0041f5c0);
        snd_pcm_nonblock(DAT_0041f5c0,DAT_0041f6f8);
        free(__dest);
        return 0;
      }
      if (0x1f < uVar15) goto LAB_00406b58;
      if (uVar15 != 0) {
        memcpy(__dest,__src,uVar15);
      }
LAB_00406b30:
      iVar3 = FUN_004046ac(__fd,__dest + uVar15,DAT_0041f690 - uVar15);
      if (iVar3 < 1) {
        if (uVar15 == 0) {
          *__dest = 0;
          if (iVar3 != -1) goto LAB_004070b8;
          perror(param_1);
          goto LAB_00406a00;
        }
      }
      else {
        uVar15 = uVar15 + (long)iVar3;
      }
      __src = __dest;
LAB_00406b58:
      do {
        if (uVar11 != 0) {
          iVar3 = (int)uVar11;
          if ((ulong)(long)(int)uVar15 <= uVar11) {
            iVar3 = (int)uVar15;
          }
          if (iVar3 == 0) goto LAB_00406b08;
          lVar13 = (long)iVar3;
          if ((!bVar1) || (DAT_0041f63c != 0)) {
            lVar5 = FUN_00406858(__src,lVar13);
            if (lVar5 != lVar13) {
              iVar3 = 0x9af;
              pcVar4 = "voc_play";
LAB_00406e80:
              fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,pcVar4,iVar3);
              fputs("write error",stderr);
              goto LAB_004069f8;
            }
          }
          else {
            lVar5 = FUN_0040a200(2,__src,lVar13);
            if (lVar5 != lVar13) {
              fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_play",0x9aa);
              pcVar4 = "write error";
              goto LAB_004069f0;
            }
          }
          uVar11 = uVar11 - lVar13;
          uVar15 = uVar15 - lVar13;
          __src = __src + lVar13;
          goto LAB_00406b08;
        }
        if (uVar15 < 4) goto LAB_004070b8;
        uVar14 = uVar15 - 4;
        pbVar10 = __src + 4;
        uVar11 = (ulong)__src[3] << 0x10 | (ulong)__src[2] << 8 | (ulong)__src[1];
        if ((bVar1) && (DAT_0041f63c == 0)) {
          fputc(10,stderr);
        }
        switch(*__src) {
        case 0:
          return 0;
        case 1:
          uVar14 = uVar15 - 6;
          pbVar10 = __src + 6;
          if (bVar2) {
            _DAT_0041f5b0 = CONCAT44(DAT_0041f5b4,2);
          }
          else {
            uVar9 = 0;
            if (0x100 - __src[4] != 0) {
              uVar9 = 1000000 / (0x100 - __src[4]);
            }
            _DAT_0041f5b0 = CONCAT44(uVar9,DAT_0041f5b0);
            if (__src[5] != 0) {
              fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_play",0x937);
              fputs("can\'t play packed .voc files",stderr);
              goto LAB_00406cec;
            }
            if (DAT_0041f5b0 == 2) {
              _DAT_0041f5b0 = CONCAT44(uVar9,1);
            }
          }
          FUN_004049a4();
          bVar1 = false;
          bVar2 = false;
          goto LAB_00406d34;
        case 2:
          break;
        case 3:
          uVar14 = uVar15 - 7;
          pbVar10 = __src + 7;
          uVar9 = 0;
          if (0x100 - __src[6] != 0) {
            uVar9 = 1000000 / (0x100 - __src[6]);
          }
          _DAT_0041f5b0 = CONCAT44(uVar9,DAT_0041f5b0);
          FUN_004049a4();
          uVar9 = (uint)*(ushort *)(__src + 4);
          pvVar7 = malloc(DAT_0041f690);
          if (pvVar7 == (void *)0x0) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_write_silence",0x8bd);
            fputs("can\'t allocate buffer for silence",stderr);
            _IO_putc(10,stderr);
          }
          else {
            snd_pcm_format_set_silence(DAT_0041f5ac,pvVar7,DAT_0041f5b0 * (int)DAT_0041f658);
            while ((uVar9 != 0 && (DAT_0041f5a0 == 0))) {
              uVar8 = uVar9;
              if (DAT_0041f658 < uVar9) {
                uVar8 = (uint)DAT_0041f658;
              }
              uVar15 = FUN_00406858(pvVar7,(ulong)uVar8);
              if (uVar15 != uVar8) {
                pcVar4 = "voc_write_silence";
                iVar3 = 0x8c6;
                goto LAB_00406e80;
              }
              uVar9 = uVar9 - uVar8;
            }
            free(pvVar7);
          }
          break;
        case 4:
          uVar14 = uVar15 - 6;
          pbVar10 = __src + 6;
          break;
        case 5:
          bVar1 = true;
          goto LAB_00406d34;
        case 6:
          uVar14 = uVar15 - 6;
          pbVar10 = __src + 6;
          if (-1 < __offset) {
            sVar12 = *(short *)(__src + 4);
            __offset = lseek64(__fd,0,1);
            if (-1 < __offset) {
              __offset = __offset - uVar14;
              break;
            }
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_play",0x96e);
            fprintf(stderr,"can\'t play loops; %s isn\'t seekable\n",param_1);
            _IO_putc(10,stderr);
          }
          sVar12 = 0;
          break;
        case 7:
          if (sVar12 != 0) goto code_r0x00406f40;
          break;
        case 8:
          uVar14 = uVar15 - 8;
          pbVar10 = __src + 8;
          uVar9 = 0;
          if ((ulong)(0x10000 - *(ushort *)(__src + 4)) != 0) {
            uVar9 = (uint)(256000000 / (ulong)(0x10000 - *(ushort *)(__src + 4)));
          }
          if (__src[7] == 1) {
            _DAT_0041f5b0 = CONCAT44(uVar9 >> 1,2);
          }
          else {
            _DAT_0041f5b0 = CONCAT44(uVar9,1);
          }
          if (__src[6] != 0) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_play",0x996);
            fputs("can\'t play packed .voc files",stderr);
            goto LAB_00406cec;
          }
          bVar1 = false;
          bVar2 = true;
          goto LAB_00406d34;
        default:
          fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_play",0x99f);
          fprintf(stderr,"unknown blocktype %d. terminate.",(uint)*__src);
LAB_00406cec:
          _IO_putc(10,stderr);
          return 0;
        }
        bVar1 = false;
LAB_00406d34:
        __src = pbVar10;
        uVar15 = uVar14;
      } while( true );
    }
    iVar3 = 0x8ff;
LAB_00406a84:
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"voc_play",iVar3);
    pcVar4 = "read error";
  }
LAB_004069f0:
  fputs(pcVar4,stderr);
LAB_004069f8:
  _IO_putc(10,stderr);
LAB_00406a00:
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
code_r0x00406f40:
  if (sVar12 != -1) {
    sVar12 = sVar12 + -1;
  }
  bVar1 = false;
  uVar15 = 0;
  lseek64(__fd,__offset,0);
  goto LAB_00406b30;
}

