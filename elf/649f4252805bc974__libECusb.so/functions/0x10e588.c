// 功能：功能未能确认；可见对 usbi_log、calloc 的调用。
// rea decompile_all
// name: FUN_0010e588
// address: 0x10e588
// body: available
// range: 0x10e588-0x10eb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e5cc to 0x10dc80 FUN_0010dc80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010e588(int *param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  long lVar20;
  int *piVar21;
  int *piVar22;
  ulong uVar23;
  size_t __nmemb;
  long lVar24;
  long lVar25;
  undefined8 *puVar26;
  
  bVar4 = *(byte *)((long)param_1 + 0xb2);
  if (bVar4 == 1) {
    if (param_1[0x38] < 1) {
      __nmemb = 1;
      iVar9 = 1;
    }
    else {
      puVar18 = (uint *)(param_1 + 0x39);
      uVar8 = 0;
      iVar9 = 1;
      do {
        uVar17 = *puVar18;
        uVar6 = 0x600000 - uVar8;
        puVar18 = puVar18 + 3;
        uVar8 = uVar8 + uVar17;
        if ((uVar6 < uVar17) && (iVar9 = iVar9 + 1, uVar8 = uVar17, 0x600000 < (int)uVar17)) {
          return 0xfffffffe;
        }
      } while (puVar18 != (uint *)(param_1 + (ulong)(param_1[0x38] - 1) * 3 + 0x3c));
      __nmemb = (size_t)iVar9;
    }
    lVar25 = *(long *)(param_1 + 0x2a);
    iVar10 = *param_1;
    lVar24 = *(long *)(param_1 + 0x36);
    usbi_log(0,4,"submit_iso_transfer","need %d %dk URBs for transfer",iVar9,0x1800);
    puVar12 = calloc(__nmemb,8);
    if (puVar12 != (undefined8 *)0x0) {
      piVar14 = param_1 + (long)iVar10 * 3 + 0x3a;
      iVar3 = param_1[0x38];
      *(undefined8 **)(param_1 + (long)iVar10 * 3 + 0x3a) = puVar12;
      iVar10 = 0;
      piVar14[2] = 0;
      piVar14[3] = iVar9;
      piVar14[4] = 0;
      piVar14[6] = 0;
      puVar26 = puVar12;
      do {
        lVar20 = lVar24;
        if ((iVar10 < iVar3) && (uVar8 = param_1[(long)iVar10 * 3 + 0x39], uVar8 < 0x600001)) {
          iVar19 = 0;
          uVar17 = 0x600000;
          puVar18 = (uint *)(param_1 + (long)(iVar10 + 1) * 3 + 0x39);
          do {
            iVar19 = iVar19 + 1;
            uVar17 = uVar17 - uVar8;
            iVar2 = iVar19 + iVar10;
            lVar20 = lVar20 + (ulong)uVar8;
            if (iVar19 == iVar3 - iVar10) break;
            uVar8 = *puVar18;
            puVar18 = puVar18 + 3;
          } while (uVar8 <= uVar17);
          puVar13 = calloc(1,(long)iVar19 * 0xc + 0x38);
          if (puVar13 == (undefined1 *)0x0) {
LAB_0010e964:
            uVar11 = 0xfffffff5;
            goto LAB_0010e970;
          }
          *puVar26 = puVar13;
          iVar7 = iVar2 - iVar19;
          iVar10 = iVar2;
          if (iVar7 < iVar2) {
            piVar15 = param_1 + (long)iVar7 * 3 + 0x39;
            piVar22 = (int *)(puVar13 + 0x38);
            do {
              piVar21 = piVar15 + 3;
              *piVar22 = *piVar15;
              piVar15 = piVar21;
              piVar22 = piVar22 + 3;
            } while (piVar21 !=
                     param_1 + ((ulong)(uint)((iVar2 + -1) - iVar7) + (long)iVar7) * 3 + 0x3c);
          }
        }
        else {
          puVar13 = calloc(1,0x38);
          if (puVar13 == (undefined1 *)0x0) goto LAB_0010e964;
          iVar19 = 0;
          *puVar26 = puVar13;
        }
        *(undefined4 *)(puVar13 + 8) = 2;
        uVar5 = *(undefined1 *)((long)param_1 + 0xb1);
        puVar26 = puVar26 + 1;
        *puVar13 = 0;
        puVar13[1] = uVar5;
        *(long *)(puVar13 + 0x10) = lVar24;
        *(int *)(puVar13 + 0x24) = iVar19;
        *(int **)(puVar13 + 0x30) = param_1;
        if (puVar26 == puVar12 + (ulong)(iVar9 - 1) + 1) {
          uVar23 = 0;
          while( true ) {
            uVar1 = uVar23 + 1;
            iVar10 = ioctl(*(int *)(lVar25 + 0x54),0x8038550a,puVar12[uVar23]);
            if (iVar10 < 0) break;
            uVar23 = uVar1;
            if (iVar9 <= (int)uVar1) {
              return 0;
            }
          }
          piVar15 = __errno_location();
          uVar11 = 0xfffffffc;
          if (*piVar15 != 0x13) {
            uVar16 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x48) + 0x38);
            if (*piVar15 == 0x16) {
              uVar11 = 0xfffffffe;
              usbi_log(uVar16,2,"submit_iso_transfer","submiturb failed, transfer too large");
            }
            else {
              uVar11 = 0xffffffff;
              usbi_log(uVar16,1,"submit_iso_transfer","submiturb failed error %d errno=%d",iVar10);
            }
          }
          if ((int)uVar23 != 0) {
            piVar14[2] = 1;
            piVar14[4] = iVar9 - (int)uVar23;
            FUN_0010d210(param_1,0,uVar23 & 0xffffffff);
            usbi_log(0,4,"submit_iso_transfer",
                     "reporting successful submission but waiting for %d discards before reporting error"
                     ,uVar23 & 0xffffffff);
            return 0;
          }
          usbi_log(0,4,"submit_iso_transfer","first URB failed, easy peasy");
LAB_0010e970:
          FUN_0010e458(piVar14,piVar14 + 3);
          return uVar11;
        }
        lVar24 = lVar20;
      } while( true );
    }
  }
  else {
    if (bVar4 != 0) {
      if (bVar4 < 5) {
        uVar11 = FUN_0010dc80();
        return uVar11;
      }
      usbi_log(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x48) + 0x38),1,
               "op_submit_transfer","unknown endpoint type %d");
      return 0xfffffffe;
    }
    iVar9 = param_1[0x2f];
    lVar24 = (long)*param_1;
    lVar25 = *(long *)(param_1 + 0x2a);
    if (0x1000 < (long)iVar9 - 8U) {
      return 0xfffffffe;
    }
    puVar13 = calloc(1,0x38);
    if (puVar13 != (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + lVar24 * 3 + 0x3a) = puVar13;
      *puVar13 = 2;
      uVar11 = *(undefined8 *)(param_1 + 0x36);
      param_1[lVar24 * 3 + 0x3c] = 0;
      param_1[lVar24 * 3 + 0x3d] = 1;
      *(undefined8 *)(puVar13 + 0x10) = uVar11;
      puVar13[1] = *(undefined1 *)((long)param_1 + 0xb1);
      *(int *)(puVar13 + 0x18) = iVar9;
      iVar9 = *(int *)(lVar25 + 0x54);
      *(int **)(puVar13 + 0x30) = param_1;
      iVar9 = ioctl(iVar9,0x8038550a,puVar13);
      if (-1 < iVar9) {
        return 0;
      }
      free(puVar13);
      (param_1 + lVar24 * 3 + 0x3a)[0] = 0;
      (param_1 + lVar24 * 3 + 0x3a)[1] = 0;
      piVar14 = __errno_location();
      if (*piVar14 == 0x13) {
        return 0xfffffffc;
      }
      usbi_log(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x48) + 0x38),1,
               "submit_control_transfer","submiturb failed error %d errno=%d",iVar9);
      return 0xffffffff;
    }
  }
  return 0xfffffff5;
}

