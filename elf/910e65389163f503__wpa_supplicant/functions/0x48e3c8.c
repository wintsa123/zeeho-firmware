// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_0048e3c8
// address: 0x48e3c8
// body: available
// range: 0x48e3c8-0x48e797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048e3c8(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  __gid_t __group;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  group *pgVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  char *local_78;
  sockaddr local_70 [7];
  
  pcVar9 = *(char **)(param_1 + 0x28);
  FUN_004161dc(2,"Global control interface \'%s\'",pcVar9);
  iVar1 = socket(1,2,0);
  *(int *)(param_2 + 8) = iVar1;
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar8 = "socket(PF_UNIX): %s";
LAB_0048e42c:
    uVar5 = 5;
    pcVar9 = pcVar4;
LAB_0048e6c0:
    FUN_004161dc(uVar5,pcVar8,pcVar9);
LAB_0048e6c4:
    if (-1 < *(int *)(param_2 + 8)) {
      close(*(int *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0xffffffff;
    }
    uVar5 = 0xffffffff;
  }
  else {
    memset(local_70[0].sa_data,0,0x6c);
    local_70[0].sa_family = 1;
    iVar1 = strncmp(pcVar9,"@abstract:",10);
    if (iVar1 == 0) {
      FUN_0041b444(local_70[0].sa_data + 1,pcVar9 + 10,0x6b);
      iVar1 = bind(*(int *)(param_2 + 8),local_70,0x6e);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        pcVar8 = strerror(*piVar3);
        pcVar4 = "supp-global-ctrl-iface-init: bind(PF_UNIX;%s) failed: %s";
        goto LAB_0048e4ac;
      }
      FUN_004161dc(2,"Using Abstract control socket \'%s\'",pcVar9 + 10);
    }
    else {
      FUN_0041b444(local_70[0].sa_data,pcVar9,0x6c);
      iVar1 = bind(*(int *)(param_2 + 8),local_70,0x6e);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        pcVar8 = strerror(*piVar3);
        FUN_004161dc(3,"supp-global-ctrl-iface-init(%s) (will try fixup): bind(PF_UNIX): %s",pcVar9,
                     pcVar8);
        iVar1 = connect(*(int *)(param_2 + 8),local_70,0x6e);
        if (-1 < iVar1) {
          FUN_004161dc(3,"ctrl_iface exists and seems to be in use - cannot override it");
          pcVar8 = "Delete \'%s\' manually if it is not used anymore";
          uVar5 = 3;
          goto LAB_0048e6c0;
        }
        FUN_004161dc(2,
                     "ctrl_iface exists, but does not allow connections - assuming it was leftover from forced program termination"
                    );
        iVar1 = unlink(pcVar9);
        if (iVar1 < 0) {
          pcVar8 = strerror(*piVar3);
          pcVar4 = "Could not unlink existing ctrl_iface socket \'%s\': %s";
        }
        else {
          iVar1 = bind(*(int *)(param_2 + 8),local_70,0x6e);
          if (-1 < iVar1) {
            FUN_004161dc(2,"Successfully replaced leftover ctrl_iface socket \'%s\'",pcVar9);
            goto LAB_0048e61c;
          }
          pcVar8 = strerror(*piVar3);
          pcVar4 = "supp-glb-iface-init: bind(PF_UNIX;%s): %s";
        }
LAB_0048e4ac:
        FUN_004161dc(5,pcVar4,pcVar9,pcVar8);
        goto LAB_0048e6c4;
      }
LAB_0048e61c:
      FUN_004161dc(2,"Using UNIX control socket \'%s\'",pcVar9);
      pcVar4 = *(char **)(param_1 + 0x30);
      if (pcVar4 == (char *)0x0) {
        iVar1 = chmod(pcVar9,0x1c0);
        if (iVar1 < 0) {
          piVar3 = __errno_location();
          pcVar8 = strerror(*piVar3);
          FUN_004161dc(2,"chmod[global_ctrl_interface=%s](S_IRWXU): %s",pcVar9,pcVar8);
        }
      }
      else {
        pgVar6 = getgrnam(pcVar4);
        if (pgVar6 == (group *)0x0) {
          uVar7 = strtol(pcVar4,&local_78,10);
          if ((*pcVar4 == '\0') || (*local_78 != '\0')) {
            pcVar8 = "CTRL: Invalid group \'%s\'";
            goto LAB_0048e42c;
          }
          __group = (__gid_t)uVar7;
          FUN_004161dc(2,"ctrl_interface_group=%d",uVar7 & 0xffffffff);
        }
        else {
          __group = pgVar6->gr_gid;
          FUN_004161dc(2,"ctrl_interface_group=%d (from group name \'%s\')",__group,pcVar4);
        }
        iVar1 = chown(pcVar9,0xffffffff,__group);
        if (iVar1 < 0) {
          piVar3 = __errno_location();
          pcVar8 = strerror(*piVar3);
          FUN_004161dc(5,"chown[global_ctrl_interface=%s,gid=%d]: %s",pcVar9,__group,pcVar8);
          goto LAB_0048e6c4;
        }
        iVar1 = chmod(pcVar9,0x1f8);
        if (iVar1 < 0) {
          piVar3 = __errno_location();
          pcVar8 = strerror(*piVar3);
          pcVar4 = "chmod[global_ctrl_interface=%s]: %s";
          goto LAB_0048e4ac;
        }
      }
    }
    uVar2 = fcntl(*(int *)(param_2 + 8),3);
    if ((-1 < (int)uVar2) &&
       (iVar1 = fcntl(*(int *)(param_2 + 8),4,(ulong)(uVar2 | 0x800)), iVar1 < 0)) {
      piVar3 = __errno_location();
      pcVar9 = strerror(*piVar3);
      FUN_004161dc(3,"fcntl(ctrl, O_NONBLOCK): %s",pcVar9);
    }
    FUN_0041bac0(*(undefined4 *)(param_2 + 8),&LAB_0048f2bc,param_1,param_2);
    uVar5 = 0;
  }
  return uVar5;
}

