// 功能：功能未能确认；函数体调用了 FUN_0040198c、FUN_003ffcc8。
// rea decompile_all
// name: FUN_00409de4
// address: 0x409de4
// body: available
// range: 0x409de4-0x409f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00409de4(undefined1 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  
  cVar5 = FUN_0040198c();
  if (cVar5 != '\0') {
    uVar2 = *param_1;
    puVar7 = param_1 + 2;
    uVar3 = param_1[1];
    cVar5 = FUN_003ffcc8(param_2,puVar7,6,(uint)CONCAT11(uVar2,uVar3));
    if (cVar5 != '\0') {
      puVar9 = puVar7 + (ulong)(uint)CONCAT11(uVar2,uVar3) * 6;
      do {
        if (puVar9 == puVar7) {
          return cVar5;
        }
        cVar6 = FUN_003f85c8(param_2,puVar7,6);
        if (cVar6 == '\0') {
          return '\0';
        }
        cVar6 = FUN_003f85c8(param_2,puVar7 + 4,2);
        if (cVar6 == '\0') {
          return '\0';
        }
        uVar8 = (ulong)(uint)CONCAT11(puVar7[4],puVar7[5]);
        if (CONCAT11(puVar7[4],puVar7[5]) != 0) {
          cVar6 = FUN_003f85c8(param_2,param_3,uVar8);
          if (cVar6 == '\0') {
            return '\0';
          }
          lVar1 = param_3 + uVar8;
          cVar6 = FUN_003f85c8(param_2,lVar1,2);
          if (cVar6 != '\0') {
            uVar4 = CONCAT11(*(undefined1 *)(param_3 + uVar8),*(undefined1 *)(lVar1 + 1));
            if (uVar4 != 0) {
              cVar6 = FUN_003f85c8(param_2,lVar1,uVar4);
              if (cVar6 == '\0') goto LAB_00409ed8;
              cVar6 = FUN_003fe7b4(lVar1 + (ulong)uVar4,param_2);
              if (cVar6 == '\0') {
                cVar6 = FUN_003fcfd0(param_2);
                if (cVar6 == '\0') goto LAB_00409ed8;
                *(undefined2 *)(param_3 + uVar8) = 0;
              }
            }
            cVar6 = FUN_00405ad4(lVar1 + 2,param_2,lVar1);
            if (cVar6 != '\0') goto LAB_00409f78;
          }
LAB_00409ed8:
          cVar6 = FUN_003fcfd0(param_2);
          if (cVar6 == '\0') {
            return '\0';
          }
          puVar7[4] = 0;
          puVar7[5] = 0;
        }
LAB_00409f78:
        puVar7 = puVar7 + 6;
      } while( true );
    }
  }
  return '\0';
}

