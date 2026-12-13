// 功能：功能未能确认；可见对 memcpy、sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_0018874c
// address: 0x18874c
// body: available
// range: 0x18874c-0x188917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018874c(undefined8 *param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 auStack_58 [10];
  undefined8 local_8;
  
  if (param_1[(long)param_2 + 5] != 0) {
    iVar2 = 0;
    goto LAB_0018882c;
  }
  memcpy(auStack_58,&PTR_s_SELECT__s_FROM__s_T_WHERE_T__Q_>_001cb928,0x58);
  puVar8 = (undefined8 *)*param_1;
  switch(param_2) {
  case 0:
  case 1:
    lVar3 = sqlite3_mprintf(auStack_58[param_2],puVar8[0xc],puVar8[9],puVar8[10],puVar8[10]);
    break;
  case 2:
    lVar3 = sqlite3_mprintf(auStack_58[2],puVar8[0xc],puVar8[9],puVar8[10]);
    break;
  case 3:
  case 4:
    iVar2 = *(int *)(puVar8 + 3);
    lVar4 = sqlite3_malloc((iVar2 + 1) * 2 + 1);
    if (lVar4 != 0) {
      lVar3 = 0;
      for (iVar6 = 0; lVar1 = lVar4 + lVar3, iVar6 < iVar2 + 1; iVar6 = iVar6 + 1) {
        *(undefined1 *)(lVar4 + lVar3) = 0x3f;
        lVar3 = lVar3 + 2;
        *(undefined1 *)(lVar1 + 1) = 0x2c;
      }
      *(undefined1 *)(lVar1 + -1) = 0;
      lVar3 = sqlite3_mprintf(auStack_58[param_2],puVar8[1],puVar8[2],lVar4);
      sqlite3_free(lVar4);
      break;
    }
    goto LAB_00188828;
  default:
    local_8 = auStack_58[param_2];
    uVar5 = puVar8[1];
    uVar7 = puVar8[2];
    goto LAB_001887d0;
  case 10:
    uVar7 = puVar8[9];
    uVar5 = puVar8[0xc];
LAB_001887d0:
    lVar3 = sqlite3_mprintf(local_8,uVar5,uVar7);
  }
  if (lVar3 == 0) {
LAB_00188828:
    iVar2 = 7;
  }
  else {
    iVar2 = sqlite3_prepare_v3(*puVar8,lVar3,0xffffffff,1,param_1 + (long)param_2 + 5,0);
    sqlite3_free(lVar3);
    if (iVar2 != 0 && param_4 != (undefined8 *)0x0) {
      uVar5 = sqlite3_errmsg(*puVar8);
      uVar5 = sqlite3_mprintf("%s",uVar5);
      *param_4 = uVar5;
    }
  }
LAB_0018882c:
  *param_3 = param_1[(long)param_2 + 5];
  sqlite3_reset();
  return iVar2;
}

