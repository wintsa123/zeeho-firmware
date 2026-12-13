// 功能：功能未能确认；可见对 recv、__errno_location 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbTransport::recvSock
// address: 0x275750
// body: available
// range: 0x275750-0x2758bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbTransport::recvSock(void*, int) */

ulong __thiscall CarbitECSDK::UsbTransport::recvSock(UsbTransport *this,void *param_1,int param_2)

{
  int __errnum;
  undefined4 uVar1;
  ulong uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  
  if (param_2 < 1) {
    uVar2 = 0;
  }
  else {
    uVar6 = 0;
    do {
      while( true ) {
        if (this[0x10] == (UsbTransport)0x0) goto LAB_002757e0;
        uVar2 = recv(*(int *)(this + 0xc),(void *)((long)param_1 + (long)(int)uVar6),(long)param_2,0
                    );
        piVar3 = __errno_location();
        iVar5 = (int)uVar2;
        if (0 < iVar5) break;
        __errnum = *piVar3;
        uVar1 = *(undefined4 *)(this + 0xc);
        if (iVar5 == 0) {
          pcVar4 = strerror(__errnum);
          ecLog(1,4,"ERROR","[UsbTransport]recvSock: socket=%d closed, savedErrno=%d, %s",uVar1,
                __errnum,pcVar4);
          return (ulong)uVar6;
        }
        if (__errnum != 4 && __errnum != 0xb) {
          pcVar4 = strerror(__errnum);
          ecLog(1,4,"ERROR","[UsbTransport]recvSock: socket=%d, savedErrno=%d, %s",uVar1,__errnum,
                pcVar4);
          return uVar2 & 0xffffffff;
        }
        pcVar4 = strerror(__errnum);
        ecLog(1,3,&DAT_003e7808,"[UsbTransport]recvSock: socket=%d, savedErrno=%d, %s",uVar1,
              __errnum,pcVar4);
      }
      param_2 = param_2 - iVar5;
      uVar6 = uVar6 + iVar5;
    } while (0 < param_2);
LAB_002757e0:
    uVar2 = (ulong)uVar6;
  }
  return uVar2;
}

