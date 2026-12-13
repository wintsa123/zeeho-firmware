// 功能：功能未能确认；可见对 open64、fcntl 的调用。
// rea decompile_all
// name: FUN_00434030
// address: 0x434030
// body: available
// range: 0x434030-0x434133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00434030(char *param_1,uint param_2)

{
  long *plVar1;
  uint uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint __fd;
  ulong uVar6;
  undefined8 uVar7;
  
  puVar4 = DAT_004be048;
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  uVar5 = open64(param_1,0x80000);
  uVar6 = (ulong)uVar5;
  if ((int)uVar5 < 0) {
    if ((param_2 >> 1 & 1) != 0) goto LAB_00434114;
    *puVar4 = 0x7f;
    uVar6 = FUN_00433874("can\'t open \'%s\': %m",param_1);
  }
  __fd = (uint)uVar6;
  if ((int)__fd < 10) {
    __fd = fcntl(__fd,0x406,10);
    if ((int)__fd < 0) {
      uVar2 = *DAT_004be030;
      uVar6 = (ulong)uVar2;
      if (uVar2 == 9) goto LAB_004340d0;
      if (uVar2 != 0) {
        FUN_00433874("%d: %m",uVar5);
      }
    }
    uVar5 = close(uVar5);
    uVar6 = (ulong)uVar5;
  }
LAB_004340d0:
  if ((param_2 & 1) != 0) {
    FUN_00432570(uVar6);
    *(undefined8 *)(PTR_DAT_004bdaf8 + 0x20) = 0;
  }
  puVar3 = PTR_DAT_004bdaf8;
  plVar1 = (long *)(PTR_DAT_004bdaf8 + 0x20);
  *(uint *)(PTR_DAT_004bdaf8 + 0xc) = __fd;
  if (*plVar1 == 0) {
    uVar7 = FUN_00408b4c(0x400);
    *(undefined8 *)(puVar3 + 0x20) = uVar7;
  }
  puVar3 = PTR_DAT_004bdaf8;
  uVar6 = (ulong)__fd;
  *(undefined4 *)(PTR_DAT_004bdaf8 + 8) = 1;
  *(undefined8 *)(puVar3 + 0x10) = 0;
LAB_00434114:
  FUN_00432ef4();
  return uVar6;
}

