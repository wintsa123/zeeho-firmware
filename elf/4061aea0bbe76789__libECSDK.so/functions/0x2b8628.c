// 功能：功能未能确认；可见对 recv、__errno_location 的调用。
// rea decompile_all
// name: recv_
// address: 0x2b8628
// body: available
// range: 0x2b8628-0x2b8913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int recv_(long param_1,long param_2,uint param_3,char param_4)

{
  long lVar1;
  int __errnum;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  code *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  ulong in_stack_ffffffffffffff58;
  undefined4 uVar12;
  
  iVar10 = 0;
  iVar11 = 0;
LAB_002b8680:
  do {
    iVar4 = (**(code **)(ecContext + 0x18))();
    if (param_3 == 0 || iVar4 == 0) {
      return iVar10;
    }
    while( true ) {
      uVar5 = recv(*(int *)(param_1 + 0x78),(void *)(param_2 + iVar10),(ulong)param_3,0);
      piVar6 = __errno_location();
      uVar12 = (undefined4)(in_stack_ffffffffffffff58 >> 0x20);
      iVar4 = (int)uVar5;
      if (iVar4 < 1) break;
      iVar10 = iVar10 + iVar4;
      param_3 = param_3 - iVar4;
      if (param_4 == '\0') {
        return iVar4;
      }
      iVar11 = 0;
      iVar4 = (**(code **)(ecContext + 0x18))();
      if (param_3 == 0 || iVar4 == 0) {
        return iVar10;
      }
    }
    __errnum = *piVar6;
    lVar1 = param_1 + 0x50;
    pcVar7 = *(code **)(param_1 + 0x38);
    if (iVar4 == 0) {
      uVar8 = (*pcVar7)();
      uVar12 = *(undefined4 *)(param_1 + 0x70);
      uVar2 = *(undefined4 *)(param_1 + 0x78);
      pcVar9 = strerror(__errnum);
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) closed, mSock=%d, errno=%d, %s",uVar8,lVar1,uVar12,
            uVar2,__errnum,pcVar9);
      (**(code **)(param_1 + 0x30))(param_1,0xffffffff);
      return 0;
    }
    if (__errnum == 0) {
      uVar8 = (*pcVar7)();
      uVar12 = *(undefined4 *)(param_1 + 0x70);
      uVar2 = *(undefined4 *)(param_1 + 0x78);
      iVar3 = *piVar6;
      pcVar9 = strerror(0);
      in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffffff00000000;
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) no error to read mSock=%d, n=%d, errno=%d, %d, %s "
            ,uVar8,lVar1,uVar12,uVar2,iVar4,in_stack_ffffffffffffff58,iVar3,pcVar9);
      uVar12 = (undefined4)(in_stack_ffffffffffffff58 >> 0x20);
      pcVar7 = *(code **)(param_1 + 0x38);
    }
    else {
      if (__errnum == 4) {
        uVar8 = (*pcVar7)();
        ecLog(1,3,&DAT_003e7808,"[%s]recv: socket(%s:%d) interrupted, n=%d",uVar8,lVar1,
              *(undefined4 *)(param_1 + 0x70),uVar5 & 0xffffffff);
        goto LAB_002b8680;
      }
      if (__errnum != 0xb) {
        uVar8 = (*pcVar7)();
        uVar12 = *(undefined4 *)(param_1 + 0x70);
        uVar2 = *(undefined4 *)(param_1 + 0x78);
        pcVar9 = strerror(__errnum);
        ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) failed to read mSock=%d, n=%d, errno=%d, %s",
              uVar8,lVar1,uVar12,uVar2,iVar4,__errnum,pcVar9);
        (**(code **)(param_1 + 0x30))(param_1,0xffffffff);
        return iVar4;
      }
    }
    uVar8 = (*pcVar7)();
    uVar2 = *(undefined4 *)(param_1 + 0x70);
    pcVar9 = strerror(__errnum);
    in_stack_ffffffffffffff58 = CONCAT44(uVar12,__errnum);
    iVar4 = iVar11 + 1;
    ecLog(1,3,&DAT_003e7808,"[%s]recv: socket(%s:%d) timeout, n=%d, timeoutCnt=%d, errno=%d, %s",
          uVar8,lVar1,uVar2,uVar5 & 0xffffffff,iVar11,in_stack_ffffffffffffff58,pcVar9);
    iVar11 = iVar4;
    if (*(int *)(param_1 + 0x74) < iVar4) {
      if (__errnum == 0) {
        __errnum = -1;
      }
      (**(code **)(param_1 + 0x30))(param_1,__errnum);
      return iVar10;
    }
  } while( true );
}

