// 功能：功能未能确认；检查 uVar7 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004bffd8
// address: 0x4bffd8
// body: available
// range: 0x4bffd8-0x4c01b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bffd8(undefined8 param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined *local_18;
  char *local_10;
  uint local_8;
  uint uStack_4;
  
  uVar7 = FUN_004c6410(param_2,"^etvAnbu");
  plVar11 = (long *)(param_2 + (long)DAT_00526cd0 * 8);
  if (*(long *)(param_2 + (long)DAT_00526cd0 * 8) == 0) {
    plVar11 = plVar11 + -1;
    *plVar11 = (long)&DAT_0050d204;
  }
  if ((uVar7 & 7) == 0) {
    uVar3 = (uint)uVar7 >> 4;
    if ((uVar3 & 3) == 0) goto LAB_004c0190;
    local_8 = (uint)((uVar7 & 0xffffffff ^ 0x20) >> 5) & 1;
    uStack_4 = uVar3 & 2;
    local_28 = 6;
    local_24 = 1;
    uStack_20 = 1;
    local_18 = &DAT_0050eab6;
    local_10 = "\n";
    do {
      FUN_004c94ec(&local_28,*plVar11);
      plVar11 = plVar11 + 1;
      uVar8 = 0;
    } while (*plVar11 != 0);
  }
  else {
    bVar2 = (uVar7 & 0x30) != 0;
    uVar3 = 10;
    if ((uVar7 & 0x30) == 0) {
      uVar3 = 0x100;
    }
    uVar4 = 10;
    if ((uVar7 & 0x20) == 0) {
      uVar4 = 0x100;
    }
    iVar9 = 0;
    uVar8 = 0;
    do {
      iVar5 = FUN_004cad24(*plVar11);
      if (-1 < iVar5) {
        while( true ) {
          iVar6 = FUN_00402430(iVar5,&DAT_00529388,0x400);
          if (iVar6 < 0) break;
          if (iVar6 == 0) goto LAB_004c0124;
          lVar10 = 0;
          do {
            bVar1 = *(byte *)((long)&DAT_00529388 + lVar10);
            if ((bVar2) && (bVar1 != uVar4)) {
              iVar9 = iVar9 + 1;
              FUN_00429608("%6u  ",iVar9);
            }
            lVar10 = lVar10 + 1;
            bVar2 = bVar1 == uVar3;
            FUN_004c961c((uint)bVar1,&local_28,uVar7 & 0xffffffff);
            FUN_0042ef60(&local_28,PTR_DAT_00525948);
          } while ((int)lVar10 < iVar6);
        }
      }
      uVar8 = 1;
LAB_004c0124:
      plVar11 = plVar11 + 1;
    } while (*plVar11 != 0);
  }
  FUN_004c5bb0(uVar8);
LAB_004c0190:
  FUN_004c568c(plVar11);
  return;
}

