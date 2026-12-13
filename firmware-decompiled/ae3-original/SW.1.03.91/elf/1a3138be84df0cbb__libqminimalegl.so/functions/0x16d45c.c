// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0016d45c
// address: 0x16d45c
// body: available
// range: 0x16d45c-0x16d7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016d45c(int *param_1,undefined1 *param_2,ulong param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong __n;
  uint local_4;
  
  uVar8 = param_1[0x12];
  uVar6 = param_1[0x13];
  uVar1 = param_1[0x14];
  if (param_3 != 0) {
    iVar4 = *param_1;
    if (iVar4 == 1) {
      uVar7 = 0;
      goto LAB_0016d558;
    }
    if (iVar4 == 0) {
      iVar4 = FUN_00124f70(*(undefined8 *)(param_1 + 0x32),2);
      if ((iVar4 == 0) &&
         (lVar5 = FUN_00125134(*(undefined8 *)(param_1 + 0x32),&local_4,1), lVar5 == 1)) {
        uVar9 = local_4 & 0x1f;
        param_1[0xc] = uVar9;
        param_1[0xd] = local_4 & 0x80;
        iVar4 = (int)(1L << (ulong)uVar9);
        param_1[0xe] = iVar4 + -0x100;
        if (uVar9 < 0x11) {
          iVar4 = iVar4 + -0xff;
          param_1[0xf] = 9;
          param_1[0x10] = (uint)((local_4 & 0x80) != 0);
          if (9 < uVar9) {
            iVar4 = 0x100;
          }
          param_1[0x11] = iVar4;
          uVar1 = FUN_0016cfa8(param_1);
          if (uVar1 < 0x100) {
            if (param_2 != (undefined1 *)0x0) {
              *param_2 = (char)uVar1;
            }
            uVar7 = 1;
            uVar8 = uVar1;
            uVar6 = uVar1;
            if (1 < param_3) {
              uVar1 = 0;
              *param_1 = 1;
              goto LAB_0016d558;
            }
            uVar1 = 0;
            goto LAB_0016d5b8;
          }
          uVar1 = 0;
        }
      }
      uVar7 = 0;
      uVar9 = uVar6;
LAB_0016d59c:
      *param_1 = 3;
      uVar6 = uVar9;
      goto LAB_0016d5b8;
    }
    if (iVar4 == 2) {
      uVar7 = 0;
LAB_0016d668:
      do {
        if (param_1[0x1e] == 0) {
          if ((uint)param_1[0x10] < (uint)param_1[0xe]) {
            uVar9 = param_1[0x1a];
            if ((uint)param_1[0x10] < uVar9) {
LAB_0016d6e8:
              uVar9 = param_1[0x10];
              *(short *)(*(long *)(param_1 + 0x16) + (ulong)uVar9 * 2) = (short)uVar8;
              *(char *)(*(long *)(param_1 + 0x18) + (ulong)uVar9) = (char)uVar6;
              param_1[0x10] = param_1[0x10] + 1;
              goto LAB_0016d708;
            }
            uVar3 = uVar9 + (uVar9 >> 2);
            if (uVar9 == 0) {
              uVar3 = 0x200;
            }
            __n = (ulong)uVar9;
            lVar5 = FUN_001278a4(*(undefined8 *)(param_1 + 0x34),3,__n,(ulong)uVar3,
                                 *(undefined8 *)(param_1 + 0x16),&local_4);
            *(long *)(param_1 + 0x16) = lVar5;
            uVar2 = uVar1;
            if (local_4 == 0) {
              __dest = (void *)(lVar5 + (ulong)uVar3 * 2);
              *(void **)(param_1 + 0x18) = __dest;
              memmove(__dest,(void *)(lVar5 + __n * 2),__n);
              param_1[0x1a] = uVar3;
              goto LAB_0016d6e8;
            }
          }
          else {
LAB_0016d708:
            *param_1 = 1;
            uVar8 = uVar1;
LAB_0016d558:
            uVar9 = uVar6;
            while( true ) {
              uVar2 = FUN_0016cfa8(param_1);
              if ((int)uVar2 < 0) goto LAB_0016d59c;
              uVar6 = uVar2;
              if (uVar2 != 0x100) break;
              if (param_1[0xd] == 0) goto LAB_0016d5f8;
              *(undefined1 *)(param_1 + 8) = 1;
              uVar9 = 0;
              uVar8 = 0;
              param_1[0x10] = 0;
            }
            if ((int)uVar2 < 0x100) goto LAB_0016d63c;
LAB_0016d5f8:
            if ((uint)param_1[0x10] <= uVar2 - 0x100) {
              uVar1 = uVar2;
              if ((uint)param_1[0x10] < uVar2 - 0x100) goto LAB_0016d59c;
              if (*(ulong *)(param_1 + 0x20) <= (ulong)(uint)param_1[0x1e]) {
                iVar4 = FUN_0016d130(param_1);
                if (iVar4 < 0) goto LAB_0016d59c;
              }
              uVar6 = param_1[0x1e];
              param_1[0x1e] = uVar6 + 1;
              *(char *)(*(long *)(param_1 + 0x1c) + (ulong)uVar6) = (char)uVar9;
              uVar6 = uVar8;
            }
            for (; 0xff < uVar6;
                uVar6 = (uint)*(ushort *)(*(long *)(param_1 + 0x16) + (ulong)(uVar6 - 0x100) * 2)) {
              uVar1 = uVar2;
              if (*(long *)(param_1 + 0x16) == 0) goto LAB_0016d59c;
              if (*(ulong *)(param_1 + 0x20) <= (ulong)(uint)param_1[0x1e]) {
                iVar4 = FUN_0016d130(param_1);
                if (iVar4 < 0) goto LAB_0016d59c;
              }
              uVar1 = param_1[0x1e];
              param_1[0x1e] = uVar1 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x1c) + (ulong)uVar1) =
                   *(undefined1 *)(*(long *)(param_1 + 0x18) + (ulong)(uVar6 - 0x100));
            }
LAB_0016d63c:
            if (((ulong)(uint)param_1[0x1e] < *(ulong *)(param_1 + 0x20)) ||
               (iVar4 = FUN_0016d130(param_1), -1 < iVar4)) {
              uVar1 = param_1[0x1e];
              param_1[0x1e] = uVar1 + 1;
              *(char *)(*(long *)(param_1 + 0x1c) + (ulong)uVar1) = (char)uVar6;
              *param_1 = 2;
              uVar1 = uVar2;
              goto LAB_0016d668;
            }
          }
          uVar1 = uVar2;
          uVar9 = uVar6;
          goto LAB_0016d59c;
        }
        uVar9 = param_1[0x1e] - 1;
        param_1[0x1e] = uVar9;
        if (param_2 != (undefined1 *)0x0) {
          param_2[uVar7] = *(undefined1 *)(*(long *)(param_1 + 0x1c) + (ulong)uVar9);
        }
        uVar7 = uVar7 + 1;
      } while (param_3 != uVar7);
      goto LAB_0016d5b8;
    }
  }
  uVar7 = 0;
LAB_0016d5b8:
  param_1[0x12] = uVar8;
  param_1[0x13] = uVar6;
  param_1[0x14] = uVar1;
  return uVar7;
}

