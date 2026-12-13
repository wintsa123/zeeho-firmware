// 功能：功能未能确认；可见将 0 写入 param_4 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_0023dd7c
// address: 0x23dd7c
// body: available
// range: 0x23dd7c-0x23dfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023dd7c(long param_1,long param_2,undefined2 param_3,long param_4,undefined1 param_5,
                undefined1 param_6)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long local_20;
  long lStack_18;
  undefined1 local_10;
  undefined2 local_e;
  undefined1 local_c;
  undefined2 local_a;
  
  if ((param_1 == 0 || param_2 == 0) || (param_4 == 0)) {
    iVar6 = FUN_0023e074(0x1a66);
  }
  else if ((*(int *)(param_4 + 4) == 0) || (uVar2 = *(ushort *)(param_2 + 0x2a), uVar2 == 0)) {
    iVar6 = 0xffff;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 0x40);
    local_20 = param_2;
    lStack_18 = param_1;
    local_10 = param_5;
    local_e = param_3;
    local_c = param_6;
    iVar6 = FUN_0022fc88(param_4);
    if (iVar6 == 0) {
      iVar6 = 0xffff;
      for (lVar13 = 0; (ulong)uVar2 << 1 != lVar13; lVar13 = lVar13 + 2) {
        lVar9 = *(long *)(param_2 + 0x20) +
                (ulong)*(ushort *)(*(long *)(param_2 + 0x18) + lVar13) * 0x18;
        uVar4 = *(ushort *)(lVar9 + 0x12);
        lVar10 = *(long *)(lVar9 + 8);
        iVar11 = iVar6;
        for (lVar9 = 0; (int)lVar9 < (int)(uint)uVar4; lVar9 = lVar9 + 1) {
          uVar5 = *(ushort *)(lVar10 + lVar9 * 2);
          if (uVar5 < uVar3) {
            local_a = 0xffff;
            lVar14 = *(long *)(local_20 + 0x38);
            *(undefined4 *)(param_4 + 0xc) = 0;
            iVar12 = 0xffff;
            while (*(uint *)(param_4 + 0xc) < *(uint *)(param_4 + 4)) {
              if ((*(uint *)(lVar14 + (ulong)uVar5 * 4) &
                  (*(uint *)(*(long *)(param_4 + 0x18) + (ulong)*(uint *)(param_4 + 0xc) * 0x14 + 4)
                  ^ 0xffffffff)) == 0) {
                local_a = 0xffff;
LAB_0023df80:
                *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + 1;
                iVar6 = iVar12;
              }
              else {
                iVar6 = FUN_00238c50(&local_20,uVar5,param_4,0xffffffff,0);
                if (iVar6 != 0 && iVar6 != 0xffff) goto LAB_0023ddcc;
                if (iVar6 == 0xffff) goto LAB_0023df80;
              }
              iVar12 = iVar6;
            }
            if (iVar12 == 0) {
              iVar11 = 0;
            }
            else {
              iVar6 = iVar12;
              if (iVar12 != 0xffff) goto LAB_0023ddcc;
            }
          }
        }
        iVar6 = iVar11;
      }
      lVar13 = *(long *)(param_4 + 0x30);
      uVar1 = *(uint *)(param_4 + 4);
      piVar8 = (int *)(lVar13 + 4);
      for (uVar7 = 0; uVar7 != uVar1; uVar7 = uVar7 + 1) {
        if (0 < *(short *)((long)piVar8 + 0xe)) {
          *piVar8 = *piVar8 + *(int *)(lVar13 + (ulong)(uVar7 - (int)*(short *)((long)piVar8 + 0xe))
                                                * 0x18 + 4);
        }
        piVar8 = piVar8 + 6;
      }
      while (uVar7 != 0) {
        uVar7 = uVar7 - 1;
        lVar9 = lVar13 + (ulong)uVar7 * 0x18;
        if (*(short *)(lVar9 + 0x12) < 0) {
          *(int *)(lVar9 + 4) =
               *(int *)(lVar9 + 4) +
               *(int *)(lVar13 + (ulong)(uVar7 - (int)*(short *)(lVar9 + 0x12)) * 0x18 + 4);
        }
      }
    }
  }
LAB_0023ddcc:
  return iVar6;
}

