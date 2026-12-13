// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00449950
// address: 0x449950
// body: available
// range: 0x449950-0x449c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x449c38 to 0x449240 FUN_00449240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00449950(long param_1,undefined1 *param_2,int param_3,undefined4 *param_4,void *param_5,
            size_t param_6,int param_7,undefined4 *param_8,int param_9,int param_10,int param_11)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = param_3;
  iVar6 = param_9;
  iVar7 = param_7;
  FUN_004384a0(param_1,
               "Request to invite peer %02x:%02x:%02x:%02x:%02x:%02x role=%d persistent=%d force_freq=%u"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_9,
               param_7);
  if (param_4 != (undefined4 *)0x0) {
    FUN_004384a0(param_1,"Invitation for BSSID %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_4
                 ,*(undefined1 *)((long)param_4 + 1),*(undefined1 *)((long)param_4 + 2),
                 *(undefined1 *)((long)param_4 + 3),*(undefined1 *)(param_4 + 1),
                 *(undefined1 *)((long)param_4 + 5),iVar2,iVar6,iVar7);
  }
  if (param_8 == (undefined4 *)0x0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  else {
    FUN_004384a0(param_1,"Invitation for GO Device Address %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_8,*(undefined1 *)((long)param_8 + 1),
                 *(undefined1 *)((long)param_8 + 2),*(undefined1 *)((long)param_8 + 3),
                 *(undefined1 *)(param_8 + 1),*(undefined1 *)((long)param_8 + 5),iVar2,iVar6,iVar7);
    *(undefined4 *)(param_1 + 0x48) = *param_8;
    uVar1 = *(undefined4 *)((long)param_8 + 2);
    *(long *)(param_1 + 0x40) = param_1 + 0x48;
    *(undefined4 *)(param_1 + 0x4a) = uVar1;
  }
  FUN_00416304(2,"Invitation for SSID",param_5,param_6);
  if (-1 < param_11) {
    FUN_004384a0(param_1,"Invitation to use Device Password ID %d",param_11);
  }
  *(int *)(param_1 + 0x50) = param_11;
  *(byte *)(param_1 + 0x54) =
       *(byte *)(param_1 + 0x54) & 0xfc | ((param_3 == 0 && param_9 != 0) && param_7 == 0);
  lVar4 = FUN_004374e0(param_1,param_2);
  if ((lVar4 == 0) ||
     (((*(int *)(lVar4 + 0x20) < 1 && (*(int *)(lVar4 + 0x410) < 1)) && (*(int *)(lVar4 + 0x24) < 1)
      ))) {
    FUN_004384a0(param_1,"Cannot invite unknown P2P Device %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  else {
    iVar2 = FUN_00439c28(param_1,lVar4,param_7,param_10,param_3 != 2);
    if (-1 < iVar2) {
      if ((param_9 == 0 || param_3 != 2) || (param_7 != 0 || param_10 != 0)) {
        uVar3 = *(uint *)(lVar4 + 0x444) & 0xfffbffff;
      }
      else {
        uVar3 = *(uint *)(lVar4 + 0x444) | 0x40000;
      }
      *(uint *)(lVar4 + 0x444) = uVar3;
      if (((*(uint *)(lVar4 + 0x444) >> 0xc & 1) != 0) && ((*(byte *)(lVar4 + 0x10a) >> 1 & 1) == 0)
         ) {
        FUN_004384a0(param_1,
                     "Cannot invite a P2P Device %02x:%02x:%02x:%02x:%02x:%02x that is in a group and is not discoverable"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      }
      iVar2 = *(int *)(param_1 + 8);
      *(undefined4 *)(lVar4 + 0x454) = 0;
      if (iVar2 != 0) {
        FUN_00439bac(param_1);
      }
      *(int *)(param_1 + 0x304) = param_3;
      *(uint *)(param_1 + 0x310) = (uint)(param_4 != (undefined4 *)0x0);
      if (param_4 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x308) = *param_4;
        *(undefined4 *)(param_1 + 0x30a) = *(undefined4 *)((long)param_4 + 2);
      }
      memcpy((void *)(param_1 + 0x314),param_5,param_6);
      *(size_t *)(param_1 + 0x338) = param_6;
      *(int *)(param_1 + 0x364) = param_9;
      uVar5 = FUN_00449240(param_1,lVar4,param_8,param_11);
      return uVar5;
    }
  }
  return 0xffffffff;
}

