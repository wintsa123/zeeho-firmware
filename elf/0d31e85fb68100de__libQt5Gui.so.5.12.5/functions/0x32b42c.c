// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_0032b42c
// address: 0x32b42c
// body: available
// range: 0x32b42c-0x32b647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32b5e0 to 0x1ee570 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b42c(long param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  int iVar5;
  char local_2088 [24];
  char *local_2070;
  undefined8 local_2068;
  long lStack_2060;
  uint local_2058;
  long local_2050;
  undefined8 local_2048;
  undefined8 uStack_2040;
  undefined8 local_2038;
  undefined8 uStack_2030;
  undefined4 local_2028;
  undefined4 uStack_2024;
  int local_2020;
  int iStack_201c;
  int local_2018;
  undefined1 auStack_2010 [8208];
  
  if (param_3 == 0 || param_2 == 0) {
    return;
  }
  lVar2 = FUN_003289a0(*(undefined8 *)(param_1 + 0x10));
  if ((*(byte *)(lVar2 + 0x3fc) >> 3 & 1) == 0) {
    FUN_0035c598(*(undefined8 *)(param_1 + 0x5f8),0);
    FUN_0035c5c0(*(undefined8 *)(param_1 + 0x5f8),*(byte *)(lVar2 + 0x3fc) >> 5 & 1);
    FUN_0035c5b0(*(undefined8 *)(param_1 + 0x5f8),param_1 + 0x218);
    FUN_0035c5a4(*(undefined8 *)(param_1 + 0x5f8),param_3,param_4);
    FUN_0035e038(*(undefined8 *)(param_1 + 0x5f8),param_2,*(int *)(param_2 + 0x20) == 0);
    return;
  }
  iVar5 = 8;
  iVar4 = 0;
  FUN_003176f8(**(undefined8 **)(param_1 + 0x2e0),auStack_2010,0x2000);
  local_2028 = *(undefined4 *)(param_1 + 0x218);
  uStack_2024 = *(undefined4 *)(param_1 + 0x21c);
  local_2020 = *(int *)(param_1 + 0x220) + 1;
  iStack_201c = *(int *)(param_1 + 0x224) + 1;
  local_2068 = 0;
  local_2058 = 4;
  __ptr = (void *)0x0;
  local_2048 = 0;
  uStack_2040 = 0;
  local_2038 = 0;
  iVar3 = 0x2000;
  lStack_2060 = param_2;
  uStack_2030 = param_4;
  do {
    local_2058 = local_2058 | 3;
    local_2050 = param_3;
    local_2018 = iVar4;
    iVar1 = FUN_00318b7c(**(undefined8 **)(param_1 + 0x2e0),&local_2068);
    if (iVar1 != -6) {
LAB_0032b5bc:
      free(__ptr);
      return;
    }
    iVar3 = iVar3 * 2;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      local_2088[0] = '\x02';
      local_2088[1] = '\0';
      local_2088[2] = '\0';
      local_2088[3] = '\0';
      local_2088[4] = '\0';
      local_2088[5] = '\0';
      local_2088[6] = '\0';
      local_2088[7] = '\0';
      local_2088[8] = '\0';
      local_2088[9] = '\0';
      local_2088[10] = '\0';
      local_2088[0xb] = '\0';
      local_2088[0xc] = '\0';
      local_2088[0xd] = '\0';
      local_2088[0xe] = '\0';
      local_2088[0xf] = '\0';
      local_2088[0x10] = '\0';
      local_2088[0x11] = '\0';
      local_2088[0x12] = '\0';
      local_2088[0x13] = '\0';
      local_2088[0x14] = '\0';
      local_2088[0x15] = '\0';
      local_2088[0x16] = '\0';
      local_2088[0x17] = '\0';
      local_2070 = "default";
      QMessageLogger::warning(local_2088,"QPainter: Rasterization of primitive failed");
      goto LAB_0032b5bc;
    }
    iVar1 = FUN_00318d10(**(undefined8 **)(param_1 + 0x2e0));
    iVar4 = iVar4 + iVar1;
    free(__ptr);
    __ptr = malloc((long)(iVar3 + 0xf));
    free((void *)**(undefined8 **)(param_1 + 0x2e0));
    FUN_00317838(*(undefined8 *)(param_1 + 0x2e0));
    FUN_003176f8(**(undefined8 **)(param_1 + 0x2e0),(long)__ptr + 0xfU & 0xfffffffffffffff0,
                 (long)iVar3);
  } while( true );
}

