// 功能：功能未能确认；可见将 param_1 写入 lVar10 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_0012cc58
// address: 0x12cc58
// body: available
// range: 0x12cc58-0x12ce3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012cc58(long *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = param_1[0x46];
  iVar2 = *(int *)((long)param_1 + 0x1cc);
  *(long **)(lVar10 + 0x50) = param_1;
  iVar5 = *(int *)((long)param_1 + 0x1d4);
  *(int *)(lVar10 + 0x28) = param_2;
  if (iVar5 == 0) {
    pcVar1 = FUN_0012d100;
    if (iVar2 != 0) {
      pcVar1 = FUN_0012d4d0;
    }
    *(code **)(lVar10 + 8) = pcVar1;
    iVar5 = FUN_0012ca14();
    if (iVar5 == 0) {
      puVar6 = &LAB_0012cb84;
    }
    else {
      puVar6 = &LAB_0012ca1c;
    }
    *(undefined1 **)(lVar10 + 0x18) = puVar6;
  }
  else if (iVar2 == 0) {
    *(code **)(lVar10 + 8) = FUN_0012d028;
  }
  else {
    *(code **)(lVar10 + 8) = FUN_0012d26c;
    iVar5 = FUN_0012ca20();
    if (iVar5 == 0) {
      puVar6 = &LAB_0012cbe4;
    }
    else {
      puVar6 = &LAB_0012ca28;
    }
    *(undefined1 **)(lVar10 + 0x20) = puVar6;
    if (*(long *)(lVar10 + 0x78) == 0) {
      uVar9 = (**(code **)param_1[1])(param_1,1,1000);
      *(undefined8 *)(lVar10 + 0x78) = uVar9;
    }
  }
  pcVar1 = FUN_0012d6e0;
  if (param_2 == 0) {
    pcVar1 = FUN_0012d7b4;
  }
  lVar11 = 0;
  *(code **)(lVar10 + 0x10) = pcVar1;
  do {
    if ((int)param_1[0x2e] <= (int)lVar11) {
      *(undefined8 *)(lVar10 + 0x6c) = 0;
      *(undefined8 *)(lVar10 + 0x40) = 0;
      uVar3 = *(undefined4 *)((long)param_1 + 0x13c);
      *(undefined4 *)(lVar10 + 0x48) = 0;
      *(undefined4 *)(lVar10 + 0x80) = uVar3;
      *(undefined4 *)(lVar10 + 0x84) = 0;
      return;
    }
    lVar7 = param_1[lVar11 + 0x2f];
    *(undefined4 *)(lVar10 + lVar11 * 4 + 0x58) = 0;
    if (iVar2 == 0) {
      if (*(int *)((long)param_1 + 0x1d4) == 0) {
        uVar4 = *(uint *)(lVar7 + 0x14);
        goto LAB_0012cdb4;
      }
    }
    else {
      uVar4 = *(uint *)(lVar7 + 0x18);
      *(uint *)(lVar10 + 0x68) = uVar4;
LAB_0012cdb4:
      if (param_2 == 0) {
        FUN_00114040(param_1,iVar2 == 0,uVar4,lVar10 + ((long)(int)uVar4 + 0x11) * 8);
      }
      else {
        if (3 < uVar4) {
          puVar8 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar8 + 5) = 0x34;
          *(uint *)((long)puVar8 + 0x2c) = uVar4;
          (*(code *)*puVar8)(param_1);
        }
        lVar7 = lVar10 + (long)(int)uVar4 * 8;
        if (*(long *)(lVar7 + 0xa8) == 0) {
          uVar9 = (**(code **)param_1[1])(param_1,1,0x808);
          *(undefined8 *)(lVar7 + 0xa8) = uVar9;
        }
        memset(*(void **)(lVar7 + 0xa8),0,0x808);
      }
    }
    lVar11 = lVar11 + 1;
  } while( true );
}

