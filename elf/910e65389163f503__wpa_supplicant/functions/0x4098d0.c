// 功能：功能未能确认；可见对 strcmp、strncmp 的调用。
// rea decompile_all
// name: FUN_004098d0
// address: 0x4098d0
// body: available
// range: 0x4098d0-0x409a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409a84 to 0x4097ec FUN_004097ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004098d0(long param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  iVar1 = strcmp(param_2,"all");
  if (iVar1 == 0) {
    FUN_004161dc(2,"CTRL_IFACE: REMOVE_CRED all");
    plVar3 = *(long **)(*(long *)(param_1 + 0xe0) + 0x18);
    while (plVar3 != (long *)0x0) {
      plVar3 = (long *)*plVar3;
      FUN_004097ec(param_1);
    }
  }
  else {
    iVar1 = strncmp(param_2,"sp_fqdn=",8);
    if (iVar1 == 0) {
      FUN_004161dc(2,"CTRL_IFACE: REMOVE_CRED SP FQDN \'%s\'",param_2 + 8);
      plVar3 = (long *)*(long *)(*(long *)(param_1 + 0xe0) + 0x18);
      while (plVar3 != (long *)0x0) {
        lVar5 = plVar3[0xe];
        lVar6 = *plVar3;
        if (lVar5 != 0) {
          lVar7 = plVar3[0xf];
          for (lVar4 = 0; lVar4 != lVar7; lVar4 = lVar4 + 1) {
            iVar1 = strcmp(*(char **)(lVar5 + lVar4 * 8),param_2 + 8);
            if (iVar1 == 0) {
              FUN_004097ec(param_1,plVar3);
              break;
            }
          }
        }
        plVar3 = (long *)lVar6;
      }
    }
    else {
      iVar1 = strncmp(param_2,"provisioning_sp=",0x10);
      if (iVar1 != 0) {
        iVar1 = atoi(param_2);
        FUN_004161dc(2,"CTRL_IFACE: REMOVE_CRED id=%d",iVar1);
        uVar2 = FUN_00411f98(*(undefined8 *)(param_1 + 0xe0),iVar1);
        uVar2 = FUN_004097ec(param_1,uVar2);
        return uVar2;
      }
      FUN_004161dc(2,"CTRL_IFACE: REMOVE_CRED provisioning SP FQDN \'%s\'",param_2 + 0x10);
      plVar3 = (long *)*(long *)(*(long *)(param_1 + 0xe0) + 0x18);
      while (plVar3 != (long *)0x0) {
        lVar5 = *plVar3;
        if (((char *)plVar3[0x87] != (char *)0x0) &&
           (iVar1 = strcmp((char *)plVar3[0x87],param_2 + 0x10), iVar1 == 0)) {
          FUN_004097ec(param_1,plVar3);
        }
        plVar3 = (long *)lVar5;
      }
    }
  }
  return 0;
}

