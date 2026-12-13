// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_001a3c18
// address: 0x1a3c18
// body: available
// range: 0x1a3c18-0x1a3ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a3c18(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined4 local_4c;
  long local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30 [6];
  
  local_40 = 0;
  local_48 = 0;
  iVar3 = FUN_001a28d8(param_1,1,0);
  if ((iVar3 != 0) || (iVar3 = FUN_001a2b4c(param_1,param_2,&local_48,0), iVar3 != 0))
  goto LAB_001a3d9c;
  iVar4 = FUN_00123fec(param_1,*(undefined8 *)(local_48 + 0x18),param_2,&local_4c);
  if (iVar4 == 0) {
    iVar4 = FUN_001a2be8(param_1,local_48,local_4c,0);
  }
  iVar3 = FUN_00192400(param_1,local_48);
  if (iVar4 == 0) {
    if (iVar3 != 0) goto LAB_001a3d9c;
    sqlite3_bind_int64(*(undefined8 *)(param_1 + 0x98),1,param_2);
    sqlite3_step(*(undefined8 *)(param_1 + 0x98));
    iVar3 = sqlite3_reset(*(undefined8 *)(param_1 + 0x98));
    if (((iVar3 != 0) || (*(int *)(param_1 + 0x2c) < 1)) ||
       (lVar6 = *(long *)(local_40 + 0x18),
       CONCAT11(*(undefined1 *)(lVar6 + 2),*(undefined1 *)(lVar6 + 3)) != 1)) goto LAB_001a3d9c;
    puVar9 = local_30;
    local_30[0] = 0;
    lVar10 = local_40;
    uVar7 = FUN_00117fc8(lVar6 + 4);
    iVar4 = FUN_001a28d8(param_1,uVar7,lVar10,puVar9);
    if (iVar4 == 0) {
      iVar4 = FUN_001a2d94(param_1,local_30[0],*(int *)(param_1 + 0x2c) + -1);
    }
    iVar3 = FUN_00192400(param_1,local_30[0]);
    if (iVar4 == 0) {
      if (iVar3 == 0) {
        puVar8 = *(undefined1 **)(local_40 + 0x18);
        iVar4 = *(int *)(param_1 + 0x2c) + -1;
        *(int *)(param_1 + 0x2c) = iVar4;
        *puVar8 = (char)((uint)iVar4 >> 8);
        puVar8[1] = (char)iVar4;
        *(undefined4 *)(local_40 + 0x14) = 1;
      }
      goto LAB_001a3d9c;
    }
  }
  iVar3 = iVar4;
LAB_001a3d9c:
  local_48 = *(long *)(param_1 + 0x60);
  while (lVar6 = local_48, local_48 != 0) {
    if (iVar3 == 0) {
      uVar1 = *(undefined1 *)(*(long *)(local_48 + 0x18) + 2);
      uVar2 = *(undefined1 *)(*(long *)(local_48 + 0x18) + 3);
      for (iVar4 = 0; iVar3 == 0 && iVar4 < (int)(uint)CONCAT11(uVar1,uVar2); iVar4 = iVar4 + 1) {
        FUN_001245dc(param_1,lVar6,iVar4,local_30);
        iVar3 = FUN_001a2ecc(param_1,local_30,*(undefined4 *)(lVar6 + 8),&local_38);
        if (iVar3 == 0) {
          iVar5 = FUN_001a3068(param_1,local_38,local_30,*(undefined4 *)(lVar6 + 8));
          iVar3 = FUN_00192400(param_1,local_38);
          if (iVar5 != 0) {
            iVar3 = iVar5;
          }
        }
      }
    }
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(local_48 + 0x20);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    sqlite3_free();
    local_48 = *(long *)(param_1 + 0x60);
  }
  if (iVar3 == 0) {
    iVar3 = FUN_00192400(param_1,local_40);
  }
  else {
    FUN_00192400(param_1,local_40);
  }
  return iVar3;
}

