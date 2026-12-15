// 功能：功能未能确认；函数体调用了 FUN_001b99a4、FUN_001b9ac0。
// rea decompile_all
// name: FUN_003061ec
// address: 0x3061ec
// body: available
// range: 0x3061ec-0x306403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003061ec(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  QString *pQVar7;
  undefined8 *puVar8;
  undefined8 *local_8;
  
  local_8 = &QMapDataBase::shared_null;
  puVar2 = (undefined8 *)FUN_001b99a4();
  do {
    puVar3 = (undefined8 *)FUN_001b9ac0(param_2);
    if (puVar3 == puVar2) {
      FUN_0030b504(param_1,&local_8);
      cVar1 = FUN_001b88e8(local_8);
      if (cVar1 == '\0') {
        FUN_0030b408(local_8);
      }
      return param_1;
    }
    pQVar7 = (QString *)*puVar2;
    if (((param_3 == -1) || (*(int *)(pQVar7 + 0x10) == param_3)) &&
       ((param_4 == -1 || (*(int *)(pQVar7 + 0x14) <= param_4)))) {
      FUN_0030bbb0(&local_8);
      puVar3 = (undefined8 *)0x0;
      puVar5 = (undefined8 *)local_8[2];
      if ((undefined8 *)local_8[2] == (undefined8 *)0x0) {
LAB_00306284:
        puVar3 = local_8 + 1;
      }
      else {
        do {
          cVar1 = operator<((QString *)(puVar5 + 3),pQVar7);
          if (cVar1 == '\0') {
            puVar8 = (undefined8 *)puVar5[1];
            puVar3 = puVar5;
          }
          else {
            puVar8 = (undefined8 *)puVar5[2];
          }
          puVar5 = puVar8;
        } while (puVar8 != (undefined8 *)0x0);
        if ((puVar3 == (undefined8 *)0x0) ||
           (cVar1 = operator<(pQVar7,(QString *)(puVar3 + 3)), cVar1 != '\0')) goto LAB_00306284;
      }
      FUN_0030bbb0(&local_8);
      pQVar7 = (QString *)*puVar2;
      if ((puVar3 == local_8 + 1) || (*(int *)((long)puVar3 + 0x34) < *(int *)(pQVar7 + 0x14))) {
        FUN_0030bbb0(&local_8);
        bVar4 = true;
        puVar8 = (undefined8 *)0x0;
        puVar3 = (undefined8 *)local_8[2];
        puVar5 = local_8 + 1;
        while (puVar6 = puVar3, puVar6 != (undefined8 *)0x0) {
          cVar1 = operator<((QString *)(puVar6 + 3),pQVar7);
          if (cVar1 != '\0') {
            puVar3 = (undefined8 *)puVar6[2];
          }
          else {
            puVar3 = (undefined8 *)puVar6[1];
            puVar8 = puVar6;
          }
          bVar4 = cVar1 == '\0';
          puVar5 = puVar6;
        }
        if ((puVar8 == (undefined8 *)0x0) ||
           (cVar1 = operator<(pQVar7,(QString *)(puVar8 + 3)), cVar1 != '\0')) {
          FUN_0030a5f4(local_8,pQVar7,pQVar7,puVar5,bVar4);
        }
        else {
          QString::operator=((QString *)(puVar8 + 4),pQVar7);
          QString::operator=((QString *)(puVar8 + 5),pQVar7 + 8);
          *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(pQVar7 + 0x10);
          *(undefined4 *)((long)puVar8 + 0x34) = *(undefined4 *)(pQVar7 + 0x14);
        }
      }
    }
    puVar2 = puVar2 + 1;
  } while( true );
}

