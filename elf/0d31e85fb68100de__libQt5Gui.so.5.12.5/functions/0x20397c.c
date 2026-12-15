// 功能：QPlatformCursorImage：创建 SystemCursor。
// rea decompile_all
// name: QPlatformCursorImage::createSystemCursor
// address: 0x20397c
// body: available
// range: 0x20397c-0x203e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformCursorImage::createSystemCursor(int) */

void QPlatformCursorImage::createSystemCursor(int param_1)

{
  void *pvVar1;
  long lVar2;
  char local_20 [24];
  char *local_8;
  
  if (DAT_0049d8d0 == '\0') {
    lVar2 = 0;
    do {
      (&DAT_0049d8d8)[lVar2] = (void *)0x0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x16);
    DAT_0049d8d0 = '\x01';
  }
  switch(param_1) {
  case 0:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041ed62,&DAT_0041ed42,0x10,0x10,0,0);
    DAT_0049d8d8 = pvVar1;
    break;
  case 1:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041eda2,&DAT_0041ed82,0x10,0x10,7,0);
    DAT_0049d8e0 = pvVar1;
    break;
  case 2:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041ede2,&DAT_0041edc2,0x10,0x10,7);
    DAT_0049d8e8 = pvVar1;
    break;
  case 3:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f03a,&DAT_0041efba,0x20,0x20,0xf);
    DAT_0049d8f0 = pvVar1;
    break;
  case 4:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041ee22,&DAT_0041ee02,0x10,0x10,7);
    DAT_0049d8f8 = pvVar1;
    break;
  case 5:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041ee62,&DAT_0041ee42,0x10,0x10,7);
    DAT_0049d900 = pvVar1;
    break;
  case 6:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041eea2,&DAT_0041ee82,0x10,0x10,7);
    DAT_0049d908 = pvVar1;
    break;
  case 7:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041eee2,&DAT_0041eec2,0x10,0x10,7);
    DAT_0049d910 = pvVar1;
    break;
  case 8:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041ef22,&DAT_0041ef02,0x10,0x10,7);
    DAT_0049d918 = pvVar1;
    break;
  case 9:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f33a,&DAT_0041f2ba,0x20,0x20,0xf);
    DAT_0049d920 = pvVar1;
    break;
  case 10:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,0,0,0,0,0,0);
    DAT_0049d928 = pvVar1;
    break;
  case 0xb:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f13a,&DAT_0041f0ba,0x20,0x20,0xf);
    DAT_0049d930 = pvVar1;
    break;
  case 0xc:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f23a,&DAT_0041f1ba,0x20,0x20,0xf);
    DAT_0049d938 = pvVar1;
    break;
  case 0xd:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f43a,&DAT_0041f3ba,0x20,0x20,0,0);
    DAT_0049d940 = pvVar1;
    break;
  case 0xe:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041ef7e,&DAT_0041ef42,0x14,0x14,10);
    DAT_0049d948 = pvVar1;
    break;
  case 0xf:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f53a,&DAT_0041f4ba,0x20,0x20,0,0);
    DAT_0049d950 = pvVar1;
    break;
  case 0x10:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f63a,&DAT_0041f5ba,0x20,0x20,0,0);
    DAT_0049d958 = pvVar1;
    break;
  case 0x11:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f6da,&DAT_0041f6ba,0x10,0x10,8);
    DAT_0049d960 = pvVar1;
    break;
  case 0x12:
    pvVar1 = operator_new(0x28);
    FUN_00203f0c(pvVar1,&DAT_0041f71a,&DAT_0041f6fa,0x10,0x10,8);
    DAT_0049d968 = pvVar1;
    break;
  default:
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"Unknown system cursor %d",(ulong)(uint)param_1);
  }
  return;
}

