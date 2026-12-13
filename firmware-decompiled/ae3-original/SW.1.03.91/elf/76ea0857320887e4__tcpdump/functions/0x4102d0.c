// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_004102d0
// address: 0x4102d0
// body: available
// range: 0x4102d0-0x410377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004102d0(long param_1,long param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  char local_80 [3];
  undefined1 auStack_7d [20];
  undefined1 local_69;
  undefined1 auStack_65 [101];
  
  lVar4 = FUN_0040ffc8(param_1,param_2,8);
  if (*(long *)(lVar4 + 8) == 0) {
    puVar5 = auStack_7d;
    pbVar7 = (byte *)(param_2 + 7);
    do {
      bVar2 = *pbVar7;
      puVar1 = puVar5 + 3;
      puVar5[-1] = 0x3a;
      uVar3 = (&DAT_0046dcd0)[(ulong)bVar2 & 0xf];
      puVar5[-3] = (&DAT_0046dcd0)[bVar2 >> 4];
      puVar5[-2] = uVar3;
      puVar5 = puVar1;
      pbVar7 = pbVar7 + -1;
    } while (puVar1 != auStack_65);
    local_69 = 0;
    pcVar6 = strdup(local_80);
    *(char **)(lVar4 + 8) = pcVar6;
    if (pcVar6 == (char *)0x0) {
      (**(code **)(param_1 + 0xa0))(param_1,"le64addr_string: strdup(buf)");
    }
  }
  return;
}

