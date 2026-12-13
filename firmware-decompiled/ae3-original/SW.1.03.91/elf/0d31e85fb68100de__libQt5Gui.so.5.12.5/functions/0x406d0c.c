// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00406d0c
// address: 0x406d0c
// body: available
// range: 0x406d0c-0x406f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406d0c(undefined1 *param_1,long param_2,undefined8 param_3,undefined1 *param_4,
                 int *param_5)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  char cVar10;
  
  bVar2 = param_1[1];
  if (CONCAT11(*param_1,bVar2) != 0) {
    uVar1 = *(uint *)(param_2 + 0xb0) & 0xfffffffe;
    lVar8 = *(long *)(param_2 + 0x80);
    puVar6 = param_4;
    if ((bVar2 & 1) != 0) {
      puVar6 = param_4 + 2;
      iVar4 = FUN_003ffcec(lVar8,CONCAT11(*param_4,param_4[1]));
      param_5[2] = param_5[2] + iVar4;
    }
    puVar7 = puVar6;
    if ((bVar2 & 2) != 0) {
      puVar7 = puVar6 + 2;
      iVar4 = FUN_003ffd54(lVar8,CONCAT11(*puVar6,puVar6[1]));
      param_5[3] = param_5[3] + iVar4;
    }
    if ((bVar2 & 4) != 0) {
      if (uVar1 == 4) {
        iVar4 = FUN_003ffcec(lVar8,CONCAT11(*puVar7,puVar7[1]));
        *param_5 = *param_5 + iVar4;
      }
      puVar7 = puVar7 + 2;
    }
    if ((bVar2 & 8) != 0) {
      if (uVar1 != 4) {
        iVar4 = FUN_003ffd54(lVar8,CONCAT11(*puVar7,puVar7[1]));
        param_5[1] = param_5[1] - iVar4;
      }
      puVar7 = puVar7 + 2;
    }
    cVar3 = FUN_00400e64(param_1);
    if (cVar3 != '\0') {
      if (*(int *)(lVar8 + 0x80) == 0) {
        cVar10 = *(int *)(lVar8 + 0x8c) != 0;
      }
      else {
        cVar10 = cVar3;
      }
      if (*(int *)(lVar8 + 0x84) == 0) {
        cVar3 = *(int *)(lVar8 + 0x8c) != 0;
      }
      if (cVar10 != '\0' || cVar3 != '\0') {
        uVar9 = *(undefined8 *)(param_2 + 0xa8);
        if ((bVar2 & 0x10) != 0) {
          if (cVar10 != '\0') {
            uVar5 = FUN_00406ab0(puVar7,param_3);
            iVar4 = FUN_00404624(uVar5,lVar8,uVar9);
            param_5[2] = param_5[2] + iVar4;
          }
          puVar7 = puVar7 + 2;
        }
        if ((bVar2 & 0x20) != 0) {
          if (cVar3 != '\0') {
            uVar5 = FUN_00406ab0(puVar7,param_3);
            iVar4 = FUN_004046dc(uVar5,lVar8,uVar9);
            param_5[3] = param_5[3] + iVar4;
          }
          puVar7 = puVar7 + 2;
        }
        if ((bVar2 & 0x40) != 0) {
          if (cVar10 != '\0' && uVar1 == 4) {
            uVar5 = FUN_00406ab0(puVar7,param_3);
            iVar4 = FUN_00404624(uVar5,lVar8,uVar9);
            *param_5 = *param_5 + iVar4;
          }
          puVar7 = puVar7 + 2;
        }
        if (((bVar2 & 0x80) != 0) && (cVar3 != '\0' && uVar1 != 4)) {
          uVar5 = FUN_00406ab0(puVar7,param_3);
          iVar4 = FUN_004046dc(uVar5,lVar8,uVar9);
          param_5[1] = param_5[1] - iVar4;
        }
      }
    }
  }
  return;
}

