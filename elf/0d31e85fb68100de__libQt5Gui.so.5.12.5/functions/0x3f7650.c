// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_003f7650
// address: 0x3f7650
// body: available
// range: 0x3f7650-0x3f787b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f7650(byte *param_1,int param_2,undefined8 *param_3)

{
  byte *__s1;
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined8 extraout_x1;
  byte *local_18;
  undefined4 local_10;
  uint uStack_c;
  undefined8 local_8;
  
  local_18 = param_1;
  if (param_2 < 0) {
    sVar6 = strlen((char *)param_1);
    param_2 = (int)sVar6;
  }
  param_1 = param_1 + param_2;
  cVar1 = FUN_003f6cec(&local_18,param_1,0x2d);
  if (cVar1 == '\0') {
    FUN_003f6cec(&local_18,param_1,0x2b);
  }
  uStack_c = (uint)(cVar1 == '\0');
  cVar1 = FUN_003f7034(&local_18,param_1,&local_10);
  if (cVar1 == '\0') goto LAB_003f77c0;
  FUN_003f6cb0(&local_18,param_1);
  local_8 = 0xffffffff00000000;
  cVar2 = FUN_003f6cec(&local_18,extraout_x1,0x5b);
  if (cVar2 != '\0') {
    uVar4 = FUN_003f6ea0(&local_18,param_1,&local_8);
    uVar4 = uVar4 & 0xff;
    cVar2 = FUN_003f6cec(&local_18,param_1,0x3a);
    if (cVar2 == '\0') {
      if (uVar4 != 0) {
        local_8 = CONCAT44((int)local_8 + 1,(int)local_8);
      }
    }
    else {
      FUN_003f6ea0(&local_18,param_1,(long)&local_8 + 4);
    }
    cVar2 = FUN_003f6cec(&local_18,param_1,0x5d);
    if (cVar2 == '\0') goto LAB_003f77c0;
  }
  cVar3 = FUN_003f6cec(&local_18,param_1,0x3d);
  cVar2 = FUN_003f6ea0(&local_18,param_1,&uStack_c);
  if (cVar2 == '\0') {
    FUN_003f6cb0(&local_18,param_1);
    __s1 = local_18;
    for (; (local_18 < param_1 && ((byte)((*local_18 & 0xdf) + 0xbf) < 0x1a));
        local_18 = local_18 + 1) {
    }
    if ((long)local_18 - (long)__s1 == 2) {
      iVar5 = strncmp((char *)__s1,"on",2);
      if (iVar5 == 0) {
        uStack_c = 1;
LAB_003f7808:
        cVar2 = cVar1;
      }
    }
    else if (((long)local_18 - (long)__s1 == 3) &&
            (iVar5 = strncmp((char *)__s1,"off",3), iVar5 == 0)) {
      uStack_c = 0;
      goto LAB_003f7808;
    }
  }
  if (((cVar2 != '\0' || cVar3 != '\x01') &&
      (cVar1 = FUN_003f6cb0(&local_18,param_1), cVar1 != '\0')) && (param_1 == local_18)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = CONCAT44(uStack_c,local_10);
      param_3[1] = local_8;
    }
    return 1;
  }
LAB_003f77c0:
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0;
}

