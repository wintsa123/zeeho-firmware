// 功能：功能未能确认；可见对 Socket_read、__errno_location 的调用。
// rea decompile_all
// name: FUN_0043c434
// address: 0x43c434
// body: available
// range: 0x43c434-0x43c867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43c6d8 to 0x43f7b4 Exception_throw (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c864 to 0x41bb88 LogDebug (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043c434(char *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined4 local_4;
  
  pcVar12 = param_1 + 8;
  memset(pcVar12,0,0x150);
  *(char **)(param_1 + 0x110) = pcVar12;
  *(char **)(param_1 + 0x118) = param_1 + 0x10d;
  iVar6 = Socket_read(*(undefined8 *)(param_1 + 0x270),pcVar12,4);
  if (iVar6 < 4) {
    piVar8 = __errno_location();
    pcVar9 = strerror(*piVar8);
    Exception_throw(&IOException,"_response","src/protocols/mysql.c",0x14d,
                    "Error receiving server response -- %s",pcVar9,0);
  }
  if (*(ulong *)(param_1 + 0x118) < *(long *)(param_1 + 0x110) + 3U) {
    Exception_throw(&ProtocolException,"_getUInt3","src/protocols/mysql.c",0xc5,
                    "Data not available -- EOF",0);
  }
  puVar10 = *(undefined1 **)(param_1 + 0x110);
  uVar1 = puVar10[2];
  uVar2 = puVar10[1];
  uVar7 = (uint)CONCAT12(*puVar10,CONCAT11(uVar2,uVar1));
  *(undefined1 **)(param_1 + 0x110) = puVar10 + 3;
  *(uint *)(param_1 + 0x120) =
       (uVar7 & 0xff00ff | (CONCAT11(uVar2,uVar1) & 0xff00) << 0x10) >> 0x10 |
       (uVar7 & 0xff00ff) << 0x10;
  cVar3 = FUN_0043c11c(pcVar12);
  param_1[0x124] = cVar3;
  if (*param_1 == '\0') {
    if (0xff < *(int *)(param_1 + 0x120) - 1U) {
      Exception_throw(&ProtocolException,"_response","src/protocols/mysql.c",0x152,
                      "Invalid handshake packet length -- not MySQL protocol",0);
    }
    if (param_1[0x124] != '\0') {
      Exception_throw(&ProtocolException,"_response","src/protocols/mysql.c",0x154,
                      "Invalid handshake packet sequence id -- not MySQL protocol",0);
    }
  }
  uVar7 = *(uint *)(param_1 + 0x120);
  if (0x100 < uVar7) {
    uVar7 = 0x100;
  }
  *(uint *)(param_1 + 0x120) = uVar7;
  iVar6 = Socket_read(*(undefined8 *)(param_1 + 0x270),*(undefined8 *)(param_1 + 0x110));
  if (iVar6 != *(int *)(param_1 + 0x120)) {
    piVar8 = __errno_location();
    pcVar9 = strerror(*piVar8);
    Exception_throw(&IOException,"_response","src/protocols/mysql.c",0x159,
                    "Error receiving server response -- %s",pcVar9,0);
  }
  bVar4 = FUN_0043c11c(pcVar12);
  param_1[0x125] = bVar4;
  if (bVar4 == 0xfe) {
    cVar3 = '\x03';
  }
  else {
    if (0xfe < bVar4) {
      *param_1 = '\x04';
      uVar5 = FUN_0043c188(pcVar12);
      *(undefined2 *)(param_1 + 0x128) = uVar5;
      if ((*(uint *)(param_1 + 0x280) >> 9 & 1) != 0) {
        FUN_0043c208(pcVar12,6);
      }
      uVar11 = FUN_0043c278(pcVar12);
      *(undefined8 *)(param_1 + 0x130) = uVar11;
      Exception_throw(&ProtocolException,"_responseError","src/protocols/mysql.c",300,
                      "Server returned error code %d -- %s",*(undefined2 *)(param_1 + 0x128),uVar11,
                      0);
      return;
    }
    if (bVar4 != 0) {
      *param_1 = '\x01';
      if (bVar4 != 10) {
        Exception_throw(&ProtocolException,"_responseHandshake","src/protocols/mysql.c",0x135,
                        "Invalid protocol version %d",bVar4,0);
      }
      uVar11 = FUN_0043c278(pcVar12);
      *(undefined8 *)(param_1 + 0x128) = uVar11;
      if (*(ulong *)(param_1 + 0x118) < *(long *)(param_1 + 0x110) + 4U) {
        Exception_throw(&ProtocolException,"_getUInt4","src/protocols/mysql.c",0xd2,
                        "Data not available -- EOF",0);
      }
      puVar10 = *(undefined1 **)(param_1 + 0x110);
      local_4._0_3_ = CONCAT12(puVar10[1],CONCAT11(puVar10[2],puVar10[3]));
      local_4 = CONCAT13(*puVar10,(uint3)local_4);
      *(undefined1 **)(param_1 + 0x110) = puVar10 + 4;
      uVar7 = (local_4 & 0xff00ff00) >> 8 | ((uint3)local_4 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0x130) = uVar7 >> 0x10 | uVar7 << 0x10;
      pcVar9 = (char *)FUN_0043c278(pcVar12);
      snprintf(param_1 + 0x13d,9,"%s",pcVar9);
      uVar7 = FUN_0043c188(pcVar12);
      *(uint *)(param_1 + 0x138) = uVar7 & 0xffff;
      cVar3 = FUN_0043c11c(pcVar12);
      param_1[0x134] = cVar3;
      uVar5 = FUN_0043c188(pcVar12);
      *(undefined2 *)(param_1 + 0x136) = uVar5;
      iVar6 = FUN_0043c188(pcVar12);
      *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 0x138) | iVar6 << 0x10;
      cVar3 = FUN_0043c11c(pcVar12);
      param_1[0x13c] = cVar3;
      FUN_0043c208(pcVar12,10);
      if ((*(uint *)(param_1 + 0x138) >> 0xf & 1) != 0) {
        pcVar12 = (char *)FUN_0043c278(pcVar12);
        snprintf(param_1 + 0x145,0xd,"%s",pcVar12);
      }
      *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x138);
      LogDebug("MySQL Server: Protocol: %d, Version: %s, Connection ID: %d\n",param_1[0x125],
               *(undefined8 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x130));
      return;
    }
    cVar3 = '\x02';
  }
  *param_1 = cVar3;
  return;
}

