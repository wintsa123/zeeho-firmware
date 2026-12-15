// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: tcgetattr
// address: 0x1c1a00
// body: available
// range: 0x1c1a00-0x1c1aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tcgetattr(int __fd,termios *__termios_p)

{
  long lVar1;
  undefined *puVar2;
  tcflag_t local_28;
  tcflag_t tStack_24;
  uint local_20;
  tcflag_t tStack_1c;
  cc_t local_18;
  undefined8 local_17;
  undefined7 uStack_f;
  undefined4 local_8;
  
  CallSupervisor(0);
  if (0xfffff000 < (uint)__fd) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(int *)(puVar2 + lVar1) = -__fd;
    return -1;
  }
  if (__fd == 0) {
    __termios_p->c_iflag = local_28;
    __termios_p->c_oflag = tStack_24;
    __termios_p->c_cflag = local_20;
    __termios_p->c_lflag = tStack_1c;
    __termios_p->c_line = local_18;
    __termios_p->c_ispeed = local_20 & 0x100f;
    __termios_p->c_ospeed = local_20 & 0x100f;
    *(undefined8 *)__termios_p->c_cc = local_17;
    *(ulong *)(__termios_p->c_cc + 8) = CONCAT17((undefined1)local_8,uStack_f);
    *(undefined4 *)(__termios_p->c_cc + 0xf) = local_8;
    __termios_p->c_cc[0x13] = '\0';
    __termios_p->c_cc[0x14] = '\0';
    __termios_p->c_cc[0x15] = '\0';
    __termios_p->c_cc[0x16] = '\0';
    __termios_p->c_cc[0x17] = '\0';
    __termios_p->c_cc[0x18] = '\0';
    __termios_p->c_cc[0x19] = '\0';
    __termios_p->c_cc[0x1a] = '\0';
    __termios_p->c_cc[0x1b] = '\0';
    __termios_p->c_cc[0x1c] = '\0';
    __termios_p->c_cc[0x1d] = '\0';
    __termios_p->c_cc[0x1e] = '\0';
    __termios_p->c_cc[0x1f] = '\0';
  }
  return __fd;
}

