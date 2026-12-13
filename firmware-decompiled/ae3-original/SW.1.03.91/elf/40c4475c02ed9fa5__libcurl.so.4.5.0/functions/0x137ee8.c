// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: FUN_00137ee8
// address: 0x137ee8
// body: available
// range: 0x137ee8-0x138087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00137ee8(undefined8 *param_1)

{
  size_t sVar1;
  size_t sVar2;
  undefined8 uVar3;
  long lVar4;
  char *__src;
  char *pcVar5;
  undefined1 auStack_480 [24];
  undefined1 auStack_468 [24];
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined2 local_420 [2];
  undefined4 local_41b;
  undefined2 local_417;
  undefined4 local_415;
  undefined4 local_411;
  undefined4 local_409;
  short local_405;
  undefined8 local_403;
  undefined8 uStack_3fb;
  undefined8 local_3f3;
  undefined8 local_3eb;
  undefined8 uStack_3e3;
  undefined8 local_3db;
  char acStack_3d3 [30];
  char acStack_3b5 [5];
  undefined1 auStack_3b0 [944];
  
  sVar1 = strlen((char *)param_1[0xa7]);
  sVar2 = strlen((char *)param_1[0xa8]);
  if (sVar1 + sVar2 + 0x53 < 0x401) {
    FUN_00134edc(*param_1,param_1[0x43],auStack_480);
    FUN_00134e50(auStack_480,param_1 + 0xaa,&local_450);
    FUN_00134f9c(*param_1,param_1[0x43],auStack_468);
    FUN_00134e50(auStack_468,param_1 + 0xaa,&local_438);
    memset(local_420,0,0x41d);
    local_420[0] = 0xff0d;
    local_41b = 0x19000;
    local_417 = 1;
    local_415 = *(undefined4 *)(param_1 + 0xab);
    local_409 = 8;
    local_411 = 0x180018;
    local_403 = local_450;
    uStack_3fb = uStack_448;
    pcVar5 = (char *)param_1[0xa7];
    local_3f3 = local_440;
    local_3eb = local_438;
    uStack_3e3 = uStack_430;
    local_3db = local_428;
    strcpy(acStack_3d3,pcVar5);
    sVar1 = strlen(pcVar5);
    __src = (char *)param_1[0xa8];
    pcVar5 = acStack_3d3 + sVar1 + 1;
    strcpy(pcVar5,__src);
    sVar1 = strlen(__src);
    pcVar5 = pcVar5 + sVar1 + 1;
    strcpy(pcVar5,"aarch64-buildroot-linux-gnu");
    strcpy(pcVar5 + 0x1c,"curl");
    lVar4 = (long)pcVar5 - (long)local_420;
    local_405 = (short)lVar4 + 4;
    uVar3 = FUN_001377b4(param_1,0x73,local_420,lVar4 + 0x21);
  }
  else {
    uVar3 = 0x3f;
  }
  return uVar3;
}

