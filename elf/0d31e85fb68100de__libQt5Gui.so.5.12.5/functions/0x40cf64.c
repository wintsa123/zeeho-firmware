// 功能：功能未能确认；函数体调用了 FUN_0040198c、FUN_003ffcc8。
// rea decompile_all
// name: FUN_0040cf64
// address: 0x40cf64
// body: available
// range: 0x40cf64-0x40d0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0040cf64(undefined1 *param_1,undefined8 param_2,long param_3)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  uint uVar12;
  
  cVar7 = FUN_0040198c();
  if (cVar7 != '\0') {
    uVar3 = *param_1;
    puVar10 = param_1 + 2;
    uVar6 = param_1[1];
    cVar7 = FUN_003ffcc8(param_2,puVar10,2,(uint)CONCAT11(uVar3,uVar6));
    if (cVar7 != '\0') {
      puVar1 = puVar10 + (ulong)(uint)CONCAT11(uVar3,uVar6) * 2;
      do {
        if (puVar1 == puVar10) {
          return cVar7;
        }
        cVar8 = FUN_003f85c8(param_2,puVar10,2);
        if (cVar8 == '\0') {
          return '\0';
        }
        uVar11 = (ulong)(uint)CONCAT11(*puVar10,puVar10[1]);
        if (CONCAT11(*puVar10,puVar10[1]) != 0) {
          cVar8 = FUN_003f85c8(param_2,param_3,uVar11);
          if (cVar8 == '\0') {
            return '\0';
          }
          lVar2 = param_3 + uVar11;
          cVar8 = FUN_00401bb4(lVar2,param_2);
          if (cVar8 == '\0') {
LAB_0040d098:
            cVar8 = FUN_003fcfd0(param_2);
            if (cVar8 == '\0') {
              return '\0';
            }
            *puVar10 = 0;
            puVar10[1] = 0;
          }
          else {
            uVar5 = *(undefined1 *)(param_3 + uVar11);
            uVar3 = *(undefined1 *)(lVar2 + 1);
            uVar6 = *(undefined1 *)(lVar2 + 4);
            uVar4 = *(undefined1 *)(lVar2 + 5);
            for (uVar12 = 0; uVar12 < CONCAT11(uVar6,uVar4); uVar12 = uVar12 + 1) {
              uVar9 = FUN_004043e4(lVar2,uVar12);
              cVar8 = FUN_0040ce30(uVar9,param_2,CONCAT11(uVar5,uVar3));
              if (cVar8 == '\0') goto LAB_0040d098;
            }
          }
        }
        puVar10 = puVar10 + 2;
      } while( true );
    }
  }
  return '\0';
}

