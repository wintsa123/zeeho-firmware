// 功能：功能未能确认；可见对 sqlite3_result_int64、strlen 的调用。
// rea decompile_all
// name: FUN_001515b8
// address: 0x1515b8
// body: available
// range: 0x1515b8-0x15182f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001515b8(long param_1,undefined8 param_2,undefined4 param_3)

{
  size_t sVar1;
  uint uVar2;
  undefined *puVar3;
  ulong uVar4;
  byte *pbVar5;
  char *__s;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined2 local_68;
  undefined1 auStack_66 [102];
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar4 = (ulong)uVar2;
  pbVar5 = (byte *)(*(long *)(param_1 + 0x38) + uVar4 * 0x10);
  local_88 = param_2;
  switch(param_3) {
  case 0:
    if (uVar2 == 0) {
      return 0;
    }
    if (*(char *)(param_1 + 0x18) != '\a') {
      if (*(char *)(param_1 + 0x18) != '\x06') {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 8);
      if (*(char *)(param_1 + 0x19) != '\0') {
        if (uVar2 == 0) {
          return 0;
        }
        uVar2 = *(uint *)(*(long *)(param_1 + 0x38) +
                          (ulong)*(uint *)(*(long *)(param_1 + 0x48) + uVar4 * 4) * 0x10 + 8);
      }
      uVar4 = (ulong)uVar2;
      goto LAB_0015164c;
    }
    break;
  case 1:
    if ((pbVar5[1] >> 6 & 1) != 0) {
      pbVar5 = pbVar5 + 0x10;
    }
    break;
  case 2:
    if ((pbVar5[1] >> 6 & 1) != 0) {
      pbVar5 = pbVar5 + 0x10;
    }
    puVar3 = (&PTR_s_null_001b18f6_5_001c95e0)[*pbVar5];
    goto LAB_0015168c;
  case 3:
    if ((pbVar5[1] >> 6 & 1) != 0) {
      pbVar5 = pbVar5 + 0x10;
    }
    if (5 < *pbVar5) {
      return 0;
    }
    break;
  case 4:
    uVar4 = ((ulong)(pbVar5[1] >> 6) & 1) + uVar4;
    goto LAB_0015164c;
  case 5:
    if (uVar2 <= *(uint *)(param_1 + 0xc)) {
      return 0;
    }
    if (*(char *)(param_1 + 0x19) == '\0') {
      return 0;
    }
    uVar4 = (ulong)*(uint *)(*(long *)(param_1 + 0x48) + uVar4 * 4);
LAB_0015164c:
    sqlite3_result_int64(param_2,uVar4);
    return 0;
  case 6:
    local_70 = 0;
    local_80 = auStack_66;
    local_78 = 100;
    local_68 = 1;
    if (*(char *)(param_1 + 0x19) == '\0') {
      __s = *(char **)(param_1 + 0x28);
      if (__s == (char *)0x0) {
        FUN_0015088c(&local_88,0x24);
      }
      else {
        sVar1 = strlen(__s);
        FUN_001506ac(&local_88,__s,sVar1 & 0xffffffff);
      }
      if (*(char *)(param_1 + 0x18) == '\x06') {
        FUN_00151410(0x1e,&local_88,&DAT_001b27b2,*(undefined4 *)(param_1 + 8));
      }
      else if (*(char *)(param_1 + 0x18) == '\a') {
        FUN_00151410(*(int *)(pbVar5 + 4),&local_88,".%.*s",*(int *)(pbVar5 + 4) + -2,
                     *(long *)(pbVar5 + 8) + 1);
      }
    }
    else {
      FUN_001514f4(param_1,&local_88,uVar2);
    }
LAB_00151730:
    FUN_00139130(&local_88);
    return 0;
  case 7:
    if (*(char *)(param_1 + 0x19) != '\0') {
      local_70 = 0;
      local_80 = auStack_66;
      local_78 = 100;
      local_68 = 1;
      FUN_001514f4(param_1,&local_88,*(undefined4 *)(*(long *)(param_1 + 0x48) + uVar4 * 4));
      goto LAB_00151730;
    }
  default:
    puVar3 = *(undefined **)(param_1 + 0x28);
    if (puVar3 == (undefined *)0x0) {
      puVar3 = &DAT_001b27bd;
    }
LAB_0015168c:
    sqlite3_result_text(param_2,puVar3,0xffffffff,0);
    return 0;
  case 8:
    puVar3 = *(undefined **)(param_1 + 0x40);
    goto LAB_0015168c;
  }
  FUN_00150c20(pbVar5,param_2);
  return 0;
}

