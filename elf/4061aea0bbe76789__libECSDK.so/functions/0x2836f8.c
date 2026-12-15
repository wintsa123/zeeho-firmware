// 功能：功能未能确认；可见对 mDNSPlatformMemAllocate、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002836f8
// address: 0x2836f8
// body: available
// range: 0x2836f8-0x28391f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002836f8(undefined8 param_1,long param_2,int param_3,int param_4,undefined8 *param_5,
            undefined4 param_6,char *param_7,long param_8,undefined8 param_9)

{
  int iVar1;
  undefined8 *__ptr;
  long lVar2;
  undefined8 uVar3;
  undefined2 local_8 [4];
  
  local_8[0] = 0;
  if ((param_4 == 0) || ((param_7 != (char *)0x0 && (*param_7 != '\0')))) {
    __ptr = (undefined8 *)mDNSPlatformMemAllocate(0x2358);
    if (__ptr == (undefined8 *)0x0) {
      LogMsgWithLevel(0,"ERROR: MakeTCP - memallocate failed");
    }
    else {
      mDNSPlatformMemZero(__ptr,0x2358);
      *__ptr = param_1;
      lVar2 = mDNSPlatformTCPSocket(param_1,param_4,local_8);
      __ptr[1] = lVar2;
      *(undefined4 *)(__ptr + 0x461) = 0;
      __ptr[0x462] = param_8;
      __ptr[0x463] = param_9;
      uVar3 = param_5[1];
      __ptr[0x464] = *param_5;
      __ptr[0x465] = uVar3;
      *(undefined4 *)(__ptr + 0x466) = *(undefined4 *)(param_5 + 2);
      *(short *)((long)__ptr + 0x2334) = (short)param_6;
      __ptr[0x467] = 0;
      *(undefined2 *)(__ptr + 0x468) = 0;
      __ptr[0x469] = 0;
      *(undefined4 *)(__ptr + 0x46a) = 0;
      *(undefined2 *)((long)__ptr + 0x2336) = local_8[0];
      if (param_2 != 0) {
        *(int *)(__ptr + 0x461) = param_3 - (int)param_2;
        mDNSPlatformMemCopy(__ptr + 2,param_2);
        lVar2 = __ptr[1];
      }
      if (lVar2 == 0) {
        LogMsgWithLevel(0,"MakeTCPConn: unable to create TCP socket");
        mDNSPlatformMemFree(__ptr);
        __ptr = (undefined8 *)0x0;
      }
      else {
        uVar3 = 0;
        if (param_8 != 0) {
          uVar3 = *(undefined8 *)(param_8 + 0x1b0);
        }
        iVar1 = mDNSPlatformTCPConnect(lVar2,param_5,param_6,param_7,uVar3,FUN_00282f00,__ptr);
        if (iVar1 == -0x100fd) {
          FUN_00282f00(__ptr[1],__ptr,1,0);
          return __ptr;
        }
        if (iVar1 != -0x100fb) {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"MakeTCPConn: connection failed");
          }
          DisposeTCPConn(__ptr);
          return (undefined8 *)0x0;
        }
      }
    }
  }
  else {
    __ptr = (undefined8 *)0x0;
    LogMsgWithLevel(0,"MakeTCPConn: TLS connection being setup with NULL hostname");
  }
  return __ptr;
}

