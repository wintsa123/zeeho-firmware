// 功能：检查 radius。
// rea decompile_all
// name: check_radius
// address: 0x43d5b8
// body: available
// range: 0x43d5b8-0x43d93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43d614 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_radius(long param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  size_t sVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 local_180;
  undefined2 uStack_17f;
  undefined1 uStack_17d;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined2 uStack_16c;
  undefined2 uStack_16a;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined2 local_15c;
  undefined1 auStack_158 [88];
  char local_100;
  char local_ff;
  char local_fe;
  byte local_fd;
  undefined8 local_fc;
  undefined8 uStack_f4;
  byte local_eb;
  
  uStack_17f = 0;
  uStack_17c = 0;
  uStack_178 = 0;
  uStack_174 = 0;
  local_180 = 0xc;
  local_170 = 0;
  uStack_16a = 0;
  uStack_168 = 0;
  uStack_17d = 0x26;
  uStack_16c = 0x1250;
  local_160 = 0;
  local_15c = 0;
  if (param_1 == 0) {
    pcVar3 = "AssertException: socket at %s:%d\naborting..\n";
    uVar8 = 0x76;
  }
  else {
    lVar4 = Socket_getPort();
    if (lVar4 != 0) {
      pcVar3 = *(char **)(lVar4 + 0x110);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "testing123";
      }
      sVar5 = strlen(pcVar3);
      System_random(&local_180,0x10);
      Util_hmacMD5(&local_180,0x26,pcVar3,sVar5 & 0xffffffff,&uStack_16a);
      iVar1 = Socket_write(param_1,&local_180,0x26);
      if (iVar1 < 0) {
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        Exception_throw(&IOException,"check_radius","src/protocols/radius.c",0x85,
                        "RADIUS: error sending query -- %s",pcVar7,0);
      }
      uVar2 = Socket_read(param_1,&local_100,0x100);
      if ((int)uVar2 < 0x14) {
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        Exception_throw(&IOException,"check_radius","src/protocols/radius.c",0x89,
                        "RADIUS: error receiving response -- %s",pcVar7,0);
      }
      if (local_100 != '\x02' && local_100 != '\x05') {
        Exception_throw(&ProtocolException,"check_radius","src/protocols/radius.c",0x8d,
                        "RADIUS: Invalid reply code -- error occurred",0);
      }
      if (local_ff != '\0') {
        Exception_throw(&ProtocolException,"check_radius","src/protocols/radius.c",0x91,
                        "RADIUS: ID mismatch",0);
      }
      if (local_fe != '\0') {
        Exception_throw(&ProtocolException,"check_radius","src/protocols/radius.c",0x95,
                        "RADIUS: message is too long",0);
      }
      if (local_fd != uVar2) {
        Exception_throw(&ProtocolException,"check_radius","src/protocols/radius.c",0x99,
                        "RADIUS: message has invalid length",0);
      }
      for (iVar1 = uVar2 - 0x14; 0 < iVar1; iVar1 = iVar1 - (uint)local_eb) {
        if (iVar1 == 1) {
          Exception_throw(&ProtocolException,"check_radius","src/protocols/radius.c",0xa0,
                          "RADIUS: message is malformed",0);
        }
        if (local_eb < 2) {
          Exception_throw(&ProtocolException,"check_radius","src/protocols/radius.c",0xa3,
                          "RADIUS: message has invalid attribute length",0);
        }
        if (iVar1 < (int)(uint)local_eb) {
          Exception_throw(&ProtocolException,"check_radius","src/protocols/radius.c",0xa6,
                          "RADIUS: message has attribute that is too long",0);
        }
      }
      local_190 = local_fc;
      uStack_188 = uStack_f4;
      local_fc = CONCAT44(uStack_178,uStack_17c);
      uStack_f4 = CONCAT44(local_170,uStack_174);
      md5_init(auStack_158);
      md5_append(auStack_158,&local_100,uVar2);
      md5_append(auStack_158,pcVar3,sVar5 & 0xffffffff);
      md5_finish(auStack_158,&local_fc);
      iVar1 = memcmp(&local_190,&local_fc,0x10);
      if (iVar1 != 0) {
        LogInfo("RADIUS: message fails authentication");
      }
      return;
    }
    pcVar3 = "AssertException: P at %s:%d\naborting..\n";
    uVar8 = 0x79;
  }
  LogCritical(pcVar3,"src/protocols/radius.c",uVar8);
                    /* WARNING: Subroutine does not return */
  abort();
}

