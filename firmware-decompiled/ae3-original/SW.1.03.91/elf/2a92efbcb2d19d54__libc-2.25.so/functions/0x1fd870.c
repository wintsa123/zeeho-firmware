// 功能：功能未能确认；可见对 alarm、sigaction 的调用。
// rea decompile_all
// name: FUN_001fd870
// address: 0x1fd870
// body: available
// range: 0x1fd870-0x1fda57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001fd870(short *param_1,short *param_2,undefined1 *param_3)

{
  long lVar1;
  undefined *puVar2;
  uint __seconds;
  int iVar3;
  undefined4 uVar4;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  _union_1457 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  sigaction sStack_98;
  
  __seconds = alarm(0);
  local_128 = 0;
  uStack_120 = 0;
  local_130.sa_handler = (__sighandler_t)&DAT_001fce90;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  sigaction(0xe,(sigaction *)&local_130,&sStack_98);
  alarm(10);
  local_150 = 0;
  uStack_148 = 0;
  local_140 = 0;
  uStack_138 = 0;
  iVar3 = FUN_001bd440(DAT_00247220,7,&local_150);
  if (iVar3 < 0) {
    uVar4 = 0xffffffff;
    *param_3 = 1;
    goto LAB_001fd9a8;
  }
  if ((ushort)(*param_1 - 1U) < 4) {
    do {
      CallSupervisor(0);
      if (DAT_00247220 != 400) goto LAB_001fd96c;
      DAT_0024ba88 = DAT_0024ba88 + 400;
    } while (*param_1 != *param_2);
  }
  else {
    do {
      CallSupervisor(0);
      if (DAT_00247220 != 400) goto LAB_001fd96c;
      DAT_0024ba88 = DAT_0024ba88 + 400;
      iVar3 = FUN_001fd2d0(0x3f,param_2,param_1);
    } while (iVar3 == 0);
  }
  uVar4 = 0;
  goto LAB_001fd990;
LAB_001fd96c:
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  uVar4 = 0xffffffff;
  DAT_0024ba88 = -1;
  *(undefined4 *)(puVar2 + lVar1) = 3;
LAB_001fd990:
  local_150 = CONCAT62(local_150._2_6_,2);
  FUN_001bd440(DAT_00247220,7,&local_150);
LAB_001fd9a8:
  alarm(0);
  sigaction(0xe,&sStack_98,(sigaction *)0x0);
  if (__seconds != 0) {
    alarm(__seconds);
  }
  return uVar4;
}

