// 功能：功能未能确认；可见对 dbgprintf、sendto 的调用。
// rea decompile_all
// name: FUN_00443618
// address: 0x443618
// body: available
// range: 0x443618-0x443837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00443618(long *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  undefined1 auStack_400 [1024];
  
  if (*(int *)(*param_1 + 0x44) != 0) {
    iVar8 = *(int *)((long)param_1 + 0x2c);
    *(int *)((long)param_1 + 0x2c) = iVar8 + 1;
    iVar1 = *(int *)(*param_1 + 0x44);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar8 / iVar1;
    }
    if (iVar8 == iVar2 * iVar1) {
      dbgprintf("omfwd dropping UDP \'connection\' (as configured)\n");
      *(undefined4 *)((long)param_1 + 0x2c) = 1;
      uVar4 = FUN_00443150(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
  }
  if ((param_1[4] != 0) || (uVar4 = FUN_00443464(param_1), (int)uVar4 == 0)) {
    if (param_1[4] != 0) {
      iVar8 = 2;
      bVar3 = false;
      sVar10 = 0;
      for (lVar7 = param_1[3]; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x28)) {
        lVar9 = 0;
        while ((int)lVar9 < *(int *)param_1[4]) {
          lVar9 = lVar9 + 1;
          uVar5 = sendto(((int *)param_1[4])[lVar9],param_2,param_3,0,*(sockaddr **)(lVar7 + 0x18),
                         *(socklen_t *)(lVar7 + 0x10));
          sVar10 = uVar5 & 0xffffffff;
          if (param_3 == (uVar5 & 0xffffffff)) {
            bVar3 = true;
            break;
          }
          piVar6 = __errno_location();
          iVar8 = *piVar6;
          if (Debug != 0) {
            uVar4 = rs_strerror_r(iVar8,auStack_400,0x400);
            dbgprintf("sendto() error: %d = %s.\n",iVar8,uVar4);
          }
        }
        if ((param_3 == sVar10) && (*(int *)(*param_1 + 0x58) == 0)) break;
      }
      if (!bVar3) {
        dbgprintf("error forwarding via udp, suspending\n");
        if (0 < *(int *)((long)param_1 + 0x40b4)) {
          (*DAT_00489610)(iVar8,0xfffff6ce,"omfwd: error %d sending via udp",iVar8);
          if (*(int *)((long)param_1 + 0x40b4) == 1) {
            (*DAT_00489618)(0,0xfffff6cd,4,
                            "omfwd: max number of error message emitted - further messages will be suppressed"
                           );
          }
          *(int *)((long)param_1 + 0x40b4) = *(int *)((long)param_1 + 0x40b4) + -1;
        }
        return 0xfffff829;
      }
      iVar8 = *(int *)(*param_1 + 0x5c);
      if (0 < iVar8) {
        srSleep(iVar8 / 1000000,iVar8 % 1000000);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

