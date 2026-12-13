// 功能：功能未能确认；可见对 ValidateRData、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: FUN_002a0364
// address: 0x2a0364
// body: available
// range: 0x2a0364-0x2a0367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a0364(long param_1,long param_2,int param_3,short param_4,long param_5,undefined8 param_6
                )

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  
  iVar5 = ValidateRData(*(undefined2 *)(param_2 + 10),param_4,param_5);
  if (iVar5 == 0) {
    uVar6 = GetRRDisplayString_rdb(param_2 + 8,param_5 + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"Attempt to update record with invalid rdata: %s",uVar6);
    return -0x1000d;
  }
  mDNS_Lock_(param_1,"mDNS_Update");
  if (param_3 == 0) {
    param_3 = *(int *)(param_2 + 0x10);
  }
  lVar7 = *(long *)(param_2 + 0x118);
  if (lVar7 != 0) {
    *(undefined8 *)(param_2 + 0x118) = 0;
    if (*(code **)(param_2 + 0x128) != (code *)0x0) {
      (**(code **)(param_2 + 0x128))(param_1,param_2,lVar7,*(undefined2 *)(param_2 + 0x120));
    }
  }
  *(long *)(param_2 + 0x118) = param_5;
  *(short *)(param_2 + 0x120) = param_4;
  *(undefined8 *)(param_2 + 0x128) = param_6;
  if (1 < *(int *)(param_2 + 0xa4) - 2U) {
    iVar5 = IsLocalDomain(*(undefined8 *)(param_2 + 0x28));
    if (iVar5 == 0) {
      iVar5 = uDNS_UpdateRecord(param_1,param_2);
      if (iVar5 != 0) {
        *(undefined8 *)(param_2 + 0x118) = 0;
        *(undefined2 *)(param_2 + 0x120) = 0;
      }
      mDNS_Unlock_(param_1,"mDNS_Update");
      return iVar5;
    }
    if ((1 < *(int *)(param_2 + 0xa4) - 2U) &&
       (((*(int *)(param_2 + 0x10) != param_3 || (*(short *)(param_2 + 0x14) != param_4)) ||
        (iVar5 = mDNSPlatformMemSame(*(long *)(param_2 + 0x30) + 4,param_5 + 4,param_4), iVar5 == 0)
        ))) {
      *(undefined1 *)(param_2 + 0xaa) = 8;
      FUN_002960c0(param_1,param_2);
      iVar2 = mDNSPlatformOneSecond;
      uVar8 = *(uint *)(param_2 + 0x130);
      iVar5 = *(int *)(param_2 + 0x134);
      iVar3 = mDNSPlatformOneSecond * 6;
      while (iVar5 != 0) {
        iVar4 = *(int *)(param_1 + 0xe8) - iVar5;
        while( true ) {
          if (iVar4 < 0) {
            iVar5 = *(int *)(param_2 + 0x138);
            if ((iVar5 == 0) && (uVar8 != 0)) {
              uVar8 = uVar8 - 1;
              *(uint *)(param_2 + 0x130) = uVar8;
            }
            goto LAB_002a04f4;
          }
          uVar8 = uVar8 + 1;
          *(uint *)(param_2 + 0x130) = uVar8;
          if (9 < uVar8) {
            *(undefined4 *)(param_2 + 0x134) = 0;
            goto LAB_002a04d8;
          }
          iVar5 = iVar5 + iVar3;
          if (iVar5 != 0) break;
          *(undefined4 *)(param_2 + 0x134) = 1;
          iVar5 = 1;
          iVar4 = *(int *)(param_1 + 0xe8) + -1;
        }
        *(int *)(param_2 + 0x134) = iVar5;
      }
LAB_002a04d8:
      iVar5 = *(int *)(param_2 + 0x138);
      if ((iVar5 == 0) && (uVar8 != 0)) {
        uVar8 = uVar8 - 1;
        *(uint *)(param_2 + 0x130) = uVar8;
      }
      iVar3 = *(int *)(param_1 + 0xe8) + iVar2 * 6;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      *(int *)(param_2 + 0x134) = iVar3;
LAB_002a04f4:
      if (uVar8 + 1 < (uint)*(byte *)(param_2 + 0xaa)) {
        *(char *)(param_2 + 0xaa) = (char)(uVar8 + 1);
      }
      if (uVar8 < 6) {
        iVar3 = 6 - uVar8;
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1 + 0xe8) + iVar3 * iVar2;
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          *(int *)(param_2 + 0x138) = iVar5;
        }
        iVar2 = *(int *)(param_2 + 0x100);
        *(int *)(param_2 + 0x100) = iVar2 * 4;
        *(int *)(param_2 + 0x104) = iVar5 + iVar2 * -4;
        pcVar1 = "";
        if (iVar3 != 1) {
          pcVar1 = "s";
        }
        LogMsgWithLevel(0,"Excessive update rate for %##s; delaying announcement by %ld second%s",
                        *(undefined8 *)(param_2 + 0x28),iVar3,pcVar1);
      }
      *(int *)(param_2 + 0x10) = param_3;
      goto LAB_002a0410;
    }
  }
  FUN_00296400(param_1,param_2);
LAB_002a0410:
  mDNS_Unlock_(param_1,"mDNS_Update");
  return 0;
}

