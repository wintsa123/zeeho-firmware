// 功能：功能未能确认；可见对 putp、fflush 的调用。
// rea decompile_all
// name: FUN_00409680
// address: 0x409680
// body: available
// range: 0x409680-0x409a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00409680(undefined8 param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  size_t sVar9;
  ushort **ppuVar10;
  undefined8 uVar11;
  long *plVar12;
  char *__s1;
  
  if (DAT_00426220 == (long *)0x0) {
    plVar7 = (long *)FUN_004062b0(0x18);
    DAT_00426220 = plVar7;
    lVar8 = FUN_004063f0(&DAT_0040fa6e);
    plVar7[2] = lVar8;
  }
  iVar6 = 0;
  DAT_00426228 = DAT_00426220;
  iVar3 = FUN_00409500(param_1);
  memset(&DAT_00426230,0,0x101);
  puVar1 = &DAT_00425784;
  if (DAT_00426334 != 0) {
    puVar1 = &DAT_00425be0;
  }
  putp(puVar1);
  do {
    fflush(stdout);
    sVar9 = strlen(&DAT_00426230);
    iVar4 = (int)sVar9;
    iVar5 = FUN_00407cc8(2);
    if (iVar5 == 0x83) {
      iVar6 = iVar6 - (uint)(0 < iVar6);
    }
    else if (iVar5 < 0x84) {
      if (iVar5 == 0x1b) {
        DAT_00426230 = 0x1b;
        return &DAT_00426230;
      }
      if (iVar5 < 0x1c) {
        if (iVar5 == 0) {
          DAT_00426230 = 0;
          return &DAT_00426230;
        }
        if (iVar5 == 10) break;
LAB_00409768:
        ppuVar10 = __ctype_b_loc();
        if (((((*ppuVar10)[iVar5] >> 0xe & 1) != 0) && (iVar6 < 0xfe)) &&
           (iVar6 + iVar3 + 1 < DAT_00425568)) {
          if (((DAT_00426334 == 0) && (iVar4 < 0xfe)) && (iVar3 + iVar4 + 1 < DAT_00425568)) {
            memmove(&DAT_00426230 + (iVar6 + 1),&DAT_00426230 + iVar6,(long)(0xff - iVar6));
          }
          (&DAT_00426230)[iVar6] = (char)iVar5;
          iVar6 = iVar6 + 1;
        }
      }
      else {
        if (iVar5 == 0x81) {
          plVar7 = (long *)*DAT_00426228;
          if (plVar7 == (long *)0x0) goto LAB_0040984c;
          DAT_00426228 = plVar7;
          memset(&DAT_00426230,0,0x101);
          lVar8 = plVar7[2];
          iVar6 = DAT_00425568 - iVar3;
        }
        else {
          if (iVar5 != 0x82) goto LAB_00409768;
          memset(&DAT_00426230,0,0x101);
          if ((long *)DAT_00426228[1] != (long *)0x0) {
            DAT_00426228 = (long *)DAT_00426228[1];
          }
          lVar8 = DAT_00426228[2];
          iVar6 = DAT_00425568 - iVar3;
        }
        iVar6 = snprintf(&DAT_00426230,0x101,"%.*s",(ulong)(iVar6 - 1),lVar8);
      }
    }
    else if (iVar5 == 0x88) {
LAB_004099a4:
      iVar6 = iVar4;
    }
    else if (iVar5 < 0x89) {
      if (iVar5 == 0x84) {
        if (iVar6 < iVar4) {
          iVar6 = iVar6 + 1;
        }
      }
      else {
        if (iVar5 != 0x87) goto LAB_00409768;
        iVar6 = 0;
      }
    }
    else if (iVar5 == 0x8a) {
      bVar2 = DAT_00426334 == 0;
      DAT_00426334 = (uint)bVar2;
      puVar1 = &DAT_00425784;
      if (bVar2) {
        puVar1 = &DAT_00425be0;
      }
      putp(puVar1);
    }
    else if (iVar5 < 0x8a) {
      if (0 < iVar6) {
        iVar4 = iVar6 + -1;
        memmove(&DAT_00426230 + iVar4,&DAT_00426230 + iVar6,(long)(0xff - iVar4));
        DAT_00426330 = 0;
        goto LAB_004099a4;
      }
    }
    else {
      if (iVar5 != 0x8b) goto LAB_00409768;
      memmove(&DAT_00426230 + iVar6,&DAT_00426230 + (iVar6 + 1),(long)(0xff - iVar6));
      DAT_00426330 = 0;
    }
LAB_0040984c:
    uVar11 = FUN_00405ab8(iVar3,DAT_0042621c);
    FUN_004044ac("%s%s%s",uVar11,&DAT_0042558e,&DAT_00426230);
    putp();
    FUN_00405ab8(iVar6 + iVar3,DAT_0042621c);
    putp();
  } while (iVar5 != 10);
  plVar7 = DAT_00426220;
  iVar6 = 0;
  DAT_00426228 = DAT_00426220;
  do {
    plVar12 = DAT_00426228;
    __s1 = (char *)DAT_00426228[2];
    iVar3 = strcmp(__s1,&DAT_00426230);
    if (iVar3 == 0) {
      if (1 < iVar6) {
        lVar8 = *plVar12;
        if (lVar8 != 0) {
          *(long *)(lVar8 + 8) = plVar12[1];
        }
        *(long *)plVar12[1] = lVar8;
        lVar8 = *plVar7;
        *(long **)(lVar8 + 8) = plVar12;
        *plVar12 = lVar8;
LAB_004098e4:
        plVar12[1] = (long)plVar7;
        *plVar7 = (long)plVar12;
      }
      return &DAT_00426230;
    }
    if ((long *)*plVar12 == (long *)0x0) {
      if (iVar6 < 0x32) {
        DAT_00426228 = (long *)FUN_004062b0(0x18);
      }
      else {
        *(undefined8 *)plVar12[1] = 0;
        free(__s1);
      }
      plVar12 = DAT_00426228;
      lVar8 = FUN_004063f0();
      plVar12[2] = lVar8;
      lVar8 = *plVar7;
      *plVar12 = lVar8;
      if (lVar8 != 0) {
        *(long **)(lVar8 + 8) = plVar12;
      }
      goto LAB_004098e4;
    }
    iVar6 = iVar6 + 1;
    DAT_00426228 = (long *)*plVar12;
  } while( true );
}

