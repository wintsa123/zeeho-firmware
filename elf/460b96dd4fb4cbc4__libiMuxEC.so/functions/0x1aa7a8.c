// 功能：功能未能确认；可见对 recv、imux_log 的调用。
// rea decompile_all
// name: FUN_001aa7a8
// address: 0x1aa7a8
// body: available
// range: 0x1aa7a8-0x1aa9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001aa7a8(int param_1,int param_2)

{
  int __errnum;
  int iVar1;
  ulong uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_8000 [4];
  undefined1 local_7ffc;
  undefined1 local_7ffb;
  undefined1 local_7ffa;
  undefined1 local_7ff9;
  undefined1 local_7ff8;
  undefined1 local_7ff7;
  undefined1 local_7ff6;
  undefined1 local_7ff5;
  undefined1 local_7ff4;
  undefined1 local_7ff3;
  undefined1 local_7ff2;
  undefined1 local_7ff1;
  
  uVar2 = recv(param_1,local_8000,0x8000,0);
  imux_log(3,
           "[FWD][%d-%d]rcv,len=%d,%02x%02x%02x%02x,%02x%02x%02x%02x,%02x%02x%02x%02x,%02x%02x%02x%02x,\n"
           ,param_1,param_2,uVar2 & 0xffffffff,local_8000[0],local_8000[1],local_8000[2],
           local_8000[3],local_7ffc,local_7ffb,local_7ffa,local_7ff9,local_7ff8,local_7ff7,
           local_7ff6,local_7ff5,local_7ff4,local_7ff3,local_7ff2,local_7ff1);
  iVar6 = (int)uVar2;
  if (iVar6 < 1) {
    piVar3 = __errno_location();
    if (iVar6 == 0) {
      pcVar4 = strerror(*piVar3);
      imux_log(6,"[UxbMux]forward_data: failed to recv data recv_len=0, %s\n",pcVar4);
      return 0xffffffff;
    }
    pcVar4 = strerror(*piVar3);
    imux_log(6,"[UxbMux]forward_data: failed to recv data recv_len=%d, %s\n",uVar2 & 0xffffffff,
             pcVar4);
    return 0xffffffff;
  }
  iVar5 = 0;
  do {
    uVar2 = send(param_2,local_8000 + iVar5,(long)(iVar6 - iVar5),0);
    iVar1 = (int)uVar2;
    if (iVar1 < 1) {
      piVar3 = __errno_location();
      __errnum = *piVar3;
      if (iVar1 == 0) {
        pcVar4 = strerror(__errnum);
        imux_log(6,"[UxbMux]forward_data: failed to send data n=0, %s\n",pcVar4);
        return 0xffffffff;
      }
      if (__errnum != 4 && __errnum != 0xb) {
        pcVar4 = strerror(__errnum);
        imux_log(6,"[UxbMux]forward_data: failed to send data n=%d, %s\n",uVar2 & 0xffffffff,pcVar4)
        ;
        return 0xffffffff;
      }
    }
    else {
      iVar5 = iVar5 + iVar1;
    }
    if (iVar6 <= iVar5) {
      return 0;
    }
  } while( true );
}

