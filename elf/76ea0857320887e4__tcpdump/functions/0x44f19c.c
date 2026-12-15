// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0044f19c
// address: 0x44f19c
// body: available
// range: 0x44f19c-0x44f45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0044f19c(long param_1,undefined1 *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  uint uVar5;
  code *pcVar6;
  
  puVar4 = param_2;
  uVar5 = param_4;
  while( true ) {
    if (uVar5 == 0) {
      return puVar4;
    }
    pcVar6 = *(code **)(param_1 + 0x98);
    if (uVar5 < 0x40) break;
    if ((*(long *)(param_1 + 0x80) == 0) ||
       ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < puVar4)) goto LAB_0044f438;
    uVar2 = FUN_0046c6ac(&DAT_00496dd0,"%u",*puVar4);
    (*pcVar6)(param_1,"\n\t table_id %s",uVar2);
    uVar3 = *(ulong *)(param_1 + 0x80);
    if ((uVar3 < 3) ||
       ((((undefined1 *)(uVar3 - 3) < puVar4 + 1 || (uVar3 < 0x20)) ||
        ((undefined1 *)(uVar3 - 0x20) < puVar4 + 4)))) goto LAB_0044f438;
    (**(code **)(param_1 + 0x98))(param_1,", name \'");
    FUN_0046bfb0(param_1,puVar4 + 4,puVar4 + 0x24);
    (**(code **)(param_1 + 0x98))(param_1,"\'");
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar4 + 0x24)) goto LAB_0044f438;
    uVar1 = (*(uint *)(puVar4 + 0x24) & 0xff00ff00) >> 8 |
            (*(uint *)(puVar4 + 0x24) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,"\n\t  wildcards 0x%08x",uVar1 >> 0x10 | uVar1 << 0x10);
    uVar1 = (*(uint *)(puVar4 + 0x24) & 0xff00ff00) >> 8 |
            (*(uint *)(puVar4 + 0x24) & 0xff00ff) << 8;
    FUN_0044ed2c(param_1,&DAT_00496e00,uVar1 >> 0x10 | uVar1 << 0x10,0xffc00000);
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar4 + 0x28)) goto LAB_0044f438;
    uVar1 = (*(uint *)(puVar4 + 0x28) & 0xff00ff00) >> 8 |
            (*(uint *)(puVar4 + 0x28) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,"\n\t  max_entries %u",uVar1 >> 0x10 | uVar1 << 0x10);
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar4 + 0x2c)) goto LAB_0044f438;
    uVar1 = (*(uint *)(puVar4 + 0x2c) & 0xff00ff00) >> 8 |
            (*(uint *)(puVar4 + 0x2c) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,", active_count %u",uVar1 >> 0x10 | uVar1 << 0x10);
    if ((*(ulong *)(param_1 + 0x80) < 8) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar4 + 0x30)) goto LAB_0044f438;
    uVar3 = (*(ulong *)(puVar4 + 0x30) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(puVar4 + 0x30) & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    (**(code **)(param_1 + 0x98))(param_1,", lookup_count %lu",uVar3 >> 0x20 | uVar3 << 0x20);
    if ((*(ulong *)(param_1 + 0x80) < 8) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar4 + 0x38)) goto LAB_0044f438;
    uVar3 = (*(ulong *)(puVar4 + 0x38) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(puVar4 + 0x38) & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar5 = uVar5 - 0x40;
    (**(code **)(param_1 + 0x98))(param_1,", matched_count %lu",uVar3 >> 0x20 | uVar3 << 0x20);
    puVar4 = puVar4 + 0x40;
  }
  (*pcVar6)(param_1,&DAT_00494094," (invalid)");
  uVar3 = (ulong)param_4;
  if ((uVar3 <= *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar3))) {
    return param_2 + uVar3;
  }
LAB_0044f438:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_3;
}

