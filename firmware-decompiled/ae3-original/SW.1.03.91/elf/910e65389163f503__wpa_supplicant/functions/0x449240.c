// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0x55 处的操作。
// rea decompile_all
// name: FUN_00449240
// address: 0x449240
// body: available
// range: 0x449240-0x4494f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00449240(long *param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  long lVar10;
  
  iVar5 = *(int *)(param_2 + 0x20);
  if (((iVar5 < 1) && (iVar5 = *(int *)(param_2 + 0x410), iVar5 < 1)) &&
     (iVar5 = *(int *)(param_2 + 0x24), iVar5 < 1)) {
    FUN_004384a0(param_1,
                 "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send Invitation Request"
                 ,*(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                 *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                 *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35));
  }
  else {
    if ((param_1[0x9a] == 0) || (lVar6 = *(long *)(param_1[0x9a] + 0x48), lVar6 == 0)) {
      lVar6 = 0;
    }
    else {
      lVar6 = *(long *)(lVar6 + 8);
    }
    lVar6 = FUN_00416fcc(lVar6 + 1000);
    if (lVar6 != 0) {
      cVar2 = *(char *)(param_2 + 0x21c) + '\x01';
      if (cVar2 == '\0') {
        cVar2 = '\x01';
      }
      *(char *)(param_2 + 0x21c) = cVar2;
      FUN_00441134(lVar6,3);
      uVar7 = FUN_004411b4(lVar6);
      if ((*(int *)((long)param_1 + 0x304) == 1) || (*(int *)((long)param_1 + 0x364) == 0)) {
        uVar9 = 0;
        uVar8 = 0;
      }
      else {
        uVar9 = *(undefined1 *)((long)param_1 + 0x481);
        uVar8 = (undefined1)param_1[0x90];
      }
      FUN_00441af8(lVar6,uVar8,uVar9);
      FUN_00441cd4(lVar6,*(int *)((long)param_1 + 0x364) != 0);
      if ((*(int *)((long)param_1 + 0x304) != 2) || ((*(uint *)(param_2 + 0x444) >> 0x12 & 1) == 0))
      {
        FUN_00441640(lVar6,*param_1,*(undefined1 *)((long)param_1 + 0xac),
                     *(undefined1 *)((long)param_1 + 0xad));
      }
      if ((int)param_1[0x62] != 0) {
        FUN_00441bcc(lVar6,param_1 + 0x61);
      }
      lVar1 = param_2 + 0x30;
      FUN_004417d4(lVar6,*param_1,param_1 + 0x16);
      if (param_3 == 0) {
        if (*(int *)((long)param_1 + 0x304) == 2) {
          param_3 = lVar1;
        }
        else {
          param_3 = *param_1 + 0x428;
        }
      }
      FUN_00441c34(lVar6,param_3,(long)param_1 + 0x314,param_1[0x67]);
      FUN_00441910(lVar6,param_1,param_2);
      FUN_00441214(lVar6,uVar7);
      FUN_004416c0(lVar6,param_1 + 0x9b,(int)param_1[0xcd]);
      if ((param_1[0x9a] != 0) && (*(long *)(param_1[0x9a] + 0x48) != 0)) {
        FUN_00448a0c(lVar6);
      }
      if (-1 < param_4) {
        FUN_00442524(param_1,lVar6,param_4,0);
      }
      if ((int)param_1[1] != 0) {
        FUN_00439a68(param_1,iVar5);
      }
      FUN_004384a0(param_1,"Sending Invitation Request");
      FUN_00438568(param_1,0xb);
      lVar10 = *param_1;
      uVar7 = *(undefined8 *)(lVar6 + 8);
      uVar3 = *(undefined8 *)(lVar6 + 0x10);
      *(undefined4 *)(param_1 + 0x55) = 8;
      iVar4 = *(int *)(param_2 + 0x454);
      param_1[6] = param_2;
      *(int *)(param_2 + 0x454) = iVar4 + 1;
      iVar5 = FUN_0043d330(param_1,iVar5,lVar1,lVar10 + 0x428,lVar1,uVar3,uVar7,500);
      if (iVar5 < 0) {
        FUN_004384a0(param_1,"Failed to send Action frame");
        FUN_00438614(param_1,0,0);
      }
      else {
        *(uint *)(param_2 + 0x444) = *(uint *)(param_2 + 0x444) | 0x80000;
      }
      FUN_0041711c(lVar6);
      return 0;
    }
  }
  return 0xffffffff;
}

