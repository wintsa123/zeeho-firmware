// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x6d 处的操作。
// rea decompile_all
// name: FUN_00439660
// address: 0x439660
// body: available
// range: 0x439660-0x439a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00439660(long *param_1,int param_2,int param_3,int param_4,long param_5,undefined4 *param_6,
                undefined4 param_7,byte param_8,undefined8 *param_9,int param_10)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 local_4;
  undefined1 local_3;
  
  uVar1 = (uint)param_8;
  FUN_004384a0(param_1,"Starting find (type=%d)");
  FUN_0041af0c(param_1 + 0x76);
  if ((int)param_1[0x6f] != 0) {
    FUN_004384a0(param_1,"p2p_scan is already running");
  }
  *(undefined4 *)((long)param_1 + 0x394) = 0;
  free((void *)param_1[0x73]);
  param_1[0x73] = 0;
  if (param_5 != 0 && param_4 != 0) {
    lVar5 = FUN_0041b4cc(param_5,param_4 << 3);
    param_1[0x73] = lVar5;
    if (lVar5 == 0) {
      return -1;
    }
    *(int *)((long)param_1 + 0x394) = param_4;
  }
  if (param_6 == (undefined4 *)0x0) {
    param_1[0x74] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x75) = *param_6;
    *(undefined4 *)((long)param_1 + 0x3aa) = *(undefined4 *)((long)param_6 + 2);
    param_1[0x74] = (long)(param_1 + 0x75);
  }
  if (param_8 == 0 || param_9 == (undefined8 *)0x0) {
    *(undefined1 *)((long)param_1 + 0x4a6) = 0;
  }
  else {
    if (uVar1 == 1) {
      if (((char *)*param_9 == (char *)0x0) || (*(char *)*param_9 == '\0')) {
        FUN_004384a0(param_1,"ASP search");
        goto LAB_00439884;
      }
LAB_00439894:
      iVar4 = 0;
      for (lVar5 = 0; (int)lVar5 < (int)uVar1; lVar5 = lVar5 + 1) {
        iVar3 = FUN_0043742c(param_1,param_9[lVar5],&local_8);
        if (iVar3 != 0) {
          FUN_004384a0(param_1,"Seek service %s hash %02x:%02x:%02x:%02x:%02x:%02x",param_9[lVar5],
                       local_8,uStack_7,uStack_6,uStack_5,local_4,local_3);
          *(uint *)((long)param_1 + (long)(iVar4 * 6) + 0x4a7) =
               CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8)));
          *(uint *)((long)param_1 + (long)(iVar4 * 6) + 0x4a9) =
               CONCAT13(local_3,CONCAT12(local_4,CONCAT11(uStack_5,uStack_6)));
          iVar4 = iVar4 + 1;
        }
      }
      *(char *)((long)param_1 + 0x4cb) = (char)iVar4;
    }
    else {
      if (uVar1 < 7) goto LAB_00439894;
LAB_00439884:
      *(undefined1 *)((long)param_1 + 0x4cb) = 0;
    }
    *(undefined1 *)((long)param_1 + 0x4a6) = 1;
  }
  if ((*(char *)((long)param_1 + 0x4cb) == '\0') && (*(char *)((long)param_1 + 0x4a6) != '\0')) {
    *(undefined1 *)((long)param_1 + 0x4cb) = 1;
    *(int *)((long)param_1 + 0x4a7) = (int)param_1[0x94];
    *(undefined4 *)((long)param_1 + 0x4a9) = *(undefined4 *)((long)param_1 + 0x4a2);
  }
  *(undefined4 *)((long)param_1 + 0x37c) = 0;
  FUN_00438838(param_1);
  if (*(int *)((long)param_1 + 0x2ac) != 0) {
    FUN_004384a0(param_1,"Clear pending_listen_freq for p2p_find");
    *(undefined4 *)((long)param_1 + 0x2ac) = 0;
  }
  (**(code **)(*param_1 + 0x4e0))(*(undefined8 *)(*param_1 + 0x4a8));
  *(int *)(param_1 + 0x6d) = param_3;
  *(byte *)((long)param_1 + 0x376) = *(byte *)((long)param_1 + 0x376) & 0xfe;
  if (param_10 - 0x96cU < 0x33) {
    if ((0x4000002000001U >> ((ulong)(param_10 - 0x96cU) & 0x3f) & 1) == 0) goto LAB_004397cc;
LAB_00439934:
    *(undefined4 *)((long)param_1 + 0x36c) = 0;
  }
  else {
    if (param_10 == 0xec40) goto LAB_00439934;
LAB_004397cc:
    *(int *)((long)param_1 + 0x36c) = param_10;
  }
  for (plVar6 = (long *)param_1[3]; plVar6 != param_1 + 3; plVar6 = (long *)*plVar6) {
    *(undefined4 *)(plVar6 + 0x8b) = 0;
    *(uint *)((long)plVar6 + 0x444) = *(uint *)((long)plVar6 + 0x444) & 0xfffffffd;
  }
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  FUN_00438568(param_1,1);
  *(undefined4 *)(param_1 + 0x91) = 0;
  *(undefined4 *)((long)param_1 + 0x484) = param_7;
  FUN_0041bce8(FUN_00439bb8,param_1,0);
  *(int *)(param_1 + 0x6e) = param_2;
  if (param_2 != 0) {
    FUN_0041bba8(param_2,0,FUN_00439bb8,param_1,0);
  }
  if (param_3 == 1) {
    lVar5 = *param_1;
    uVar8 = 0;
    uVar2 = *(undefined4 *)((long)param_1 + 0x394);
    lVar9 = param_1[0x73];
    pcVar10 = *(code **)(lVar5 + 0x4b8);
  }
  else {
    if (param_3 == 0) {
      uVar2 = *(undefined4 *)((long)param_1 + 0x394);
      lVar9 = param_1[0x73];
      pcVar10 = *(code **)(*param_1 + 0x4b8);
      uVar7 = *(undefined8 *)(*param_1 + 0x4a8);
      if (0 < param_10) {
        uVar8 = 2;
        iVar4 = param_10;
        goto LAB_00439980;
      }
    }
    else if (param_3 != 2) {
      return -1;
    }
    lVar5 = *param_1;
    uVar2 = *(undefined4 *)((long)param_1 + 0x394);
    lVar9 = param_1[0x73];
    pcVar10 = *(code **)(lVar5 + 0x4b8);
    uVar8 = 1;
  }
  uVar7 = *(undefined8 *)(lVar5 + 0x4a8);
  iVar4 = 0;
LAB_00439980:
  iVar4 = (*pcVar10)(uVar7,uVar8,iVar4,uVar2,lVar9,param_6,0);
  if (iVar4 != 0) {
    if ((int)param_1[0x6f] == 0) {
      FUN_004384a0(param_1,"Failed to start p2p_scan");
      FUN_00438568(param_1,0);
      FUN_0041bce8(FUN_00439bb8,param_1,0);
      return iVar4;
    }
    FUN_004384a0(param_1,"Failed to start p2p_scan - another p2p_scan was already running");
    if ((param_3 == 2) || (param_10 == 0 && param_3 == 0)) {
      *(byte *)((long)param_1 + 0x376) = *(byte *)((long)param_1 + 0x376) | 1;
    }
  }
  return 0;
}

