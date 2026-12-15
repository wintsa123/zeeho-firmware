// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_0040a35c
// address: 0x40a35c
// body: available
// range: 0x40a35c-0x40a51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a35c(long param_1,long param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  tm *__tp;
  char *pcVar5;
  code *pcVar6;
  ulong local_108;
  char acStack_100 [256];
  
  pcVar6 = *(code **)(param_1 + 0x98);
  uVar4 = FUN_0046c6ac(&DAT_004a1b00,"op#%d");
  (*pcVar6)(param_1," ubik reply %s",uVar4);
  uVar1 = param_2 + 0x1c;
  if (*(char *)(param_2 + 0x14) == '\x01') {
    if (param_3 == 10000) {
      pcVar6 = *(code **)(param_1 + 0x98);
      pcVar5 = " vote no";
      goto LAB_0040a3ec;
    }
    if (param_3 != 0x4e24) {
      return;
    }
    (**(code **)(param_1 + 0x98))(param_1," dbversion");
    if ((7 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 8)) {
      uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      uVar3 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1,&DAT_00487f8b,uVar3 >> 0x10 | uVar3 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
      return;
    }
  }
  else if (param_3 == 10000) {
    (**(code **)(param_1 + 0x98))(param_1," vote yes until");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      local_108 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
      __tp = localtime((time_t *)&local_108);
      strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",__tp);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
      return;
    }
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1," errcode");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar2 >> 0x10 | uVar2 << 0x10);
      return;
    }
  }
  pcVar5 = " [|ubik]";
  pcVar6 = *(code **)(param_1 + 0x98);
LAB_0040a3ec:
  (*pcVar6)(param_1,pcVar5);
  return;
}

