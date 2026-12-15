// 功能：功能未能确认；可见将 0x2a 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00451e60
// address: 0x451e60
// body: available
// range: 0x451e60-0x452033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00451e60(long *param_1,int param_2,undefined1 *param_3,ulong param_4)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  
  lVar4 = 0xd;
  if (param_2 == 0) {
    lVar4 = 10;
  }
  lVar1 = param_4 * 6 + 2;
  if (param_3 == (undefined1 *)0x0) {
    lVar1 = 0;
  }
  if ((ulong)(*param_1 - param_1[1]) < (ulong)(lVar4 + lVar1)) {
    return 0xffffffff;
  }
  FUN_004518b0(param_1,0x1049);
  puVar6 = (undefined1 *)FUN_00417188(param_1,2);
  puVar7 = (undefined2 *)FUN_00417188(param_1,3);
  *puVar7 = 0x3700;
  *(undefined1 *)(puVar7 + 1) = 0x2a;
  FUN_004161dc(2,"WPS:  * Version2 (0x%x)",0x20);
  FUN_004518e0(param_1,0);
  FUN_004518e0(param_1,1);
  FUN_004518e0(param_1,0x20);
  if (param_2 != 0) {
    FUN_004161dc(2,"WPS:  * Request to Enroll (1)");
    FUN_004518e0(param_1,3);
    FUN_004518e0(param_1,1);
    FUN_004518e0(param_1,1);
  }
  if (param_3 != (undefined1 *)0x0 && param_4 != 0) {
    FUN_004161dc(2,"WPS:  * AuthorizedMACs (count=%d)",param_4 & 0xffffffff);
    FUN_004518e0(param_1,1);
    FUN_004518e0(param_1,(int)param_4 * 6);
    puVar2 = param_3 + param_4 * 6;
    FUN_00451938(param_1,param_3,param_4 * 6);
    for (; param_3 != puVar2; param_3 = param_3 + 6) {
      FUN_004161dc(2,"WPS:    AuthorizedMAC: %02x:%02x:%02x:%02x:%02x:%02x",*param_3,param_3[1],
                   param_3[2],param_3[3],param_3[4],param_3[5]);
    }
  }
  iVar5 = FUN_00417188(param_1,0);
  uVar3 = (iVar5 - (int)puVar6) - 2U & 0xffff;
  puVar6[1] = (char)uVar3;
  *puVar6 = (char)(uVar3 >> 8);
  return 0;
}

