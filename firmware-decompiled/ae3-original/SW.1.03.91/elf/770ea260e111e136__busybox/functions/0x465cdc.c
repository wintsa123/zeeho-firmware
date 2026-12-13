// 功能：功能未能确认；可见对 access 的调用。
// rea decompile_all
// name: FUN_00465cdc
// address: 0x465cdc
// body: available
// range: 0x465cdc-0x465db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00465cdc(char *param_1,long param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  if (param_4 == 1) {
    return 1;
  }
  if (param_4 == 2) {
    if ((*(uint *)(param_2 + 0x10) & 0xa000) == 0) {
      return 2;
    }
    for (pbVar4 = (byte *)FUN_00407f38(); bVar2 = *pbVar4, bVar2 != 0; pbVar4 = pbVar4 + 1) {
      if (0x19 < (byte)((bVar2 | 0x20) + 0x9f)) {
        uVar1 = bVar2 - 0x2d & 0xff;
        if (0x32 < uVar1) {
          return 2;
        }
        if ((0x4000000001ff9U >> ((ulong)uVar1 & 0x3f) & 1) == 0) {
          return 2;
        }
      }
    }
    iVar3 = access(param_1,1);
    if (iVar3 != 0) {
      return 2;
    }
  }
  lVar5 = FUN_00486e7c(DAT_004be068,0x804,(uint)DAT_004be070);
  uVar6 = (ulong)(uint)DAT_004be070;
  uVar1 = (uint)DAT_004be070 >> 0x1f;
  DAT_004be068 = lVar5;
  DAT_004be070._0_4_ = (uint)DAT_004be070 + 1;
  uVar7 = FUN_00408bb4(param_1);
  *(undefined8 *)(lVar5 + (-(ulong)uVar1 & 0xfffffff800000000 | uVar6 << 3)) = uVar7;
  return 1;
}

