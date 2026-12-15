// 功能：功能未能确认；可见对 _IO_file_attach、_IO_un_link 的调用。
// rea decompile_all
// name: vdprintf
// address: 0x168a08
// body: available
// range: 0x168a08-0x168b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int vdprintf(int __fd,char *__fmt,__gnuc_va_list __arg)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  FILE local_218;
  undefined *local_140;
  undefined1 auStack_138 [312];
  
  local_218._lock = (_IO_lock_t *)0x0;
  FUN_0016dfe0(&local_218,0x8000,0,auStack_138,_IO_wfile_jumps);
  local_140 = &_IO_file_jumps;
  FUN_0016c038(&local_218);
  lVar4 = _IO_file_attach(&local_218,__fd);
  if (lVar4 == 0) {
    _IO_un_link(&local_218);
    return -1;
  }
  local_240 = *(undefined8 *)__arg;
  uStack_238 = *(undefined8 *)((long)__arg + 8);
  local_230 = *(undefined8 *)((long)__arg + 0x10);
  uStack_228 = *(undefined8 *)((long)__arg + 0x18);
  local_218._flags = local_218._flags & 0xffffeff3U | 0x44;
  iVar2 = vfprintf(&local_218,__fmt,&local_240);
  if (iVar2 != -1) {
    if (local_218._mode < 1) {
      iVar3 = _IO_do_write(&local_218,local_218._IO_write_base,
                           (long)local_218._IO_write_ptr - (long)local_218._IO_write_base);
    }
    else {
      iVar3 = _IO_wdo_write(&local_218,*(long *)((long)local_218.__pad2 + 0x18),
                            *(long *)((long)local_218.__pad2 + 0x20) -
                            *(long *)((long)local_218.__pad2 + 0x18) >> 2);
    }
    if (iVar3 != -1) goto LAB_00168ae8;
  }
  iVar2 = -1;
LAB_00168ae8:
  puVar1 = local_140;
  if ((undefined *)0xbcf < local_140 + -0x243db0) {
    FUN_0016a2d8();
  }
  (**(code **)(puVar1 + 0x10))(&local_218,0);
  return iVar2;
}

