// 功能：功能未能确认；检查条件 param_2 != 0x30。
// rea decompile_all
// name: FUN_0042c49c
// address: 0x42c49c
// body: available
// range: 0x42c49c-0x42c617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042c49c(undefined8 param_1,ulong param_2,undefined8 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  pcVar1 = "SHA384";
  if (param_2 != 0x30) {
    pcVar1 = "SHA256";
  }
  FUN_00427ff0(2,"FT: Derive PMK-R1 using KDF-%s",pcVar1);
  FUN_004280bc(2,"FT: PMK-R0",param_1,param_2);
  FUN_00428090(2,"FT: R1KH-ID",param_4,6);
  FUN_00427ff0(2,"FT: S1KH-ID: %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_5,
               *(undefined1 *)((long)param_5 + 1),*(undefined1 *)((long)param_5 + 2),
               *(undefined1 *)((long)param_5 + 3),*(undefined1 *)(param_5 + 1),
               *(undefined1 *)((long)param_5 + 5));
  local_10 = (undefined2)*param_4;
  uStack_e = (undefined2)*(undefined4 *)((long)param_4 + 2);
  uStack_c = (undefined2)((uint)*(undefined4 *)((long)param_4 + 2) >> 0x10);
  local_a = (undefined2)*param_5;
  uStack_8 = (undefined2)*(undefined4 *)((long)param_5 + 2);
  uStack_6 = (undefined2)((uint)*(undefined4 *)((long)param_5 + 2) >> 0x10);
  if ((param_2 != 0x20) ||
     (iVar2 = FUN_0045c44c(param_1,0x20,"FT-R1",&local_10,0xc,param_6,0x20), -1 < iVar2)) {
    if ((param_2 & 0xffffffffffffffef) == 0x20) {
      FUN_004280bc(2,"FT: PMK-R1",param_6,param_2);
      uVar3 = FUN_0042c428(param_3,param_4,param_5,param_7,param_2 == 0x30);
      return uVar3;
    }
    FUN_00427ff0(5,"FT: Unexpected PMK-R0 length %d",param_2 & 0xffffffff);
  }
  return 0xffffffff;
}

