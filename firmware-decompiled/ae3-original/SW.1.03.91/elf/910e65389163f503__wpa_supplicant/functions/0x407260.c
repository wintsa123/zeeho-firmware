// 功能：功能未能确认；可见对 atoi、strstr 的调用。
// rea decompile_all
// name: FUN_00407260
// address: 0x407260
// body: available
// range: 0x407260-0x407497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407260(long param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  long lVar11;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined8 local_38 [7];
  
  iVar1 = atoi(param_2);
  if (*(int *)(param_1 + 0x268) == 1) {
    FUN_0041654c(param_1,3,"Reject P2P_FIND since interface is disabled");
LAB_004072b4:
    uVar4 = 0xffffffff;
  }
  else {
    pcVar5 = strstr(param_2,"type=social");
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strstr(param_2,"type=progressive");
      iVar10 = (uint)(pcVar5 != (char *)0x0) << 1;
    }
    else {
      iVar10 = 1;
    }
    pcVar5 = strstr(param_2,"dev_id=");
    if (pcVar5 == (char *)0x0) {
      puVar9 = (undefined1 *)0x0;
    }
    else {
      puVar9 = auStack_48;
      iVar2 = FUN_004149cc(pcVar5 + 7,auStack_48);
      if (iVar2 != 0) goto LAB_004072b4;
    }
    pcVar5 = strstr(param_2,"dev_type=");
    if (pcVar5 == (char *)0x0) {
      puVar8 = (undefined1 *)0x0;
    }
    else {
      iVar2 = FUN_004509f8(pcVar5 + 9,auStack_40);
      if (iVar2 < 0) goto LAB_004072b4;
      puVar8 = auStack_40;
    }
    pcVar5 = strstr(param_2,"delay=");
    if (pcVar5 == (char *)0x0) {
      iVar2 = FUN_00434930(param_1);
    }
    else {
      iVar2 = atoi(pcVar5 + 6);
    }
    pcVar5 = strstr(param_2,"freq=");
    if (pcVar5 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar5 + 5);
      if (iVar3 < 1) goto LAB_004072b4;
    }
    pcVar5 = strstr(param_2," seek=");
    if (pcVar5 == (char *)0x0) {
      puVar6 = (undefined8 *)0x0;
      uVar7 = 0;
    }
    else {
      pcVar5 = pcVar5 + 6;
      lVar11 = 0;
      puVar6 = (undefined8 *)0x0;
      while( true ) {
        uVar7 = (uint)lVar11 & 0xff;
        if (!(pcVar5 != (char *)0x0 && uVar7 < 7)) break;
        local_38[lVar11] = pcVar5;
        uVar7 = uVar7 + 1 & 0xff;
        pcVar5 = strchr(pcVar5,0x20);
        puVar6 = local_38;
        if (pcVar5 == (char *)0x0) break;
        *pcVar5 = '\0';
        pcVar5 = strstr(pcVar5 + 1,"seek=");
        if (pcVar5 != (char *)0x0) {
          pcVar5 = pcVar5 + 5;
        }
        lVar11 = lVar11 + 1;
      }
      if (uVar7 == 7) {
        uVar7 = 1;
        *puVar6 = 0;
      }
    }
    uVar4 = FUN_0042fa1c(param_1,iVar1,iVar10,puVar8 != (undefined1 *)0x0,puVar8,puVar9,iVar2,uVar7,
                         puVar6,iVar3);
  }
  return uVar4;
}

