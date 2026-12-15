// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_004130bc
// address: 0x4130bc
// body: available
// range: 0x4130bc-0x413697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004130bc(undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 *__src;
  int iVar15;
  undefined8 local_18;
  ulong local_10;
  undefined4 local_8;
  
  uVar11 = 0;
  FUN_003f4880(param_2);
  uVar1 = *(uint *)(param_2 + 0xb0);
  *(undefined4 *)(param_2 + 0xac) = 0;
  uVar14 = 0;
  do {
    while( true ) {
      while( true ) {
        uVar2 = *(uint *)(param_2 + 0xac);
        if ((uVar1 <= uVar2) || (*(char *)(param_2 + 0xa8) != '\0')) {
          FUN_003f48e8(param_2);
          return;
        }
        lVar10 = *(long *)(param_2 + 0xc0);
        iVar13 = *(int *)(lVar10 + (ulong)uVar2 * 0x14);
        if (1 < iVar13 - 0x302eU) break;
        if ((uVar14 < uVar11) && (*(uint *)(param_2 + 0xb4) == uVar11)) {
          FUN_003f53e4(param_2,uVar14,uVar2);
          FUN_003fff34(param_2);
          cVar5 = FUN_00412f40(param_3,iVar13);
          if (cVar5 == '\0') {
            FUN_003f4ef4(param_2,uVar14,uVar11 + 1);
            lVar10 = *(long *)(param_2 + 200);
            puVar9 = (undefined8 *)(lVar10 + (ulong)uVar11 * 0x14);
            __src = (undefined8 *)(lVar10 + (ulong)uVar14 * 0x14);
            local_18 = *puVar9;
            local_10 = puVar9[1];
            local_8 = *(undefined4 *)(puVar9 + 2);
            memmove((void *)(lVar10 + (ulong)(uVar14 + 1) * 0x14),__src,
                    (ulong)(uVar11 - uVar14) * 0x14);
            *__src = local_18;
            __src[1] = local_10;
            *(undefined4 *)(__src + 2) = local_8;
          }
        }
        else {
          cVar5 = FUN_00413698(param_3,0x25cc);
          if (cVar5 == '\0') {
            FUN_003fff34(param_2);
          }
          else {
            cVar5 = FUN_00412f40(param_3,iVar13);
            if (cVar5 == '\0') {
              local_18 = CONCAT44(0x25cc,iVar13);
            }
            else {
              local_18 = CONCAT44(iVar13,0x25cc);
            }
            FUN_003f5248(param_2,1,2,&local_18);
          }
        }
        uVar11 = *(uint *)(param_2 + 0xb4);
        uVar14 = uVar11;
      }
      uVar14 = *(uint *)(param_2 + 0xb4);
      if (((0x5f < iVar13 - 0x1100U) && (0x1c < iVar13 - 0xa960U)) || (uVar1 <= uVar2 + 1)) break;
      iVar3 = *(int *)(lVar10 + (ulong)(uVar2 + 1) * 0x14);
      if ((0x47 < iVar3 - 0x1160U) && (0x16 < iVar3 - 0xd7b0U)) goto LAB_00413568;
      if ((uVar2 + 2 < uVar1) &&
         ((iVar12 = *(int *)(lVar10 + (ulong)(uVar2 + 2) * 0x14), iVar12 - 0x11a8U < 0x58 ||
          (iVar12 - 0xd7cbU < 0x31)))) {
        iVar7 = 2;
        if (iVar12 != 0) {
          iVar7 = 3;
        }
        iVar15 = iVar12 + -0x11a7;
      }
      else {
        iVar15 = 0;
        iVar12 = 0;
        iVar7 = 2;
      }
      FUN_003fffd0(param_2,uVar2,uVar2 + iVar7);
      if (((iVar13 - 0x1100U < 0x13) && (iVar3 - 0x1161U < 0x15)) &&
         ((iVar12 == 0 || (iVar12 - 0x11a8U < 0x1b)))) {
        local_18 = CONCAT44(local_18._4_4_,iVar15 + iVar3 * 0x1c + iVar13 * 0x24c + -0x28469c);
        cVar5 = FUN_00413698(param_3);
        if (cVar5 == '\0') goto LAB_0041342c;
LAB_00413404:
        FUN_003f5248(param_2,iVar7,1,&local_18);
        if (*(char *)(param_2 + 0xa8) != '\0') {
          return;
        }
        uVar11 = uVar14 + 1;
      }
      else {
LAB_0041342c:
        *(undefined1 *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xac) * 0x14 + 0x12)
             = 1;
        FUN_003fff34(param_2);
        *(undefined1 *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xac) * 0x14 + 0x12)
             = 2;
        FUN_003fff34(param_2);
        if (iVar12 == 0) {
          uVar11 = uVar14 + 2;
        }
        else {
          uVar11 = uVar14 + 3;
          *(undefined1 *)
           (*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xac) * 0x14 + 0x12) = 3;
          FUN_003fff34(param_2);
        }
LAB_00413488:
        if (*(int *)(param_2 + 0x6c) == 0) {
          FUN_003f4ef4(param_2,uVar14,uVar11);
        }
      }
    }
    uVar2 = iVar13 - 0xac00;
    if (uVar2 < 0x2ba4) {
      cVar5 = FUN_00413698(param_3,iVar13);
      uVar4 = (uVar2 % 0x24c) % 0x1c;
      if (uVar4 == 0) {
        uVar8 = *(int *)(param_2 + 0xac) + 1;
        if (uVar8 < uVar1) {
          iVar7 = *(int *)(*(long *)(param_2 + 0xc0) + (ulong)uVar8 * 0x14);
          if (iVar7 - 0x11a8U < 0x1b) {
            local_18 = CONCAT44(local_18._4_4_,iVar13 + -0x11a7 + iVar7);
            cVar6 = FUN_00413698(param_3);
            if (cVar6 != '\0') {
              iVar7 = 2;
              goto LAB_00413404;
            }
            FUN_003fffd0(param_2,*(int *)(param_2 + 0xac),*(int *)(param_2 + 0xac) + 2);
            goto LAB_004134c4;
          }
          if (cVar5 == '\0') goto LAB_004134f8;
        }
        else {
LAB_004134c4:
          if (cVar5 == '\0') goto LAB_004134f8;
          uVar8 = *(int *)(param_2 + 0xac) + 1;
          if (uVar1 <= uVar8) goto LAB_00413584;
        }
        iVar13 = *(int *)(*(long *)(param_2 + 0xc0) + (ulong)uVar8 * 0x14);
        if ((iVar13 - 0x11a8U < 0x58) || (iVar13 - 0xd7cbU < 0x31)) {
LAB_004134f8:
          local_10 = CONCAT44(local_10._4_4_,uVar4 + 0x11a7);
          local_18 = CONCAT44((uVar2 % 0x24c) / 0x1c + 0x1161,uVar2 / 0x24c + 0x1100);
          cVar6 = FUN_00413698(param_3);
          if (cVar6 == '\0') {
LAB_0041358c:
            if (uVar4 == 0) {
              iVar13 = *(int *)(param_2 + 0xac);
              if ((iVar13 + 1U < uVar1) &&
                 ((iVar7 = *(int *)(*(long *)(param_2 + 0xc0) + (ulong)(iVar13 + 1U) * 0x14),
                  iVar7 - 0x11a8U < 0x58 || (iVar7 - 0xd7cbU < 0x31)))) {
                FUN_003fffd0(param_2,iVar13,iVar13 + 2);
              }
            }
LAB_00413564:
            if (cVar5 == '\0') goto LAB_00413568;
            goto LAB_00413584;
          }
          cVar6 = FUN_00413698(param_3,local_18._4_4_);
          if (cVar6 == '\0') goto LAB_0041358c;
          if (uVar4 != 0) {
            cVar6 = FUN_00413698(param_3,local_10 & 0xffffffff);
            if (cVar6 != '\0') {
              iVar13 = 3;
              goto LAB_004135e4;
            }
            goto LAB_00413564;
          }
          iVar13 = 2;
LAB_004135e4:
          FUN_003f5248(param_2,1,iVar13,&local_18);
          if (*(char *)(param_2 + 0xa8) != '\0') {
            return;
          }
          lVar10 = *(long *)(param_2 + 200);
          if (uVar4 == 0 && cVar5 != '\0') {
            iVar13 = iVar13 + 1;
            FUN_003fff34(param_2);
          }
          uVar11 = iVar13 + uVar14;
          *(undefined1 *)(lVar10 + (ulong)uVar14 * 0x14 + 0x12) = 1;
          *(undefined1 *)(lVar10 + (ulong)(uVar14 + 1) * 0x14 + 0x12) = 2;
          if (uVar14 + 2 < uVar11) {
            *(undefined1 *)(lVar10 + (ulong)(uVar14 + 2) * 0x14 + 0x12) = 3;
          }
          goto LAB_00413488;
        }
      }
      else if (cVar5 == '\0') goto LAB_004134f8;
LAB_00413584:
      uVar11 = uVar14 + 1;
    }
LAB_00413568:
    FUN_003fff34(param_2);
  } while( true );
}

