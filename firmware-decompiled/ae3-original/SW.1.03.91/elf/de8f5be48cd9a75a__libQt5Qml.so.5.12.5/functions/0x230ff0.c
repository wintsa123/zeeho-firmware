// 功能：功能未能确认；可见对 QString::append、QString::resize 的调用。
// rea decompile_all
// name: FUN_00230ff0
// address: 0x230ff0
// body: available
// range: 0x230ff0-0x2311df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00230ff0(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar6 = 0;
  *param_1 = (long)&QArrayData::shared_null;
  iVar2 = *(int *)(*param_2 + 4);
  FUN_001f5a20(param_1,iVar2 + 2);
  FUN_001d14ec(param_1,0x22);
  do {
    if (iVar2 <= (int)lVar6) {
      FUN_001d14ec(param_1,0x22);
      return param_1;
    }
    uVar3 = *(ushort *)(*param_2 + lVar6 * 2 + *(long *)(*param_2 + 0x10));
    if (uVar3 == 0xc) {
      puVar5 = &DAT_003840cf;
LAB_002310cc:
      FUN_001d5efc(&local_10,puVar5);
      QString::append(param_1,local_10,uStack_8);
    }
    else {
      if (0xc < uVar3) {
        if (uVar3 == 0x22) {
          puVar5 = &DAT_003840d5;
        }
        else if (uVar3 == 0x5c) {
          puVar5 = &DAT_003840db;
        }
        else {
          if (uVar3 != 0xd) goto LAB_00231114;
          puVar5 = &DAT_003840d2;
        }
        goto LAB_002310cc;
      }
      if (uVar3 == 9) {
        puVar5 = &DAT_003840c6;
        goto LAB_002310cc;
      }
      if (uVar3 == 10) {
        puVar5 = &DAT_003840c9;
        goto LAB_002310cc;
      }
      if (uVar3 == 8) {
        puVar5 = &DAT_003840c3;
        goto LAB_002310cc;
      }
LAB_00231114:
      if (uVar3 < 0x20) {
        FUN_001d5efc(&local_10,&DAT_0038b7e0);
        QString::append(param_1,local_10,uStack_8);
        FUN_001f5a20(param_1,*(int *)(*param_1 + 4) + 2);
        FUN_001f59c8(param_1);
        lVar4 = *param_1;
        lVar1 = *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 2;
        *(ushort *)(lVar4 + lVar1) = (0xf < uVar3) + 0x30;
        *(ushort *)(lVar4 + lVar1 + 2) = (ushort)(byte)"0123456789abcdef"[(ulong)uVar3 & 0xf];
        QString::resize((int)param_1);
      }
      else {
        FUN_001d14ec(param_1,uVar3);
      }
    }
    lVar6 = lVar6 + 1;
  } while( true );
}

