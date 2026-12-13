// 功能：功能未能确认；可见计算字符串长度、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0049b964
// address: 0x49b964
// body: available
// range: 0x49b964-0x49bbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0049b964(long param_1,long param_2,undefined8 param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  
  FUN_004161dc(2,"CTRL_IFACE: response handle field=%s");
  sVar3 = strlen(param_4);
  FUN_00416330(2,"CTRL_IFACE: response value",param_4,sVar3);
  uVar1 = FUN_004a58a8(param_3);
  switch(uVar1) {
  case 1:
    free(*(void **)(param_2 + 0xd8));
    pcVar4 = strdup(param_4);
    *(char **)(param_2 + 0xd8) = pcVar4;
    sVar3 = strlen(param_4);
    *(size_t *)(param_2 + 0xe0) = sVar3;
    *(undefined4 *)(param_2 + 0x248) = 0;
    break;
  case 2:
    FUN_00415934(*(undefined8 *)(param_2 + 0x108),*(undefined8 *)(param_2 + 0x110));
    pcVar4 = strdup(param_4);
    *(char **)(param_2 + 0x108) = pcVar4;
    sVar3 = strlen(param_4);
    *(size_t *)(param_2 + 0x110) = sVar3;
    *(undefined4 *)(param_2 + 0x24c) = 0;
    break;
  case 3:
    FUN_00415934(*(undefined8 *)(param_2 + 0x280),*(undefined8 *)(param_2 + 0x288));
    pcVar4 = strdup(param_4);
    *(char **)(param_2 + 0x280) = pcVar4;
    sVar3 = strlen(param_4);
    *(undefined4 *)(param_2 + 0x254) = 0;
    *(size_t *)(param_2 + 0x288) = sVar3;
    break;
  case 4:
    FUN_00415928(*(undefined8 *)(param_2 + 0x1d8));
    pcVar4 = strdup(param_4);
    *(char **)(param_2 + 0x1d8) = pcVar4;
    *(undefined4 *)(param_2 + 0x250) = 0;
    break;
  case 5:
    FUN_00415934(*(undefined8 *)(param_2 + 0x238),*(undefined8 *)(param_2 + 0x240));
    pcVar4 = strdup(param_4);
    *(char **)(param_2 + 0x238) = pcVar4;
    sVar3 = strlen(param_4);
    *(size_t *)(param_2 + 0x240) = sVar3;
    free(*(void **)(param_2 + 0x260));
    *(undefined8 *)(param_2 + 0x260) = 0;
    *(undefined8 *)(param_2 + 0x268) = 0;
    return 0;
  case 6:
    FUN_00415928(*(undefined8 *)(param_2 + 0x138));
    pcVar4 = strdup(param_4);
    *(char **)(param_2 + 0x138) = pcVar4;
    *(undefined4 *)(param_2 + 600) = 0;
    break;
  case 7:
    FUN_00415928(*(undefined8 *)(param_2 + 0x2a0));
    pcVar4 = strdup(param_4);
    *(undefined4 *)(param_2 + 0x25c) = 0;
    *(char **)(param_2 + 0x2a0) = pcVar4;
    return 0;
  case 8:
    iVar2 = FUN_00410a1c(param_2,"psk",param_4,0);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0xb0) = 1;
    if (*(long *)(param_2 + 0x90) != 0) {
      FUN_00410e34(param_2);
    }
    if (*(int *)(param_1 + 0x268) != 3) {
      return 0;
    }
    if (*(int *)(param_1 + 0x278) == 0) {
      FUN_004a66a8(param_1,0,0);
      return 0;
    }
    return 0;
  case 9:
    if (*(int *)(param_2 + 700) != 1) {
      return 0xffffffff;
    }
    iVar2 = strcmp(param_4,"good");
    if (iVar2 == 0) {
      uVar1 = 2;
    }
    else {
      iVar2 = strcmp(param_4,"bad");
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      uVar1 = 3;
    }
    *(undefined4 *)(param_2 + 700) = uVar1;
    return 0;
  default:
    FUN_004161dc(2,"CTRL_IFACE: Unknown field \'%s\'",param_3);
    return 0xffffffff;
  }
  if (*(long *)(param_1 + 0x118) == param_2) {
    *(undefined4 *)(param_1 + 0x10c) = 1;
  }
  return 0;
}

