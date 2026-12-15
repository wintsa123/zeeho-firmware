// 功能：功能未能确认；函数体调用了 FUN_0018cee4、FUN_0018cf44。
// rea decompile_all
// name: FUN_0019cd04
// address: 0x19cd04
// body: available
// range: 0x19cd04-0x19ce4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0019cd04(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  undefined1 auStack_100 [256];
  
  if (param_2 == (byte *)0x0) {
    *param_3 = 0;
    uVar4 = 0;
  }
  else {
    bVar2 = true;
    bVar5 = 0;
    uVar4 = 0;
    pbVar3 = param_2;
    while ((bVar1 = *pbVar3, bVar1 != 0 && (uVar4 < 0x4f))) {
      pbVar3 = pbVar3 + 1;
      if ((byte)(bVar1 - 0x21) < 0x5e || 0xa0 < bVar1) {
        uVar4 = uVar4 + 1;
        *param_3 = bVar1;
        bVar2 = false;
        param_3 = param_3 + 1;
      }
      else if (bVar2) {
        if (bVar5 == 0) {
          bVar5 = bVar1;
        }
      }
      else {
        *param_3 = 0x20;
        uVar4 = uVar4 + 1;
        if (bVar1 != 0x20) {
          bVar5 = bVar1;
        }
        bVar2 = true;
        param_3 = param_3 + 1;
      }
    }
    if (uVar4 == 0) {
      bVar2 = false;
    }
    if (bVar2) {
      uVar4 = uVar4 - 1;
      param_3 = param_3 + -1;
      if (bVar5 == 0) {
        bVar5 = 0x20;
      }
    }
    *param_3 = 0;
    if (uVar4 != 0) {
      if (*pbVar3 == 0) {
        if (bVar5 != 0) {
          FUN_0018cee4(auStack_100,1,param_2);
          FUN_0018cf44(auStack_100,2,4,bVar5);
          FUN_0018cfac(param_1,auStack_100,"keyword \"@1\": bad character \'0x@2\'");
        }
      }
      else {
        FUN_0018ce88(param_1,"keyword truncated");
      }
    }
  }
  return uVar4;
}

