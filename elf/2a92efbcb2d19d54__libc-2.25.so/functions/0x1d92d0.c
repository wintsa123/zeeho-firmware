// 功能：功能未能确认；可见对 _IO_file_attach、_IO_un_link 的调用。
// rea decompile_all
// name: __vdprintf_chk
// address: 0x1d92d0
// body: available
// range: 0x1d92d0-0x1d93f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __vdprintf_chk(undefined4 param_1,int param_2,char *param_3,undefined8 *param_4)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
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
  lVar3 = _IO_file_attach(&local_218,param_1);
  if (lVar3 == 0) {
    iVar2 = -1;
    _IO_un_link(&local_218);
  }
  else {
    local_218._flags = local_218._flags & 0xffffeff3U | 0x44;
    if (0 < param_2) {
      local_218._flags2 = local_218._flags2 | 4;
    }
    local_240 = *param_4;
    uStack_238 = param_4[1];
    local_230 = param_4[2];
    uStack_228 = param_4[3];
    iVar2 = vfprintf(&local_218,param_3,&local_240);
    puVar1 = local_140;
    if ((undefined *)0xbcf < local_140 + -0x243db0) {
      FUN_0016a2d8();
    }
    (**(code **)(puVar1 + 0x10))(&local_218,0);
  }
  return iVar2;
}

