// 功能：功能未能确认；检查条件 param_2[1] != 0。
// rea decompile_all
// name: FUN_004c531c
// address: 0x4c531c
// body: available
// range: 0x4c531c-0x4c563f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c531c(undefined8 param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  code *local_98;
  undefined1 auStack_90 [144];
  
  if ((param_2[1] != 0) && (iVar2 = FUN_00400fc0(param_2[1],&DAT_0050eb74), iVar2 == 0)) {
    FUN_00401f50(1);
    return;
  }
  FUN_004a6a40(0);
  iVar2 = FUN_00445f90();
  if ((iVar2 != 1) && (*DAT_00529348 != 'l')) {
    FUN_004a50f4("must be run as PID 1");
  }
  FUN_004601e8(0);
  DAT_00529360 = &LAB_004c4824;
  lVar5 = FUN_0041a800("CONSOLE");
  if ((lVar5 == 0) && (lVar5 = FUN_0041a800("console"), lVar5 == 0)) {
    FUN_004cacc4();
  }
  else {
    uVar6 = FUN_0045eb20(lVar5,0x902);
    if (-1 < (int)uVar6) {
      FUN_0045efe8(uVar6,0);
      FUN_0045efe8(uVar6 & 0xffffffff,1);
      FUN_004a5bec(uVar6 & 0xffffffff,2);
    }
  }
  lVar5 = FUN_0041a800(&DAT_0050eb14);
  iVar2 = FUN_00402610(0,0x5600,&local_98);
  if (iVar2 == 0) {
    if (lVar5 != 0) goto LAB_004c5454;
    pcVar7 = "TERM=linux";
  }
  else {
    if ((lVar5 != 0) && (iVar2 = FUN_00400fc0(lVar5,"linux"), iVar2 != 0)) goto LAB_004c5454;
    pcVar7 = "TERM=vt102";
  }
  FUN_0041a908(pcVar7);
LAB_004c5454:
  FUN_004c4830();
  FUN_004a5fb8(&DAT_0050ebb7);
  FUN_004023a0();
  FUN_0041a908(&DAT_0050ebb2);
  FUN_0041a908("PATH=/sbin:/usr/sbin:/bin:/usr/bin");
  FUN_0041a908("SHELL=/bin/sh");
  FUN_0041a908("USER=root");
  if (param_2[1] != 0) {
    FUN_004a5e1c("RUNLEVEL");
  }
  pcVar7 = (char *)param_2[1];
  if ((pcVar7 == (char *)0x0) ||
     (((iVar2 = FUN_00400fc0(pcVar7,"single"), iVar2 != 0 &&
       (iVar2 = FUN_00400fc0(pcVar7,&DAT_0050c239), iVar2 != 0)) &&
      ((*pcVar7 != '1' || (pcVar7[1] != '\0')))))) {
    FUN_004c4bc4();
  }
  else {
    FUN_004c48c8(8,&DAT_0050c33c,&DAT_0050d36e);
  }
  lVar5 = *param_2;
  uVar8 = FUN_00401240(lVar5);
  FUN_0043a160(lVar5,"init",uVar8);
  while( true ) {
    param_2 = param_2 + 1;
    if (*param_2 == 0) break;
    FUN_004c8f58();
  }
  FUN_00401980(&local_98,0,0x98);
  FUN_00419cb0(auStack_90);
  FUN_00419d58(auStack_90,0x12);
  local_98 = FUN_004c4a24;
  FUN_004a6a38(0x14,&local_98);
  FUN_004a6a38(0x13,&local_98);
  FUN_004a6abc(0x4000940e,&LAB_004a6a2c);
  FUN_004a6a40(1);
  FUN_004c505c(1);
  FUN_004c518c();
  FUN_004c505c(2);
  FUN_004c518c();
  FUN_004c505c(4);
  do {
    iVar2 = FUN_004c518c();
    FUN_004c505c(0x18);
    iVar3 = FUN_004c518c();
    FUN_004453d8(1);
    iVar4 = FUN_004c518c();
    bVar1 = (iVar2 != 0 || iVar3 != 0) || iVar4 != 0;
    while( true ) {
      iVar2 = FUN_004452f0(0xffffffff,0,bVar1);
      if (iVar2 < 1) break;
      lVar5 = FUN_004c49d8();
      bVar1 = true;
      if (lVar5 != 0) {
        FUN_004c4a9c(1,"process \'%s\' (pid %d) exited. Scheduling for restart.",lVar5 + 0x2d,iVar2)
        ;
      }
    }
  } while( true );
}

