// 功能：功能未能确认；可见对 QListData::detach、QListData::remove 的调用。
// rea decompile_all
// name: FUN_001c1b50
// address: 0x1c1b50
// body: available
// range: 0x1c1b50-0x1c1cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1b50(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  ulong uVar13;
  undefined8 *local_10;
  undefined8 local_8;
  
  puVar1 = (undefined8 *)(param_1 + 0x78);
  local_8 = *(undefined8 *)(param_1 + 0x70);
  local_10 = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x70) = &QListData::shared_null;
  FUN_001c0ac0();
  FUN_001c0ac0(&local_10);
  lVar4 = FUN_001b99a4(param_3);
  lVar5 = FUN_001b9ac0(param_3);
  do {
    if (lVar5 == lVar4) {
      FUN_001c1a74(puVar1,param_4);
      return;
    }
    iVar3 = FUN_001c02bc(puVar1);
    if (0 < iVar3) {
      lVar6 = FUN_001c02cc(puVar1,0xffffffff);
      lVar7 = FUN_001b9ac0(puVar1);
      do {
        lVar6 = lVar6 + 8;
        if (lVar7 == lVar6) goto LAB_001c1cb4;
        cVar2 = FUN_001c026c(lVar6,lVar4);
      } while (cVar2 == '\0');
      lVar7 = FUN_001b99a4(puVar1);
      uVar13 = lVar6 - lVar7 >> 3;
      iVar12 = (int)uVar13;
      if ((-1 < iVar12) && (iVar12 < iVar3)) {
        cVar2 = FUN_001bd1f8(*puVar1);
        if (cVar2 != '\0') {
          uVar8 = FUN_001b99a4(puVar1);
          uVar9 = QListData::detach((int)puVar1);
          uVar10 = FUN_001b99a4(puVar1);
          uVar11 = FUN_001b9ac0(puVar1);
          FUN_001bf044(uVar10,uVar11,uVar8);
          cVar2 = FUN_001b88e8(uVar9);
          if (cVar2 == '\0') {
            FUN_001beb18(uVar9);
          }
        }
        FUN_001c02cc(puVar1,uVar13 & 0xffffffff);
        FUN_001b9960();
        QListData::remove((int)puVar1);
      }
    }
LAB_001c1cb4:
    lVar4 = lVar4 + 8;
  } while( true );
}

