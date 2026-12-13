// 功能：功能未能确认；可见对 strdup、strncmp 的调用。
// rea decompile_all
// name: FUN_0048ea9c
// address: 0x48ea9c
// body: available
// range: 0x48ea9c-0x48ef47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048ea9c(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  __gid_t __group;
  uint uVar3;
  char *__s1;
  char *pcVar4;
  int *piVar5;
  group *pgVar6;
  ulong uVar7;
  size_t sVar8;
  size_t sVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_78;
  sockaddr local_70 [7];
  
  lVar10 = *(long *)(param_1 + 0xe0);
  __s1 = strdup(*(char **)(lVar10 + 0x38));
  if (__s1 != (char *)0x0) {
    iVar2 = strncmp(__s1,"DIR=",4);
    if (iVar2 == 0) {
      pcVar12 = __s1 + 4;
      pcVar4 = strstr(pcVar12," GROUP=");
      pcVar11 = pcVar4;
      if (pcVar4 != (char *)0x0) {
        pcVar11 = pcVar4 + 7;
        *pcVar4 = '\0';
      }
    }
    else {
      pcVar11 = *(char **)(lVar10 + 0x40);
      pcVar12 = __s1;
    }
    iVar2 = mkdir(pcVar12,0x1f8);
    if (iVar2 < 0) {
      piVar5 = __errno_location();
      if (*piVar5 != 0x11) {
        pcVar11 = strerror(*piVar5);
        FUN_004161dc(5,"mkdir[ctrl_interface=%s]: %s",pcVar12,pcVar11);
        goto LAB_0048ebc8;
      }
      FUN_004161dc(2,"Using existing control interface directory.");
    }
    if (pcVar11 == (char *)0x0) {
      bVar1 = false;
      __group = 0;
LAB_0048ec60:
      sVar8 = strlen(pcVar12);
      sVar9 = strlen((char *)(param_1 + 0x54));
      if (sVar8 + sVar9 + 1 < 0x6c) {
        iVar2 = socket(1,2,0);
        *(int *)(param_2 + 8) = iVar2;
        if (iVar2 < 0) {
          piVar5 = __errno_location();
          pcVar11 = strerror(*piVar5);
          pcVar12 = "socket(PF_UNIX): %s";
          goto LAB_0048ec04;
        }
        memset(local_70[0].sa_data,0,0x6c);
        local_70[0].sa_family = 1;
        pcVar12 = (char *)FUN_0048e9a4(param_1);
        if (pcVar12 != (char *)0x0) {
          FUN_0041b444(local_70[0].sa_data,pcVar12,0x6c);
          iVar2 = bind(*(int *)(param_2 + 8),local_70,0x6e);
          if (iVar2 < 0) {
            piVar5 = __errno_location();
            pcVar11 = strerror(*piVar5);
            FUN_004161dc(2,"ctrl_iface bind(PF_UNIX) failed: %s",pcVar11);
            iVar2 = connect(*(int *)(param_2 + 8),local_70,0x6e);
            if (-1 < iVar2) {
              FUN_004161dc(3,"ctrl_iface exists and seems to be in use - cannot override it");
              FUN_004161dc(3,"Delete \'%s\' manually if it is not used anymore",pcVar12);
              free(pcVar12);
              goto LAB_0048ebc8;
            }
            FUN_004161dc(2,
                         "ctrl_iface exists, but does not allow connections - assuming it was leftover from forced program termination"
                        );
            iVar2 = unlink(pcVar12);
            if (-1 < iVar2) {
              iVar2 = bind(*(int *)(param_2 + 8),local_70,0x6e);
              if (iVar2 < 0) {
                pcVar11 = strerror(*piVar5);
                FUN_004161dc(5,"supp-ctrl-iface-init: bind(PF_UNIX): %s",pcVar11);
                goto LAB_0048edc4;
              }
              FUN_004161dc(2,"Successfully replaced leftover ctrl_iface socket \'%s\'",pcVar12);
              goto LAB_0048ee10;
            }
            pcVar11 = strerror(*piVar5);
            pcVar4 = "Could not unlink existing ctrl_iface socket \'%s\': %s";
          }
          else {
LAB_0048ee10:
            if ((bVar1) && (iVar2 = chown(pcVar12,0xffffffff,__group), iVar2 < 0)) {
              piVar5 = __errno_location();
              pcVar11 = strerror(*piVar5);
              FUN_004161dc(5,"chown[ctrl_interface=%s,gid=%d]: %s",pcVar12,__group,pcVar11);
              goto LAB_0048edc4;
            }
            iVar2 = chmod(pcVar12,0x1f8);
            if (-1 < iVar2) {
              free(pcVar12);
              uVar3 = fcntl(*(int *)(param_2 + 8),3);
              if ((-1 < (int)uVar3) &&
                 (iVar2 = fcntl(*(int *)(param_2 + 8),4,(ulong)(uVar3 | 0x800)), iVar2 < 0)) {
                piVar5 = __errno_location();
                pcVar12 = strerror(*piVar5);
                FUN_004161dc(3,"fcntl(ctrl, O_NONBLOCK): %s",pcVar12);
              }
              FUN_0041bac0(*(undefined4 *)(param_2 + 8),&LAB_0048f004,param_1,param_2);
              FUN_00416534(&LAB_0048f754);
              free(__s1);
              return 0;
            }
            piVar5 = __errno_location();
            pcVar11 = strerror(*piVar5);
            pcVar4 = "chmod[ctrl_interface=%s]: %s";
          }
          FUN_004161dc(5,pcVar4,pcVar12,pcVar11);
          goto LAB_0048edc4;
        }
      }
      else {
        FUN_004161dc(5,"ctrl_iface path limit exceeded");
      }
    }
    else {
      pgVar6 = getgrnam(pcVar11);
      if (pgVar6 == (group *)0x0) {
        uVar7 = strtol(pcVar11,&local_78,10);
        __group = (__gid_t)uVar7;
        if ((*pcVar11 != '\0') && (*local_78 == '\0')) {
          FUN_004161dc(2,"ctrl_interface_group=%d",uVar7 & 0xffffffff);
          goto LAB_0048eb60;
        }
        pcVar12 = "CTRL: Invalid group \'%s\'";
      }
      else {
        __group = pgVar6->gr_gid;
        FUN_004161dc(2,"ctrl_interface_group=%d (from group name \'%s\')",__group,pcVar11);
LAB_0048eb60:
        iVar2 = chown(pcVar12,0xffffffff,__group);
        if (iVar2 < 0) {
          piVar5 = __errno_location();
          pcVar11 = strerror(*piVar5);
          FUN_004161dc(5,"chown[ctrl_interface=%s,gid=%d]: %s",pcVar12,__group,pcVar11);
          goto LAB_0048ebc8;
        }
        bVar1 = true;
        iVar2 = chmod(pcVar12,0x1e8);
        if (-1 < iVar2) goto LAB_0048ec60;
        piVar5 = __errno_location();
        pcVar11 = strerror(*piVar5);
        pcVar12 = "CTRL: chmod[ctrl_interface]: %s";
      }
LAB_0048ec04:
      FUN_004161dc(5,pcVar12,pcVar11);
    }
  }
LAB_0048ebc8:
  pcVar12 = (char *)0x0;
LAB_0048edc4:
  if (-1 < *(int *)(param_2 + 8)) {
    close(*(int *)(param_2 + 8));
    *(undefined4 *)(param_2 + 8) = 0xffffffff;
  }
  if (pcVar12 != (char *)0x0) {
    unlink(pcVar12);
    free(pcVar12);
  }
  free(__s1);
  return 0xffffffff;
}

