// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00110354
// address: 0x110354
// body: available
// range: 0x110354-0x110a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110354(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_2 + 0x98);
  if (((*(int *)(param_1 + 0x1ac) != -1) && (*(int *)(param_1 + 0x180) != 0)) &&
     (*(int *)(param_1 + 0x188) == -1)) {
    uVar3 = FUN_0010f6ac();
    *(undefined4 *)(param_1 + 0x188) = uVar3;
  }
  iVar1 = *(int *)(param_1 + 0x15c);
  if (iVar1 == 0x7f) {
    lVar9 = FUN_00110254(param_1);
  }
  else {
    if (iVar1 < 0x80) {
      if ((iVar1 == 0x77) && (*(undefined4 *)(param_1 + 0x164) = 1, *(int *)(param_1 + 0x188) != -1)
         ) {
        lVar9 = FUN_0010f5d8(param_1,0x20);
        *(undefined4 *)(lVar9 + 0x18) = 0;
        lVar5 = FUN_0010f5d8(param_1,0x54);
        *(undefined4 *)(lVar5 + 0x18) = 0xfffff000;
        FUN_0011023c(lVar9,lVar5);
        lVar5 = FUN_0010f5d8(param_1,0x15);
        *(undefined4 *)(lVar5 + 0x18) = 0x80211000;
        FUN_0011023c(lVar9,lVar5);
        lVar6 = FUN_0010f5d8(param_1,0x20);
        *(undefined4 *)(lVar6 + 0x18) = 4;
        FUN_0011023c(lVar9,lVar6);
        *(long *)(lVar5 + 8) = lVar6;
        lVar6 = FUN_0010f5d8(param_1,5);
        *(undefined4 *)(lVar6 + 0x18) = 1;
        FUN_0011023c(lVar9,lVar6);
        lVar7 = FUN_0010f5d8(param_1,0);
        *(undefined4 *)(lVar7 + 0x18) = 0x90;
        FUN_0011023c(lVar9,lVar7);
        *(long *)(lVar5 + 0x10) = lVar7;
        lVar5 = FUN_0010f5d8(param_1,2);
        *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(param_1 + 0x188);
        FUN_0011023c(lVar9,lVar5);
        *(long *)(lVar6 + 0x10) = lVar5;
LAB_001104e8:
        uVar10 = FUN_0010f5d8(param_1,7);
        FUN_0011023c(lVar9,uVar10);
        goto LAB_00110500;
      }
    }
    else if (iVar1 == 0xa3) {
      if (*(int *)(param_1 + 0x188) != -1) {
        lVar9 = FUN_0010f5d8(param_1,0x20);
        *(undefined4 *)(lVar9 + 0x18) = 4;
        lVar5 = FUN_0010f5d8(param_1,2);
        *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(param_1 + 0x188);
        FUN_0011023c(lVar9,lVar5);
        goto LAB_001104e8;
      }
    }
    else if (iVar1 == 0xc0) {
      lVar9 = FUN_00110254(param_1);
      goto LAB_00110500;
    }
    lVar9 = 0;
  }
LAB_00110500:
  iVar1 = *(int *)(param_1 + 0x15c);
  if (iVar1 == 0x7f) {
LAB_00110520:
    if (*(int *)(param_1 + 0x1ac) == -1) goto LAB_001109a0;
    uVar10 = *(undefined8 *)(lVar11 + 8);
    *(undefined4 *)(param_1 + 0x164) = 1;
    if (lVar9 == 0) {
      lVar9 = FUN_0010f5d8(param_1);
      *(undefined4 *)(lVar9 + 0x18) = *(undefined4 *)(param_1 + 0x19c);
    }
    uVar4 = FUN_0010f5d8(param_1,0x87);
    FUN_0011023c(lVar9,uVar4);
    lVar5 = FUN_0010f5d8(param_1,4);
    *(undefined4 *)(lVar5 + 0x18) = 0x18;
    FUN_0011023c(lVar9,lVar5);
    lVar5 = FUN_0010f5d8(param_1,2);
    *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(param_1 + 0x1ac);
    FUN_0011023c(lVar9,lVar5);
    lVar5 = FUN_0010f5d8(param_1,0x50);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    FUN_0011023c(lVar9,lVar5);
    lVar5 = FUN_0010f5d8(param_1,0x45);
    *(undefined4 *)(lVar5 + 0x18) = 8;
    FUN_0011023c(lVar9,lVar5);
    lVar6 = FUN_0010f5d8(param_1,0x45);
    *(long *)(lVar5 + 8) = lVar6;
    *(undefined4 *)(lVar6 + 0x18) = 4;
    FUN_0011023c(lVar9,lVar6);
    *(undefined8 *)(lVar5 + 0x10) = uVar10;
    *(undefined8 *)(lVar6 + 8) = uVar10;
    lVar5 = FUN_0010f5d8(param_1,0x45);
    *(long *)(lVar6 + 0x10) = lVar5;
    *(undefined4 *)(lVar5 + 0x18) = 0x80;
    FUN_0011023c(lVar9,lVar5);
    lVar6 = FUN_0010f5d8(param_1,0x60);
    uVar3 = *(undefined4 *)(param_1 + 0x1ac);
    *(long *)(lVar5 + 8) = lVar6;
    *(undefined4 *)(lVar6 + 0x18) = uVar3;
    FUN_0011023c(lVar9,lVar6);
    lVar6 = FUN_0010f5d8(param_1,4);
    *(undefined4 *)(lVar6 + 0x18) = 2;
    FUN_0011023c(lVar9,lVar6);
    lVar6 = FUN_0010f5d8(param_1,2);
    *(undefined4 *)(lVar6 + 0x18) = *(undefined4 *)(param_1 + 0x1ac);
    FUN_0011023c(lVar9,lVar6);
    if (*(int *)(param_1 + 0x154) == 0x7f) {
      lVar6 = FUN_0010f5d8(param_1,0x20);
      *(long *)(lVar5 + 0x10) = lVar6;
      *(undefined4 *)(lVar6 + 0x18) = 4;
      FUN_0011023c(lVar9,lVar6);
      lVar5 = FUN_0010f5d8(param_1,0x45);
      *(undefined4 *)(lVar5 + 0x18) = 0x2000000;
      FUN_0011023c(lVar9,lVar5);
      *(undefined8 *)(lVar5 + 0x10) = uVar10;
      lVar6 = FUN_0010f5d8(param_1,0x45);
      *(undefined4 *)(lVar6 + 0x18) = 0x80;
      FUN_0011023c(lVar9,lVar6);
      *(long *)(lVar5 + 8) = lVar6;
      *(undefined8 *)(lVar6 + 8) = uVar10;
      lVar5 = FUN_0010f5d8(param_1,0x45);
      *(undefined4 *)(lVar5 + 0x18) = 0x1000000;
      FUN_0011023c(lVar9,lVar5);
      *(long *)(lVar6 + 0x10) = lVar5;
      lVar6 = FUN_0010f5d8(param_1,0x30);
      *(undefined4 *)(lVar6 + 0x18) = 0x10;
      FUN_0011023c(lVar9,lVar6);
      *(long *)(lVar5 + 8) = lVar6;
      lVar6 = FUN_0010f5d8(param_1,0x45);
      *(undefined4 *)(lVar6 + 0x18) = 0x20;
      FUN_0011023c(lVar9,lVar6);
      lVar7 = FUN_0010f5d8(param_1,0x30);
      *(undefined4 *)(lVar7 + 0x18) = 8;
      FUN_0011023c(lVar9,lVar7);
      *(long *)(lVar5 + 0x10) = lVar7;
      lVar5 = FUN_0010f5d8(param_1,0x45);
      *(undefined4 *)(lVar5 + 0x18) = 0x20;
      FUN_0011023c(lVar9,lVar5);
      lVar7 = FUN_0010f5d8(param_1,0x60);
      *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(param_1 + 0x1ac);
      FUN_0011023c(lVar9,lVar7);
      lVar8 = FUN_0010f5d8(param_1,4);
      *(undefined4 *)(lVar8 + 0x18) = 3;
      FUN_0011023c(lVar9,lVar8);
      lVar8 = FUN_0010f5d8(param_1,0x54);
      *(undefined4 *)(lVar8 + 0x18) = 0xfffffffc;
      FUN_0011023c(lVar9,lVar8);
      lVar8 = FUN_0010f5d8(param_1,2);
      *(undefined4 *)(lVar8 + 0x18) = *(undefined4 *)(param_1 + 0x1ac);
      FUN_0011023c(lVar9,lVar8);
      *(long *)(lVar6 + 8) = lVar7;
      *(undefined8 *)(lVar6 + 0x10) = uVar10;
      *(long *)(lVar5 + 8) = lVar7;
    }
    *(undefined8 *)(lVar5 + 0x10) = uVar10;
  }
  else {
    if (0x7f < iVar1) {
      if (iVar1 != 0xa3) {
        bVar2 = iVar1 == 0xc0;
        goto LAB_0011051c;
      }
      goto LAB_00110520;
    }
    if (iVar1 == 0x69) goto LAB_00110520;
    bVar2 = iVar1 == 0x77;
LAB_0011051c:
    if (bVar2) goto LAB_00110520;
LAB_001109a0:
    if (lVar9 == 0) {
      if (*(int *)(param_1 + 0x1c4) == 0) goto LAB_00110884;
      if (*(int *)(param_1 + 0x1ac) == -1) {
        uVar3 = FUN_0010f6ac(param_1);
        *(undefined4 *)(param_1 + 0x1ac) = uVar3;
      }
      if (*(int *)(param_1 + 0x1b8) == -1) {
        uVar3 = FUN_0010f6ac(param_1);
        *(undefined4 *)(param_1 + 0x1b8) = uVar3;
      }
      lVar9 = FUN_0010f5d8(param_1,0);
      *(undefined4 *)(lVar9 + 0x18) = 0;
      lVar5 = FUN_0010f5d8(param_1,2);
      *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(param_1 + 0x1ac);
      FUN_0011023c(lVar9,lVar5);
      lVar5 = FUN_0010f5d8(param_1,2);
      *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(param_1 + 0x1b8);
      FUN_0011023c(lVar9,lVar5);
    }
  }
  FUN_0011023c(lVar9,*(undefined8 *)(lVar11 + 8));
  *(long *)(lVar11 + 8) = lVar9;
LAB_00110884:
  if (*(int *)(param_1 + 0x154) == 0xc0) {
    lVar11 = FUN_0010f5d8(param_1,0x20);
    *(undefined4 *)(lVar11 + 0x18) = 4;
    lVar9 = FUN_0010f5a8(param_1,0x15);
    *(long *)(lVar9 + 8) = lVar11;
    *(undefined4 *)(lVar9 + 0x28) = 0x69000000;
    FUN_00110134(lVar9,param_2);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x150);
  lVar11 = FUN_0010f5a8(param_1,6);
  *(undefined4 *)(lVar11 + 0x28) = uVar3;
  FUN_0010f37c(param_2,lVar11);
  *(uint *)(param_2 + 0x44) = (uint)(*(int *)(param_2 + 0x44) == 0);
  lVar11 = FUN_0010f5a8(param_1,6);
  *(undefined4 *)(lVar11 + 0x28) = 0;
  FUN_0010f37c(param_2,lVar11);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_2 + 0x98);
  return;
}

