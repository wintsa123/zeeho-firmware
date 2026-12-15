// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0018e020
// address: 0x18e020
// body: available
// range: 0x18e020-0x18e343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e020(long param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  
  if (param_2 != 0xffffffff) {
    if (*(uint *)(param_1 + 0x28) == param_2) {
      return;
    }
    if (0x7b2 < (int)param_2) {
      uVar8 = param_2 - 1;
      lVar6 = (long)(int)(((((int)uVar8 >> 2) + (param_2 - 0x7b2) * 0x16d) - (uVar8 / 100 - 0x13)) +
                         (uVar8 / 400 - 0x1f0)) * 0x15180;
      iVar1 = *(int *)(param_1 + 8);
      goto joined_r0x0018e280;
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  lVar6 = 0;
joined_r0x0018e280:
  if (iVar1 == 1) {
    lVar6 = lVar6 + (long)(int)(*(ushort *)(param_1 + 0x10) - 1) * 0x15180;
    if ((0x3b < *(ushort *)(param_1 + 0x10)) && ((param_2 & 3) == 0)) {
      if ((int)param_2 % 100 == 0) {
        if ((int)param_2 % 400 == 0) {
          lVar6 = lVar6 + 0x15180;
        }
      }
      else {
        lVar6 = lVar6 + 0x15180;
      }
    }
  }
  else {
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x28) = param_2;
      *(ulong *)(param_1 + 0x20) =
           ((lVar6 + (ulong)*(ushort *)(param_1 + 0x10) * 0x15180) - *(long *)(param_1 + 0x18)) +
           (long)*(int *)(param_1 + 0x14);
      return;
    }
    if (iVar1 == 2) {
      if ((param_2 & 3) == 0) {
        if ((int)param_2 % 100 == 0) {
          bVar5 = (int)param_2 % 400 == 0;
          lVar9 = 0;
          if (bVar5) {
            lVar9 = 0xd;
          }
          uVar8 = (uint)bVar5;
        }
        else {
          lVar9 = 0xd;
          uVar8 = 1;
        }
      }
      else {
        lVar9 = 0;
        uVar8 = 0;
      }
      uVar2 = *(ushort *)(param_1 + 0xc);
      iVar3 = param_2 - (uVar2 < 3);
      iVar7 = iVar3 % 100;
      iVar1 = iVar7 + 3;
      if (-1 < iVar7) {
        iVar1 = iVar7;
      }
      iVar7 = (int)((((uVar2 + 9) % 0xc) * 0x1a + 0x18) / 10 + 1 + iVar7 + (iVar1 >> 2) +
                    iVar3 / 400 + (iVar3 / 100) * -2) % 7;
      iVar1 = iVar7 + 7;
      if (-1 < iVar7) {
        iVar1 = iVar7;
      }
      iVar1 = (uint)*(ushort *)(param_1 + 0x10) - iVar1;
      iVar7 = iVar1 + 7;
      if (-1 < iVar1) {
        iVar7 = iVar1;
      }
      if (1 < *(ushort *)(param_1 + 0xe)) {
        iVar1 = (uint)(ushort)(&DAT_00217170)[(long)(int)uVar8 * 0xd + (long)(int)(uint)uVar2] -
                (uint)*(ushort *)(&DAT_0021716e + (lVar9 + (ulong)uVar2) * 2);
        if (iVar7 + 7 < iVar1) {
          iVar3 = (uint)*(ushort *)(param_1 + 0xe) * 7 + -7 + iVar7;
          iVar4 = iVar7 + 7;
          do {
            iVar7 = iVar4;
            if (iVar3 == iVar7) break;
            iVar4 = iVar7 + 7;
          } while (iVar7 + 7 < iVar1);
        }
      }
      lVar6 = lVar6 + (ulong)*(ushort *)(&DAT_0021716e + (lVar9 + (ulong)uVar2) * 2) * 0x15180 +
              (long)iVar7 * 0x15180;
    }
  }
  *(uint *)(param_1 + 0x28) = param_2;
  *(long *)(param_1 + 0x20) = (lVar6 - *(long *)(param_1 + 0x18)) + (long)*(int *)(param_1 + 0x14);
  return;
}

