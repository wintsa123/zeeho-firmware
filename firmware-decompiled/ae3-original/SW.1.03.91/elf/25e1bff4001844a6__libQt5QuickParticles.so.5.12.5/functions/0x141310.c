// 功能：功能未能确认；可见对 size 的调用。
// rea decompile_all
// name: FUN_00141310
// address: 0x141310
// body: available
// range: 0x141310-0x141433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00141310(vector<bool,std::allocator<bool>> *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 local_51;
  undefined8 local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [16];
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 != 0xffffffff) {
    local_10._0_8_ = *(long *)param_1 + ((long)((ulong)uVar1 << 0x20) >> 0x23 & 0x1ffffffffffffff8U)
    ;
    local_10._8_8_ = CONCAT44(local_10._12_4_,uVar1) & 0xffffffff0000003f;
    local_10 = FUN_0013ec58(local_10);
    FUN_0013eb94(local_10,0);
    uVar2 = *(undefined4 *)(param_1 + 8);
    lVar6 = *(long *)param_1;
    local_51 = 1;
    local_10._8_4_ = uVar2;
    local_10._0_8_ = lVar6;
    FUN_0013ebf4(local_10,(long)*(int *)(param_1 + 0x28));
    local_18 = *(undefined4 *)(param_1 + 0x18);
    local_28 = local_10._8_4_;
    local_10 = FUN_001411b8(local_10._0_8_,CONCAT44(uStack_24,local_10._8_4_),
                            *(undefined8 *)(param_1 + 0x10),CONCAT44(uStack_14,local_18),&local_51,0
                           );
    local_50 = local_10._0_8_;
    local_48 = local_10._8_4_;
    local_40 = lVar6;
    local_38 = uVar2;
    uVar5 = FUN_0013ec38(&local_50,&local_40);
    iVar3 = std::vector<bool,std::allocator<bool>>::size(param_1);
    if ((ulong)(long)iVar3 < uVar5) {
      uVar5 = (long)iVar3;
    }
    *(uint *)(param_1 + 0x28) = (uint)uVar5;
    uVar4 = std::vector<bool,std::allocator<bool>>::size(param_1);
    if (uVar4 <= (uint)uVar5) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  return uVar1;
}

