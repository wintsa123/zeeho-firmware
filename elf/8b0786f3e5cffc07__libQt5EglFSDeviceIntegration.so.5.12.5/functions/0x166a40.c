// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x260 处的操作。
// rea decompile_all
// name: FUN_00166a40
// address: 0x166a40
// body: available
// range: 0x166a40-0x166d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00166a40(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ushort *puVar8;
  ushort *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  int local_c;
  long local_8;
  
  uVar12 = *(undefined8 *)(param_2 + 0x38);
  *(long *)(param_1 + 0x260) = param_2;
  local_c = (**(code **)(param_1 + 0x340))(param_1,0x6e616d65,param_2,&local_8);
  if (local_c == 0) {
    lVar6 = FUN_0014083c(param_2);
    local_c = FUN_00142db4(param_2,&DAT_001c61c8,(short *)(param_1 + 0x238));
    if (local_c == 0) {
      uVar1 = lVar6 + local_8;
      uVar11 = (ulong)(uint)(*(int *)(param_1 + 0x23c) * 0xc) + 6 + lVar6;
      if (uVar1 < uVar11) {
        local_c = 0x91;
      }
      else {
        if (*(short *)(param_1 + 0x238) == 1) {
          local_c = FUN_0014071c(param_2,uVar11);
          if (local_c != 0) {
            return local_c;
          }
          uVar4 = FUN_00140b0c(param_2,&local_c);
          *(uint *)(param_1 + 0x250) = (uint)uVar4;
          if (local_c != 0) {
            return local_c;
          }
          uVar7 = FUN_00143050(uVar12,0x18,0,uVar4,0,&local_c);
          *(undefined8 *)(param_1 + 600) = uVar7;
          if (local_c != 0) {
            return local_c;
          }
          iVar5 = FUN_00142c4c(param_2,*(int *)(param_1 + 0x250) << 2);
          if (iVar5 != 0) {
            return iVar5;
          }
          uVar11 = uVar11 + ((uint)uVar4 * 4 + 2);
          puVar9 = *(ushort **)(param_1 + 600);
          puVar8 = puVar9 + (ulong)*(uint *)(param_1 + 0x250) * 0xc;
          local_c = 0;
          for (; puVar9 < puVar8; puVar9 = puVar9 + 0xc) {
            local_c = FUN_00142db4(param_2,&DAT_001c61dc,puVar9);
            uVar2 = (ulong)*(uint *)(param_1 + 0x240) + lVar6 + *(long *)(puVar9 + 4);
            *(ulong *)(puVar9 + 4) = uVar2;
            if ((uVar2 < uVar11) || (uVar1 < *puVar9 + uVar2)) {
              *puVar9 = 0;
            }
          }
          FUN_00142d7c(param_2);
          local_c = FUN_0014071c(param_2,lVar6 + 6);
        }
        uVar7 = FUN_00143050(uVar12,0x20,0,*(undefined4 *)(param_1 + 0x23c),0,&local_c);
        *(undefined8 *)(param_1 + 0x248) = uVar7;
        if ((local_c == 0) &&
           (local_c = FUN_00142c4c(param_2,*(int *)(param_1 + 0x23c) * 0xc), local_c == 0)) {
          lVar10 = *(long *)(param_1 + 0x248);
          for (iVar5 = *(int *)(param_1 + 0x23c); iVar5 != 0; iVar5 = iVar5 + -1) {
            local_c = FUN_00142db4(param_2,&DAT_001c61e8,lVar10);
            if ((local_c == 0) && (*(ushort *)(lVar10 + 8) != 0)) {
              uVar2 = (ulong)*(uint *)(param_1 + 0x240) + lVar6 + *(long *)(lVar10 + 0x10);
              *(ulong *)(lVar10 + 0x10) = uVar2;
              if (((uVar11 <= uVar2) && (uVar2 + *(ushort *)(lVar10 + 8) <= uVar1)) &&
                 (((*(short *)(param_1 + 0x238) != 1 || (-1 < (short)*(ushort *)(lVar10 + 4))) ||
                  ((uVar3 = *(ushort *)(lVar10 + 4) - 0x8000, uVar3 < *(uint *)(param_1 + 0x250) &&
                   (*(short *)(*(long *)(param_1 + 600) + (ulong)uVar3 * 0x18) != 0)))))) {
                lVar10 = lVar10 + 0x20;
              }
            }
          }
          uVar11 = lVar10 - *(long *)(param_1 + 0x248) >> 5;
          uVar12 = FUN_00143050(uVar12,0x20,*(undefined4 *)(param_1 + 0x23c),uVar11 & 0xffffffff,
                                *(long *)(param_1 + 0x248),&local_c);
          *(int *)(param_1 + 0x23c) = (int)uVar11;
          *(undefined8 *)(param_1 + 0x248) = uVar12;
          FUN_00142d7c(param_2);
          *(short *)(param_1 + 0x230) = (short)*(undefined4 *)(param_1 + 0x23c);
        }
      }
    }
  }
  return local_c;
}

