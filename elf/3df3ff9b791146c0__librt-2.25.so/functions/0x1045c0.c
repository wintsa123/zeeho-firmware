// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: mq_timedreceive
// address: 0x1045c0
// body: available
// range: 0x104590-0x10460b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t mq_timedreceive(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint *__msg_prio,
                       timespec *__abs_timeout)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  lVar1 = tpidr_el0;
  if (*(int *)(lVar1 + -0x6f0) == 0) {
    CallSupervisor(0);
  }
  else {
    uVar3 = FUN_001048c8();
    CallSupervisor(0);
    FUN_00104958(0xb7,uVar3,__msg_ptr,__msg_len,__msg_prio,__abs_timeout);
  }
  if ((ulong)(uint)__mqdes < 0xfffffffffffff001) {
    return (ulong)(uint)__mqdes;
  }
  puVar2 = PTR_00115fb0;
  lVar1 = tpidr_el0;
  *(mqd_t *)(puVar2 + lVar1) = -__mqdes;
  return -1;
}

