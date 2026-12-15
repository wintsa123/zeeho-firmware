// 功能：功能未能确认；可见对 sigprocmask、sigaction 的调用。
// rea decompile_all
// name: sigset
// address: 0x132260
// body: available
// range: 0x132260-0x132407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__sighandler_t sigset(int __sig,__sighandler_t __disp)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  sigset_t local_230;
  sigset_t local_1b0;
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
  _union_1457 local_98 [19];
  
  if (__disp == (__sighandler_t)0x2) {
    local_230.__val[0] = 0;
    local_230.__val[1] = 0;
    uVar4 = (ulong)(long)(int)(__sig - 1U) >> 6;
    local_230.__val[2] = 0;
    local_230.__val[3] = 0;
    local_230.__val[4] = 0;
    local_230.__val[5] = 0;
    local_230.__val[6] = 0;
    local_230.__val[7] = 0;
    uVar5 = 1L << (__sig - 1U & 0x3f);
    local_230.__val[8] = 0;
    local_230.__val[9] = 0;
    local_230.__val[10] = 0;
    local_230.__val[0xb] = 0;
    local_230.__val[0xc] = 0;
    local_230.__val[0xd] = 0;
    local_230.__val[0xe] = 0;
    local_230.__val[0xf] = 0;
    local_230.__val[uVar4] = uVar5;
    iVar3 = sigprocmask(0,&local_230,&local_1b0);
    if (-1 < iVar3) {
      if ((uVar5 & local_1b0.__val[uVar4]) != 0) {
        return (__sighandler_t)0x2;
      }
      iVar3 = sigaction(__sig,(sigaction *)0x0,(sigaction *)local_98);
      if (-1 < iVar3) {
        return local_98[0].sa_handler;
      }
    }
  }
  else {
    if (0x3f < __sig - 1U || __disp == (__sighandler_t)0xffffffffffffffff) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x16;
      return (__sighandler_t)0xffffffffffffffff;
    }
    local_a8 = 0;
    local_128 = 0;
    uStack_120 = 0;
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
    local_130.sa_handler = __disp;
    iVar3 = sigaction(__sig,(sigaction *)&local_130,(sigaction *)local_98);
    if (-1 < iVar3) {
      local_230.__val[1] = 0;
      local_230.__val[2] = 0;
      uVar4 = 1L << ((ulong)(__sig - 1U) & 0x3f);
      local_230.__val[3] = 0;
      local_230.__val[4] = 0;
      local_230.__val[5] = 0;
      local_230.__val[6] = 0;
      local_230.__val[7] = 0;
      local_230.__val[8] = 0;
      local_230.__val[9] = 0;
      local_230.__val[10] = 0;
      local_230.__val[0xb] = 0;
      local_230.__val[0xc] = 0;
      local_230.__val[0xd] = 0;
      local_230.__val[0xe] = 0;
      local_230.__val[0xf] = 0;
      local_230.__val[0] = uVar4;
      iVar3 = sigprocmask(1,&local_230,&local_1b0);
      if (-1 < iVar3) {
        if ((uVar4 & local_1b0.__val[0]) == 0) {
          return local_98[0].sa_handler;
        }
        return (__sighandler_t)0x2;
      }
    }
  }
  return (__sighandler_t)0xffffffffffffffff;
}

