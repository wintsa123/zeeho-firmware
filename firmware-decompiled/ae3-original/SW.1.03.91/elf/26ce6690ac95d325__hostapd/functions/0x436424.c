// 功能：功能未能确认；可见对 mkdir、__errno_location 的调用。
// rea decompile_all
// name: FUN_00436424
// address: 0x436424
// body: available
// range: 0x436424-0x436727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00436424(long param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  sockaddr local_70 [7];
  
  if (*(char **)(param_1 + 0x50) == (char *)0x0) {
    FUN_00427ff0(2,"ctrl_iface not configured!");
    return 0;
  }
  iVar1 = mkdir(*(char **)(param_1 + 0x50),0x1f8);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0x11) {
      pcVar6 = strerror(*piVar3);
      pcVar8 = "mkdir[ctrl_interface]: %s";
      goto LAB_004364cc;
    }
    FUN_00427ff0(2,"Using existing control interface directory.");
  }
  else if ((*(__gid_t *)(param_1 + 0x60) != 0) &&
          (iVar1 = chown(*(char **)(param_1 + 0x50),0xffffffff,*(__gid_t *)(param_1 + 0x60)),
          iVar1 < 0)) {
    piVar3 = __errno_location();
    pcVar6 = strerror(*piVar3);
    pcVar8 = "chown[ctrl_interface]: %s";
    goto LAB_004364cc;
  }
  sVar4 = strlen(*(char **)(param_1 + 0x50));
  sVar5 = strlen(*(char **)(param_1 + 0x58));
  if (0x6b < sVar4 + sVar5 + 1) {
    return 0xffffffff;
  }
  iVar1 = socket(1,2,0);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar6 = strerror(*piVar3);
    pcVar8 = "socket(PF_UNIX): %s";
LAB_004364cc:
    FUN_00427ff0(5,pcVar8,pcVar6);
    return 0xffffffff;
  }
  memset(local_70[0].sa_data,0,0x6c);
  local_70[0].sa_family = 1;
  pcVar8 = (char *)FUN_0043383c(param_1);
  pcVar6 = pcVar8;
  if (pcVar8 == (char *)0x0) goto LAB_00436604;
  FUN_0042977c(local_70[0].sa_data,pcVar8,0x6c);
  iVar2 = bind(iVar1,local_70,0x6e);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    pcVar7 = strerror(*piVar3);
    FUN_00427ff0(2,"ctrl_iface bind(PF_UNIX) failed: %s",pcVar7);
    iVar2 = connect(iVar1,local_70,0x6e);
    if (-1 < iVar2) {
      FUN_00427ff0(3,"ctrl_iface exists and seems to be in use - cannot override it");
      FUN_00427ff0(3,"Delete \'%s\' manually if it is not used anymore",pcVar8);
      pcVar6 = (char *)0x0;
      free(pcVar8);
      goto LAB_00436604;
    }
    FUN_00427ff0(2,
                 "ctrl_iface exists, but does not allow connections - assuming it was leftover from forced program termination"
                );
    iVar2 = unlink(pcVar8);
    if (iVar2 < 0) {
      pcVar7 = strerror(*piVar3);
      FUN_00427ff0(5,"Could not unlink existing ctrl_iface socket \'%s\': %s",pcVar8,pcVar7);
      goto LAB_00436604;
    }
    iVar2 = bind(iVar1,local_70,0x6e);
    if (-1 < iVar2) {
      FUN_00427ff0(2,"Successfully replaced leftover ctrl_iface socket \'%s\'",pcVar8);
      goto LAB_0043666c;
    }
    pcVar8 = strerror(*piVar3);
    pcVar7 = "bind(PF_UNIX): %s";
  }
  else {
LAB_0043666c:
    if ((*(__gid_t *)(param_1 + 0x60) == 0) ||
       (iVar2 = chown(pcVar8,0xffffffff,*(__gid_t *)(param_1 + 0x60)), -1 < iVar2)) {
      iVar2 = chmod(pcVar8,0x1f8);
      if (-1 < iVar2) {
        free(pcVar8);
        *(int *)(param_1 + 0x38) = iVar1;
        FUN_00425dfc(iVar1,&LAB_0043572c,param_1,0);
        return 0;
      }
      piVar3 = __errno_location();
      pcVar8 = strerror(*piVar3);
      pcVar7 = "chmod[ctrl_interface/ifname]: %s";
    }
    else {
      piVar3 = __errno_location();
      pcVar8 = strerror(*piVar3);
      pcVar7 = "chown[ctrl_interface]: %s";
    }
  }
  FUN_00427ff0(5,pcVar7,pcVar8);
LAB_00436604:
  close(iVar1);
  if (pcVar6 == (char *)0x0) {
    return 0xffffffff;
  }
  unlink(pcVar6);
  free(pcVar6);
  return 0xffffffff;
}

