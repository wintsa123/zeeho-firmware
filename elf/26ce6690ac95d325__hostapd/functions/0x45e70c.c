// 功能：功能未能确认；检查条件 param_11 != 0。
// rea decompile_all
// name: FUN_0045e70c
// address: 0x45e70c
// body: available
// range: 0x45e70c-0x45e80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045e70c(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,void *param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,int param_11)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  void *pvVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  
  pvVar7 = memset(param_7,0,0x88);
  uVar8 = FUN_00418300(param_1,param_2,param_3,param_4,param_5,param_6,pvVar7,param_8,param_9,
                       param_10,param_11);
  uVar10 = uVar8 & 0xffffffff;
  if ((int)uVar8 == 0) {
    if (param_11 != 0) {
      return uVar10;
    }
    uVar1 = param_2[5];
    pcVar9 = "Station %02x:%02x:%02x:%02x:%02x:%02x not allowed to authenticate";
    uVar2 = param_2[4];
    uVar8 = 2;
    uVar3 = param_2[3];
    uVar4 = param_2[2];
    uVar5 = param_2[1];
    uVar6 = *param_2;
  }
  else {
    if ((int)uVar8 != 2) {
      return uVar10;
    }
    pcVar9 = 
    "Authentication frame from %02x:%02x:%02x:%02x:%02x:%02x waiting for an external authentication"
    ;
    uVar1 = param_2[5];
    uVar2 = param_2[4];
    uVar3 = param_2[3];
    uVar4 = param_2[2];
    uVar5 = param_2[1];
    uVar6 = *param_2;
  }
  FUN_00427ff0(uVar8,pcVar9,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1);
  return uVar10;
}

