// 功能：功能未能确认；可见将 0x50 写入 lVar6 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0012156c
// address: 0x12156c
// body: available
// range: 0x12156c-0x12163f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012156c(long *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  
  lVar6 = *param_1;
  if ((((param_3 < 0xc) || (*param_2 != 'A')) || (param_2[1] != 'd')) ||
     (((param_2[2] != 'o' || (param_2[3] != 'b')) || (param_2[4] != 'e')))) {
    *(undefined4 *)(lVar6 + 0x28) = 0x50;
    *(uint *)(lVar6 + 0x2c) = param_3 + param_4;
                    /* WARNING: Could not recover jumptable at 0x0012163c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar6 + 8))(param_1,1);
    return;
  }
  cVar1 = param_2[8];
  cVar2 = param_2[7];
  bVar3 = param_2[0xb];
  cVar4 = param_2[5];
  cVar5 = param_2[6];
  *(uint *)(lVar6 + 0x34) = (uint)CONCAT11(param_2[9],param_2[10]);
  *(uint *)(lVar6 + 0x38) = (uint)bVar3;
  *(uint *)(lVar6 + 0x2c) = (uint)CONCAT11(cVar4,cVar5);
  *(uint *)(lVar6 + 0x30) = (uint)CONCAT11(cVar2,cVar1);
  *(undefined4 *)(lVar6 + 0x28) = 0x4e;
  (**(code **)(lVar6 + 8))(param_1,1);
  *(byte *)(param_1 + 0x31) = bVar3;
  *(undefined4 *)((long)param_1 + 0x184) = 1;
  return;
}

