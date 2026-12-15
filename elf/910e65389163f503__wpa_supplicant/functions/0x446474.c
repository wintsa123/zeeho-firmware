// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00446474
// address: 0x446474
// body: available
// range: 0x446474-0x44694b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00446474(long *param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  short sVar9;
  undefined2 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  size_t sVar15;
  undefined8 uVar16;
  char *pcVar17;
  code *pcVar18;
  long lVar19;
  long lVar20;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  if (((param_4 < 1) && (param_4 = *(int *)(param_2 + 0x20), param_4 < 1)) &&
     (param_4 = *(int *)(param_2 + 0x410), param_4 < 1)) {
    uVar3 = *(undefined1 *)(param_2 + 0x35);
    uVar4 = *(undefined1 *)(param_2 + 0x34);
    uVar5 = *(undefined1 *)(param_2 + 0x33);
    uVar6 = *(undefined1 *)(param_2 + 0x32);
    uVar7 = *(undefined1 *)(param_2 + 0x31);
    uVar8 = *(undefined1 *)(param_2 + 0x30);
    pcVar17 = 
    "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send Provision Discovery Request"
    ;
LAB_004464e0:
    FUN_004384a0(param_1,pcVar17,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3);
    return 0xffffffff;
  }
  if (((*(uint *)(param_2 + 0x444) >> 0xc & 1) != 0) && ((*(byte *)(param_2 + 0x10a) >> 1 & 1) == 0)
     ) {
    pcVar17 = 
    "Cannot use PD with P2P Device %02x:%02x:%02x:%02x:%02x:%02x that is in a group and is not discoverable"
    ;
    uVar3 = *(undefined1 *)(param_2 + 0x35);
    uVar4 = *(undefined1 *)(param_2 + 0x34);
    uVar5 = *(undefined1 *)(param_2 + 0x33);
    uVar6 = *(undefined1 *)(param_2 + 0x32);
    uVar7 = *(undefined1 *)(param_2 + 0x31);
    uVar8 = *(undefined1 *)(param_2 + 0x30);
    goto LAB_004464e0;
  }
  lVar14 = param_1[0x93];
  if (lVar14 != 0) {
    iVar12 = *(int *)(lVar14 + 4);
    sVar9 = *(short *)(lVar14 + 0x10);
    if (iVar12 == 0xc) {
      if (sVar9 == 8) {
LAB_0044657c:
        uVar10 = 0x100;
      }
      else if (sVar9 == 0x100) {
LAB_004465c0:
        uVar10 = 8;
      }
      else {
LAB_004465c8:
        uVar10 = 0x1000;
      }
      *(undefined2 *)(param_2 + 0x440) = uVar10;
    }
    else {
      if (sVar9 == 0) {
        if ((*(ushort *)(param_2 + 0x108) >> 0xc & 1) != 0) goto LAB_004465c8;
        if ((*(ushort *)(param_2 + 0x108) >> 3 & 1) != 0) goto LAB_004465c0;
        goto LAB_0044657c;
      }
      *(short *)(param_2 + 0x440) = sVar9;
    }
    FUN_004384a0(param_1,
                 "Building PD Request based on P2PS config method 0x%x status %d --> req_config_methods 0x%x"
                 ,sVar9,iVar12,*(undefined2 *)(param_2 + 0x440));
    iVar12 = FUN_00439c28(param_1,param_2,*(undefined4 *)(param_1[0x93] + 0x24),
                          *(undefined4 *)(param_1[0x93] + 0x28),1);
    if (iVar12 < 0) {
      return 0xffffffff;
    }
  }
  uVar3 = *(undefined1 *)(param_2 + 0x21c);
  lVar14 = param_2;
  if (param_3 == 0) {
    lVar14 = 0;
  }
  uVar10 = *(undefined2 *)(param_2 + 0x440);
  if ((param_1[0x9a] == 0) || (lVar19 = *(long *)(param_1[0x9a] + 0x20), lVar19 == 0)) {
    lVar19 = 0;
  }
  else {
    lVar19 = *(long *)(lVar19 + 8);
  }
  if (param_1[0x93] != 0) {
    sVar15 = strlen((char *)(param_1[0x93] + 0x2c));
    lVar19 = lVar19 + 0x2d + sVar15;
  }
  lVar19 = FUN_00416fcc(lVar19 + 1000);
  if (lVar19 == 0) {
    return 0xffffffff;
  }
  FUN_00441134(lVar19,7,uVar3);
  uVar16 = FUN_004411b4(lVar19);
  if (param_1[0x93] == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0x32;
    if (*(int *)((long)param_1 + 0x40c) == 0) {
      uVar11 = 0x22;
    }
    if (*(int *)(*param_1 + 0x478) != 0) {
      uVar11 = uVar11 | 8;
    }
  }
  lVar1 = param_2 + 0x30;
  FUN_00441500(lVar19,*(byte *)(param_1 + 0x57) & 0xfd,uVar11);
  FUN_00441910(lVar19,param_1,0);
  lVar20 = param_1[0x93];
  if (lVar20 == 0) {
    if (lVar14 != 0) {
      FUN_00441c34(lVar19,lVar14 + 0x30,lVar14 + 0x414,*(undefined8 *)(lVar14 + 0x438));
    }
    goto LAB_004467f8;
  }
  local_40 = *(undefined1 *)(lVar20 + 0x20);
  local_3f = 0;
  uVar11 = (uint)(*(uint *)(lVar20 + 4) != 0xc) & ~*(uint *)(lVar20 + 4) >> 0x1f;
  if ((uVar11 == 0) && ((*(byte *)(lVar20 + 0x12) & 5) != 0)) {
    FUN_004461dc(param_1,param_2,lVar19);
  }
  if (*(int *)(lVar20 + 4) < 0) {
    *(undefined2 *)(lVar20 + 0x10) = uVar10;
  }
  else {
    FUN_004418c0(lVar19);
  }
  if (uVar11 == 0) {
    pcVar18 = *(code **)(*param_1 + 0x578);
    if ((pcVar18 == (code *)0x0) ||
       (iVar12 = (*pcVar18)(*(undefined8 *)(*param_1 + 0x4a8),lVar1,0,0,auStack_38,auStack_20,
                            &local_28,auStack_30), iVar12 == 0)) {
      if ((*(byte *)(lVar20 + 0x12) & 3) != 0) {
        iVar12 = 0;
        goto LAB_004468c4;
      }
LAB_00446700:
      iVar12 = 0;
LAB_00446704:
      if ((*(byte *)(lVar20 + 0x12) & 5) == 0) goto LAB_00446714;
    }
    else {
LAB_004468c4:
      FUN_004417d4(lVar19,*param_1,param_1 + 0x16);
      if (iVar12 == 0) goto LAB_00446700;
      iVar13 = FUN_004461a0(auStack_30);
      if (iVar13 != 0) goto LAB_00446704;
    }
    FUN_00441640(lVar19,*param_1,*(undefined1 *)((long)param_1 + 0xac),
                 *(undefined1 *)((long)param_1 + 0xad));
  }
  else {
    iVar12 = 0;
  }
LAB_00446714:
  if ((*(int *)(lVar20 + 4) < 0) && (*(char *)(lVar20 + 0x2c) != '\0')) {
    FUN_00441fd8(lVar19,lVar20 + 0x2c);
  }
  if (uVar11 == 0) {
    FUN_0044206c(lVar19,*(undefined1 *)(lVar20 + 0x12));
  }
  FUN_004420bc(lVar19,*(undefined4 *)(lVar20 + 8),lVar20 + 0x1a);
  if (uVar11 == 0) {
    if (((iVar12 != 0) || (*(char *)(lVar20 + 0x12) == '\x01')) ||
       ((byte)(*(char *)(lVar20 + 0x12) - 5U) < 2)) {
      FUN_00441af8(lVar19,(char)param_1[0x90],*(undefined1 *)((long)param_1 + 0x481));
    }
    lVar14 = *param_1;
    FUN_004415c0(lVar19,lVar14,*(undefined1 *)(lVar14 + 3),*(undefined1 *)(lVar14 + 4));
  }
  FUN_00442378(lVar19,*(undefined4 *)(lVar20 + 0xc),lVar20 + 0x14);
  FUN_0044241c(lVar19,2,&local_40);
  if (((iVar12 != 0) &&
      (FUN_0044249c(lVar19,auStack_38,auStack_20,local_28), (*(byte *)(lVar20 + 0x12) & 0xfd) == 0))
     && (iVar12 = FUN_004461a0(auStack_30), iVar12 == 0)) {
    FUN_00441b64(lVar19,auStack_30);
  }
LAB_004467f8:
  FUN_00441214(lVar19,uVar16);
  FUN_004463cc(lVar19,uVar10);
  if ((param_1[0x9a] != 0) && (*(long *)(param_1[0x9a] + 0x20) != 0)) {
    FUN_004462e4(lVar19);
  }
  if ((int)param_1[1] != 0) {
    FUN_00439a68(param_1,param_4);
  }
  uVar16 = *(undefined8 *)(lVar19 + 8);
  uVar2 = *(undefined8 *)(lVar19 + 0x10);
  *(undefined4 *)(param_1 + 0x55) = 6;
  iVar12 = FUN_0043d330(param_1,param_4,lVar1,*param_1 + 0x428,lVar1,uVar2,uVar16,200);
  if (iVar12 < 0) {
    FUN_004384a0(param_1,"Failed to send Action frame");
    FUN_0041711c(lVar19);
    return 0xffffffff;
  }
  *(undefined4 *)((long)param_1 + 0x471) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)((long)param_1 + 0x473) = *(undefined4 *)(param_2 + 0x32);
  FUN_0041711c(lVar19);
  return 0;
}

