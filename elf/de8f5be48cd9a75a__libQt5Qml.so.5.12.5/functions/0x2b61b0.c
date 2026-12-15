// 功能：功能未能确认；检查 uVar4 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002b61b0
// address: 0x2b61b0
// body: available
// range: 0x2b61b0-0x2b635b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b61c0 to 0x2b5170 FUN_002b5170 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b61b0(undefined8 param_1,ulong param_2,uint param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ushort local_8 [4];
  
  if (param_2 == 0) {
    uVar5 = 0xd2800000;
  }
  else {
    if (param_2 != 0xffffffffffffffff) {
      iVar3 = FUN_002b5098(param_2);
      if (iVar3 == -1) {
        lVar6 = 0;
        iVar3 = 0;
        do {
          uVar4 = param_2 >> ((ulong)(uint)((int)lVar6 << 4) & 0x3f);
          local_8[lVar6] = (ushort)uVar4;
          if ((uVar4 & 0xffff) == 0) {
            iVar3 = iVar3 + 1;
          }
          else {
            iVar3 = iVar3 - (uint)(((uint)uVar4 & 0xffff) == 0xffff);
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 != 4);
        if (iVar3 < 0) {
          lVar6 = 0;
          bVar2 = true;
          do {
            uVar1 = local_8[lVar6];
            if (uVar1 != 0xffff) {
              uVar5 = (int)lVar6 << 0x15;
              if (bVar2) {
                bVar2 = false;
                FUN_002b5170(param_1,(~(uint)uVar1 & 0xffff) << 5 | uVar5 |
                                     param_3 & 0x1f | 0x92800000);
              }
              else {
                FUN_002b5170(param_1,uVar5 | (uint)uVar1 << 5 | param_3 & 0x1f | 0xf2800000);
              }
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 != 4);
        }
        else {
          lVar6 = 0;
          bVar2 = true;
          do {
            if (local_8[lVar6] != 0) {
              uVar5 = (uint)local_8[lVar6] << 5 | (int)lVar6 << 0x15;
              if (bVar2) {
                bVar2 = false;
                FUN_002b5170(param_1,param_3 & 0x1f | 0xd2800000 | uVar5);
              }
              else {
                FUN_002b5170(param_1,param_3 & 0x1f | 0xf2800000 | uVar5);
              }
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 != 4);
        }
        return;
      }
      uVar5 = iVar3 << 10 | 0xb20003e0U | param_3;
      goto LAB_002b61c0;
    }
    uVar5 = 0x92800000;
  }
  uVar5 = param_3 & 0x1f | uVar5;
LAB_002b61c0:
  FUN_002b5170(param_1,uVar5);
  return;
}

