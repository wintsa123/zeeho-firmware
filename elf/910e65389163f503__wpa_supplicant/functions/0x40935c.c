// 功能：功能未能确认；可见对 strncmp、atoi 的调用。
// rea decompile_all
// name: FUN_0040935c
// address: 0x40935c
// body: available
// range: 0x40935c-0x409623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040935c(long param_1,char *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  iVar3 = strncmp(param_2,"persistent=",0xb);
  if (iVar3 == 0) {
    param_2 = param_2 + 0xb;
    iVar3 = atoi(param_2);
    pcVar7 = strstr(param_2," peer=");
    if (pcVar7 == (char *)0x0) {
      puVar10 = (undefined1 *)0x0;
    }
    else {
      puVar10 = auStack_8;
      iVar4 = FUN_004149cc(pcVar7 + 6,auStack_8);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
    }
    lVar8 = FUN_004108cc(*(undefined8 *)(param_1 + 0xe0),iVar3);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 0x340) != 2)) {
      FUN_004161dc(2,"CTRL_IFACE: Could not find SSID id=%d for persistent P2P group",iVar3);
    }
    else {
      pcVar7 = strstr(param_2," freq=");
      if (pcVar7 == (char *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = atoi(pcVar7 + 6);
        if (iVar3 < 1) {
          return 0xffffffff;
        }
      }
      pcVar7 = strstr(param_2," pref=");
      if (pcVar7 == (char *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = atoi(pcVar7 + 6);
        if (iVar4 < 1) {
          return 0xffffffff;
        }
      }
      pcVar7 = strstr(param_2," vht");
      if (pcVar7 == (char *)0x0) {
        bVar1 = *(int *)(*(long *)(param_1 + 0xe0) + 0x2d4) != 0;
      }
      else {
        bVar1 = true;
      }
      pcVar7 = strstr(param_2," ht40");
      if (pcVar7 == (char *)0x0) {
        bVar2 = bVar1 != false || *(int *)(*(long *)(param_1 + 0xe0) + 0x2d0) != 0;
      }
      else {
        bVar2 = true;
      }
      pcVar7 = strstr(param_2,"freq2=");
      if (pcVar7 == (char *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = atoi(pcVar7 + 6);
      }
      pcVar7 = strstr(param_2," max_oper_chwidth=");
      iVar6 = 0;
      if (pcVar7 != (char *)0x0) {
        iVar6 = atoi(pcVar7 + 0x12);
      }
      iVar6 = FUN_004090bc(iVar6,iVar5);
      if (-1 < iVar6) {
        uVar9 = FUN_00431874(param_1,puVar10,lVar8,0,iVar3,iVar5,bVar2,bVar1,iVar6,iVar4);
        return uVar9;
      }
    }
  }
  else {
    iVar3 = strncmp(param_2,"group=",6);
    if (iVar3 == 0) {
      pcVar7 = strstr(param_2 + 6," peer=");
      if (pcVar7 != (char *)0x0) {
        pcVar11 = pcVar7 + 6;
        *pcVar7 = '\0';
        iVar3 = FUN_004149cc(pcVar11,auStack_10);
        if (iVar3 == 0) {
          pcVar11 = strstr(pcVar11," go_dev_addr=");
          if (pcVar11 == (char *)0x0) {
            puVar10 = (undefined1 *)0x0;
LAB_00409608:
            uVar9 = FUN_00434418(param_1,param_2 + 6,auStack_10,puVar10);
            return uVar9;
          }
          pcVar11 = pcVar11 + 0xd;
          iVar3 = FUN_004149cc(pcVar11,auStack_8);
          puVar10 = auStack_8;
          if (iVar3 == 0) goto LAB_00409608;
        }
        FUN_004161dc(2,"P2P: Invalid MAC address \'%s\'",pcVar11);
      }
    }
  }
  return 0xffffffff;
}

