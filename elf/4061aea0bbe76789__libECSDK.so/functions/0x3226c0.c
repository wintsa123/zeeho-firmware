// 功能：功能未能确认；可见对 getpeername、__errno_location 的调用。
// rea decompile_all
// name: FUN_003226c0
// address: 0x3226c0
// body: available
// range: 0x3226c0-0x3228af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003226c0(undefined8 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  socklen_t local_188;
  socklen_t local_184;
  undefined1 auStack_180 [128];
  sockaddr asStack_100 [8];
  sockaddr local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(uint *)((long)param_1 + 0x38c) & 0x2000002) != 0) {
LAB_0032279c:
    FUN_00322558(param_1);
    return;
  }
  uVar6 = *param_1;
  local_188 = 0x80;
  iVar2 = getpeername(param_2,asStack_100,&local_188);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    uVar4 = FUN_00327d08(iVar2,auStack_180,0x80);
    FUN_0033cde0(uVar6,"getpeername() failed with errno %d: %s",iVar2,uVar4);
    return;
  }
  local_184 = 0x80;
  local_80.sa_family = 0;
  local_80.sa_data[0] = '\0';
  local_80.sa_data[1] = '\0';
  local_80.sa_data[2] = '\0';
  local_80.sa_data[3] = '\0';
  local_80.sa_data[4] = '\0';
  local_80.sa_data[5] = '\0';
  local_80.sa_data[6] = '\0';
  local_80.sa_data[7] = '\0';
  local_80.sa_data[8] = '\0';
  local_80.sa_data[9] = '\0';
  local_80.sa_data[10] = '\0';
  local_80.sa_data[0xb] = '\0';
  local_80.sa_data[0xc] = '\0';
  local_80.sa_data[0xd] = '\0';
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  iVar2 = getsockname(param_2,&local_80,&local_184);
  if (iVar2 == 0) {
    cVar1 = FUN_003225e8(asStack_100,local_188,(undefined8 *)((long)param_1 + 0x1a2),param_1 + 0x3a)
    ;
    if (cVar1 == '\0') {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      uVar4 = FUN_00327d08(iVar2,auStack_180,0x80);
      pcVar5 = "ssrem inet_ntop() failed with errno %d: %s";
    }
    else {
      param_1[0x11] = *(undefined8 *)((long)param_1 + 0x1a2);
      param_1[0x12] = *(undefined8 *)((long)param_1 + 0x1aa);
      param_1[0x13] = *(undefined8 *)((long)param_1 + 0x1b2);
      param_1[0x14] = *(undefined8 *)((long)param_1 + 0x1ba);
      param_1[0x15] = *(undefined8 *)((long)param_1 + 0x1c2);
      *(undefined8 *)((long)param_1 + 0xae) = param_1[0x39];
      cVar1 = FUN_003225e8(&local_80,local_184,param_1 + 0x3b,param_1 + 0x41);
      if (cVar1 != '\0') goto LAB_0032279c;
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      uVar4 = FUN_00327d08(iVar2,auStack_180,0x80);
      pcVar5 = "ssloc inet_ntop() failed with errno %d: %s";
    }
  }
  else {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    uVar4 = FUN_00327d08(iVar2,auStack_180,0x80);
    pcVar5 = "getsockname() failed with errno %d: %s";
  }
  FUN_0033cde0(uVar6,pcVar5,iVar2,uVar4);
  return;
}

