// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00438a7c
// address: 0x438a7c
// body: available
// range: 0x438a7c-0x438baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00438a7c(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined1 param_8,long *param_9,ulong *param_10)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined1 local_31;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = &local_31;
  local_18 = 6;
  local_8 = 1;
  local_31 = param_8;
  local_30 = param_7;
  uStack_28 = param_5;
  local_10 = param_6;
  FUN_004280bc(2,"FT(RRB): decrypt using key",param_1,param_2);
  if (param_1 == 0) {
    lVar2 = FUN_00429804(param_3,param_4);
    *param_9 = lVar2;
    if ((param_4 == 0) || (lVar2 != 0)) {
      *param_10 = param_4;
      return 0;
    }
  }
  else {
    *param_9 = 0;
    if (0xf < param_4) {
      uVar3 = param_4 - 0x10;
      lVar2 = FUN_00429770(uVar3);
      *param_9 = lVar2;
      if ((lVar2 != 0) &&
         (iVar1 = FUN_0045bd30(param_1,param_2,param_3,param_4,3,&local_30,&local_18,lVar2),
         -1 < iVar1)) {
        lVar2 = *param_9;
        *param_10 = uVar3;
        FUN_004280bc(2,"FT(RRB): decrypted TLVs",lVar2,uVar3);
        return 0;
      }
    }
  }
  free((void *)*param_9);
  *param_9 = 0;
  *param_10 = 0;
  FUN_00427ff0(5,"FT(RRB): Failed to decrypt");
  return 0xffffffff;
}

