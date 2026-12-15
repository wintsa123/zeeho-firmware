// 功能：功能未能确认；可见对 memcpy、send 的调用。
// rea decompile_all
// name: FUN_004405d8
// address: 0x4405d8
// body: available
// range: 0x4405d8-0x44072f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004405d8(long param_1,undefined4 *param_2,void *param_3,size_t param_4,int param_5,
                  undefined4 *param_6)

{
  ulong __n;
  int __errnum;
  ushort uVar1;
  ushort *__buf;
  ulong uVar2;
  int *piVar3;
  char *pcVar4;
  ulong uVar5;
  
  __n = param_4 + 0x20;
  __buf = (ushort *)FUN_00429770(__n);
  if (__buf == (ushort *)0x0) {
    uVar5 = 0xffffffff;
    printf("malloc() failed for hostapd_send_data(len=%lu)\n",__n);
  }
  else {
    uVar1 = 0x208;
    if (param_5 != 0) {
      uVar1 = 0x4208;
    }
    *__buf = uVar1;
    *(undefined4 *)(__buf + 2) = *param_2;
    *(undefined4 *)(__buf + 3) = *(undefined4 *)((long)param_2 + 2);
    *(undefined4 *)(__buf + 5) = *param_6;
    *(undefined4 *)(__buf + 6) = *(undefined4 *)((long)param_6 + 2);
    *(undefined4 *)(__buf + 8) = *param_6;
    *(undefined4 *)(__buf + 9) = *(undefined4 *)((long)param_6 + 2);
    __buf[0xc] = 0xaaaa;
    __buf[0xd] = 3;
    __buf[0xd] = 3;
    __buf[0xe] = 0;
    __buf[0xf] = 0x8e88;
    memcpy(__buf + 0x10,param_3,param_4);
    *__buf = *__buf | 2;
    uVar2 = send(*(int *)(param_1 + 0x1c),__buf,__n,0);
    uVar5 = uVar2 & 0xffffffff;
    *__buf = *__buf & 0xfffd;
    if ((int)uVar2 < 0) {
      piVar3 = __errno_location();
      __errnum = *piVar3;
      pcVar4 = strerror(__errnum);
      FUN_00427ff0(5,"hostap_send_eapol - packet len: %lu - failed: %d (%s)",__n,__errnum,pcVar4);
    }
    free(__buf);
  }
  return uVar5;
}

