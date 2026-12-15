// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0042fcd4
// address: 0x42fcd4
// body: available
// range: 0x412ba0-0x412ba3 inclusive
// range: 0x42fcd4-0x43011f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42ff5c to 0x42fb70 FUN_0042fb70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042fcd4(long param_1,undefined1 *param_2,undefined1 *param_3,void *param_4,size_t param_5,
                 undefined1 *param_6,char param_7,int param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  
  plVar11 = (long *)**(long **)(param_1 + 0xe0);
  while ((plVar11 != (long *)0x0 &&
         (((*(int *)(plVar11 + 0x68) != 2 || (plVar11[4] != param_5)) ||
          (iVar8 = memcmp(param_4,(void *)plVar11[3],param_5), iVar8 != 0))))) {
    plVar11 = (long *)*plVar11;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  if (param_7 == '\0') {
    uVar9 = FUN_004151ec(param_4,param_5);
    lVar10 = FUN_004161dc(2,
                          "P2P: Invitation from peer %02x:%02x:%02x:%02x:%02x:%02x was accepted; op_freq=%d MHz, SSID=%s"
                          ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,param_8,uVar9);
    if (plVar11 == (long *)0x0) {
      if (param_3 != (undefined1 *)0x0) {
        *(byte *)(param_1 + 0xd35) = *(byte *)(param_1 + 0xd35) & 0xfe;
        FUN_00416828(param_1,3,
                     "P2P-INVITATION-ACCEPTED sa=%02x:%02x:%02x:%02x:%02x:%02x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x unknown-network"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*param_6,
                     param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],*param_3,param_3[1],
                     param_3[2],param_3[3],param_3[4],param_3[5]);
        lVar10 = FUN_0042fb70(param_1,param_3,param_6,*(undefined4 *)(param_1 + 0xc48),0,param_8,
                              param_4,param_5);
        return lVar10;
      }
    }
    else {
      iVar8 = *(int *)(plVar11 + 0x67);
      if (iVar8 == 3) {
        FUN_00416828(param_1,3,
                     "P2P-INVITATION-ACCEPTED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d freq=%d"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                     *(undefined4 *)(plVar11 + 2),param_8);
        uVar7 = 0xf;
      }
      else {
        FUN_00416828(param_1,3,
                     "P2P-INVITATION-ACCEPTED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d",
                     *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                     *(undefined4 *)(plVar11 + 2));
        uVar7 = 0;
      }
      lVar10 = FUN_0042f1b4(param_1,plVar11,iVar8 == 3,0,param_8,0,0,0,0,0,uVar7,1);
    }
  }
  else {
    if (param_7 == '\x01') {
      if (plVar11 == (long *)0x0) {
        if (param_3 == (undefined1 *)0x0) {
          FUN_00416828(param_1,3,
                       "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x unknown-network"
                       ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,*param_6,param_6[1],param_6[2],
                       param_6[3],param_6[4],param_6[5]);
        }
        else {
          FUN_00416828(param_1,3,
                       "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x unknown-network"
                       ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,*param_6,param_6[1],param_6[2],
                       param_6[3],param_6[4],param_6[5],*param_3,param_3[1],param_3[2],param_3[3],
                       param_3[4],param_3[5]);
        }
      }
      else if ((*(int *)(plVar11 + 0x67) == 3) && (param_8 != 0)) {
        FUN_00416828(param_1,3,
                     "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d freq=%d"
                     ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,*(undefined4 *)(plVar11 + 2),param_8);
      }
      else {
        FUN_00416828(param_1,3,
                     "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d",uVar1,
                     uVar2,uVar3,uVar4,uVar5,uVar6,*(undefined4 *)(plVar11 + 2));
      }
      return param_1;
    }
    lVar10 = FUN_004161dc(2,
                          "P2P: Invitation from peer %02x:%02x:%02x:%02x:%02x:%02x was rejected (status %u)"
                          ,uVar1,uVar2);
  }
  return lVar10;
}

