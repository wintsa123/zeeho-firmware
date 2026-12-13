// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x909 处的操作。
// rea decompile_all
// name: FUN_004564a0
// address: 0x4564a0
// body: available
// range: 0x4564a0-0x45662f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004564a0(undefined8 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 0x909) = 0;
  *(undefined4 *)((long)param_1 + 0x484c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x905) = 0xff;
  cVar1 = FUN_0045390c(param_1);
  if (cVar1 == -0x28) {
    if (param_2 == 1) {
      uVar3 = 1;
    }
    else {
      cVar1 = FUN_0045390c(param_1);
      while (((cVar1 != -0x40 && (cVar1 != -0x3f)) && (cVar1 != -0x3e))) {
        iVar2 = FUN_00454b04(param_1,cVar1);
        if (iVar2 == 0) {
          return 0;
        }
        cVar1 = FUN_0045390c(param_1);
        while (cVar1 == -1) {
          iVar2 = FUN_0044fe3c(*param_1);
          if (iVar2 != 0) {
            uVar3 = FUN_0044e47c("no SOF");
            return uVar3;
          }
          cVar1 = FUN_0045390c(param_1);
        }
      }
      *(uint *)(param_1 + 0x906) = (uint)(cVar1 == -0x3e);
      iVar2 = FUN_00455824(param_1,param_2);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = FUN_0044e47c("no SOI");
  }
  return uVar3;
}

