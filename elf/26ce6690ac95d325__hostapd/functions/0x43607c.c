// 功能：功能未能确认；可见对 mkdir、__errno_location 的调用。
// rea decompile_all
// name: FUN_0043607c
// address: 0x43607c
// body: available
// range: 0x43607c-0x436423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043607c(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  sockaddr local_70 [7];
  
  if (-1 < *(int *)(param_1 + 0x137)) {
    FUN_00427ff0(2,"ctrl_iface already exists!");
    return 0;
  }
  param_1[0x138] = param_1 + 0x138;
  param_1[0x139] = param_1 + 0x138;
  if (*(char **)(param_1[2] + 0x2f8) == (char *)0x0) {
    return 0;
  }
  iVar1 = mkdir(*(char **)(param_1[2] + 0x2f8),0x1f8);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0x11) {
      pcVar5 = strerror(*piVar3);
      pcVar9 = "mkdir[ctrl_interface]: %s";
      goto LAB_00436140;
    }
    FUN_00427ff0(2,"Using existing control interface directory.");
  }
  lVar4 = param_1[2];
  if (((*(int *)(lVar4 + 0x304) != 0) &&
      (iVar1 = chown(*(char **)(lVar4 + 0x2f8),0xffffffff,*(__gid_t *)(lVar4 + 0x300)), iVar1 < 0))
     || ((*(int *)(param_1[2] + 0x304) == 0 &&
         ((*(__gid_t *)(*(long *)*param_1 + 0x60) != 0 &&
          (iVar1 = chown(*(char **)(param_1[2] + 0x2f8),0xffffffff,
                         *(__gid_t *)(*(long *)*param_1 + 0x60)), iVar1 < 0)))))) {
    piVar3 = __errno_location();
    pcVar5 = strerror(*piVar3);
    pcVar9 = "chown[ctrl_interface]: %s";
LAB_00436140:
    FUN_00427ff0(5,pcVar9,pcVar5);
    return 0xffffffff;
  }
  pcVar5 = (char *)param_1[2];
  sVar6 = strlen(*(char **)(pcVar5 + 0x2f8));
  sVar7 = strlen(pcVar5);
  if (0x6b < sVar6 + sVar7 + 1) {
    return 0xffffffff;
  }
  iVar1 = socket(1,2,0);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar5 = strerror(*piVar3);
    pcVar9 = "socket(PF_UNIX): %s";
    goto LAB_00436140;
  }
  memset(local_70[0].sa_data,0,0x6c);
  local_70[0].sa_family = 1;
  pcVar9 = (char *)FUN_00433d28(param_1[2]);
  pcVar5 = pcVar9;
  if (pcVar9 == (char *)0x0) goto LAB_004362ac;
  FUN_0042977c(local_70[0].sa_data,pcVar9,0x6c);
  iVar2 = bind(iVar1,local_70,0x6e);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    pcVar8 = strerror(*piVar3);
    FUN_00427ff0(2,"ctrl_iface bind(PF_UNIX) failed: %s",pcVar8);
    iVar2 = connect(iVar1,local_70,0x6e);
    if (-1 < iVar2) {
      FUN_00427ff0(3,"ctrl_iface exists and seems to be in use - cannot override it");
      FUN_00427ff0(3,"Delete \'%s\' manually if it is not used anymore",pcVar9);
      pcVar5 = (char *)0x0;
      free(pcVar9);
      goto LAB_004362ac;
    }
    FUN_00427ff0(2,
                 "ctrl_iface exists, but does not allow connections - assuming it was leftover from forced program termination"
                );
    iVar2 = unlink(pcVar9);
    if (iVar2 < 0) {
      pcVar8 = strerror(*piVar3);
      FUN_00427ff0(5,"Could not unlink existing ctrl_iface socket \'%s\': %s",pcVar9,pcVar8);
      goto LAB_004362ac;
    }
    iVar2 = bind(iVar1,local_70,0x6e);
    if (-1 < iVar2) {
      FUN_00427ff0(2,"Successfully replaced leftover ctrl_iface socket \'%s\'",pcVar9);
      goto LAB_00436314;
    }
    pcVar9 = strerror(*piVar3);
    pcVar8 = "hostapd-ctrl-iface: bind(PF_UNIX): %s";
  }
  else {
LAB_00436314:
    if (((*(int *)(param_1[2] + 0x304) == 0) ||
        (iVar2 = chown(pcVar9,0xffffffff,*(__gid_t *)(param_1[2] + 0x300)), -1 < iVar2)) &&
       ((*(int *)(param_1[2] + 0x304) != 0 ||
        ((*(__gid_t *)(*(long *)*param_1 + 0x60) == 0 ||
         (iVar2 = chown(pcVar9,0xffffffff,*(__gid_t *)(*(long *)*param_1 + 0x60)), -1 < iVar2))))))
    {
      iVar2 = chmod(pcVar9,0x1f8);
      if (-1 < iVar2) {
        free(pcVar9);
        *(int *)(param_1 + 0x137) = iVar1;
        iVar1 = FUN_00425dfc(iVar1,&LAB_00435e1c,param_1,0);
        if (iVar1 < 0) {
          FUN_00435fa8(param_1);
          return 0xffffffff;
        }
        param_1[0x129] = param_1;
        FUN_0042822c(FUN_00433b3c);
        return 0;
      }
      piVar3 = __errno_location();
      pcVar9 = strerror(*piVar3);
      pcVar8 = "chmod[ctrl_interface/ifname]: %s";
    }
    else {
      piVar3 = __errno_location();
      pcVar9 = strerror(*piVar3);
      pcVar8 = "chown[ctrl_interface/ifname]: %s";
    }
  }
  FUN_00427ff0(5,pcVar8,pcVar9);
LAB_004362ac:
  close(iVar1);
  if (pcVar5 == (char *)0x0) {
    return 0xffffffff;
  }
  unlink(pcVar5);
  free(pcVar5);
  return 0xffffffff;
}

