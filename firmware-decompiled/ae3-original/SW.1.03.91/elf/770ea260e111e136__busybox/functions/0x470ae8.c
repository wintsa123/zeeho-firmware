// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00470ae8
// address: 0x470ae8
// body: available
// range: 0x470ae8-0x470b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00470ae8(long param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  
  sVar3 = strlen(param_2);
  if (param_3 == 2) {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  FUN_00470458(param_1,sVar3 & 0xffffffff,uVar5);
  lVar4 = FUN_00470354(param_1,sVar3 & 0xffffffff);
  memcpy((void *)(param_1 + lVar4),param_2,(long)(int)sVar3);
  uVar7 = 0;
  while( true ) {
    cVar1 = *param_2;
    if (cVar1 == '\0') break;
    param_2 = param_2 + 1;
    uVar6 = (uint)uVar7;
    if (cVar1 == '\n') {
      uVar6 = uVar6 + 1;
    }
    uVar7 = (ulong)uVar6;
  }
  uVar2 = FUN_004700f0();
  FUN_00470a5c("Put %d lines (%d chars) from [%c]",uVar7 & 0xffffffff,sVar3 & 0xffffffff,uVar2);
  return lVar4;
}

