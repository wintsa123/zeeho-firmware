// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00410914
// address: 0x410914
// body: available
// range: 0x410914-0x4109e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00410914(long param_1,uint param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint *puVar5;
  undefined1 auVar6 [16];
  char local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  uVar4 = (ulong)(param_2 & 0xffff);
  puVar5 = (uint *)(&DAT_0058ea48 + (ulong)(param_2 & 0xfff) * 0x18);
  while( true ) {
    auVar6._8_8_ = *(long *)(puVar5 + 4);
    auVar6._0_8_ = param_1;
    if (*(long *)(puVar5 + 4) == 0) {
      uVar3 = (uint)uVar4;
      *puVar5 = uVar3;
      uVar1 = FUN_00410790();
      *(undefined8 *)(puVar5 + 4) = uVar1;
      local_4 = 0;
      local_8 = (&DAT_0046dcd0)[(uVar3 & 0xff00ff) >> 4];
      local_7 = (&DAT_0046dcd0)[(ulong)(uVar3 & 0xff00ff) & 0xf];
      uVar4 = (ulong)(uVar3 >> 8) & 0xf;
      local_6 = (&DAT_0046dcd0)[uVar3 >> 0xc];
      local_5 = (&DAT_0046dcd0)[uVar4];
      pcVar2 = strdup(&local_8);
      *(char **)(puVar5 + 2) = pcVar2;
      if (pcVar2 != (char *)0x0) {
        return pcVar2;
      }
      auVar6 = (**(code **)(param_1 + 0xa0))(param_1,"etherproto_string: strdup(buf)");
    }
    param_1 = auVar6._0_8_;
    if (*puVar5 == (uint)uVar4) break;
    puVar5 = auVar6._8_8_;
  }
  return *(char **)(puVar5 + 2);
}

