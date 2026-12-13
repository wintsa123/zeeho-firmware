// 功能：处理 packet。
// rea decompile_all
// name: handle_packet
// address: 0x2c1140
// body: available
// range: 0x2c1140-0x2c1703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c12a4 to 0x1e7820 put_apacket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c13dc to 0x1e7820 put_apacket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c14b0 to 0x1e7820 put_apacket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c15cc to 0x2c0ae8 FUN_002c0ae8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c15fc to 0x1e5c20 send_packet (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2c161c to 0x2c0900 FUN_002c0900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* handle_packet(apacket*, atransport*) */

void handle_packet(apacket *param_1,atransport *param_2)

{
  int iVar1;
  uint param1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  
  piVar4 = __errno_location();
  iVar1 = *piVar4;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","handle_packet() %c%c%c%c",param_1[0x18],param_1[0x19],param_1[0x1a],
        param_1[0x1b]);
  *piVar4 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar4 = iVar1;
  param1 = *(uint *)(param_1 + 0x18);
  if (param1 == 0x45545257) {
    if ((((*(int *)(param_2 + 0x74) != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
        (*(uint *)(param_1 + 0x20) != 0)) &&
       (((lVar5 = find_local_socket(*(uint *)(param_1 + 0x20)), lVar5 != 0 &&
         (*(long *)(lVar5 + 0x20) != 0)) &&
        (iVar1 = *(int *)(*(long *)(lVar5 + 0x20) + 0x10), iVar1 == *(int *)(param_1 + 0x1c))))) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x24);
      iVar3 = (**(code **)(lVar5 + 0x70))(lVar5,param_1);
      if (iVar3 == 0) {
        iVar3 = *piVar4;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","Enqueue the socket");
        *piVar4 = iVar3;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar3;
        FUN_002c0ae8(*(undefined4 *)(lVar5 + 0x10),iVar1,param_2);
        return;
      }
      return;
    }
    goto LAB_002c1288;
  }
  if (param1 < 0x45545258) {
    if (param1 == 0x434e5953) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar1;
      ecLog(2,2,&DAT_003e7610,"handle_packet:rcv packaget A_SYNC");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar1;
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(undefined4 *)(param_2 + 0x70) = 0;
        handle_offline(param_2);
        send_packet(param_1,param_2);
        return;
      }
      send_packet(param_1,param_2);
      if (HOST == 0) {
        return;
      }
      FUN_002c0900(param_2);
      return;
    }
    if (param1 == 0x45534c43) {
      if (((*(int *)(param_2 + 0x74) != 0) && (*(uint *)(param_1 + 0x20) != 0)) &&
         ((lVar5 = find_local_socket(*(uint *)(param_1 + 0x20)), lVar5 != 0 &&
          ((*(int *)(param_1 + 0x1c) == 0 ||
           ((*(long *)(lVar5 + 0x20) != 0 &&
            (*(int *)(param_1 + 0x1c) == *(int *)(*(long *)(lVar5 + 0x20) + 0x10))))))))) {
        (**(code **)(lVar5 + 0x80))();
      }
      goto LAB_002c1288;
    }
    if (param1 == 0) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar1;
      ecLog(2,2,&DAT_003e7610,"handle_packet:rcv packaget A_ZERO");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar1;
      *(undefined8 *)(param_2 + 0x70) = 0;
      FUN_002c0900(param_2);
      put_apacket(param_1);
      return;
    }
  }
  else {
    if (param1 == 0x4e45504f) {
      if (*(int *)(param_2 + 0x74) != 0) {
        uVar8 = (ulong)(*(int *)(param_1 + 0x24) - 1);
        if (*(int *)(param_1 + 0x24) == 0) {
          uVar8 = 0;
        }
        (param_1 + 0x30)[uVar8] = (apacket)0x0;
        lVar5 = create_local_service_socket((char *)(param_1 + 0x30));
        if (lVar5 == 0) {
          FUN_002c0a50(0,*(undefined4 *)(param_1 + 0x1c),param_2);
        }
        else {
          lVar6 = create_remote_socket(*(uint *)(param_1 + 0x1c),param_2);
          *(long *)(lVar5 + 0x20) = lVar6;
          uVar2 = *(undefined4 *)(lVar5 + 0x10);
          *(long *)(lVar6 + 0x20) = lVar5;
          FUN_002c0ae8(uVar2,*(undefined4 *)(*(long *)(lVar5 + 0x20) + 0x10),param_2);
          (**(code **)(lVar5 + 0x78))(lVar5);
        }
      }
      goto LAB_002c1288;
    }
    if (param1 < 0x4e455050) {
      if (param1 == 0x48545541) {
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
        ecLog(2,2,&DAT_003e7610,"handle_packet:rcv packaget A_AUTH");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
        ecLog(2,4,"ERROR","handle_packet:rcv packaget no support auth");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
        put_apacket(param_1);
        return;
      }
    }
    else {
      if (param1 == 0x4e584e43) {
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
        ecLog(2,2,&DAT_003e7610,"handle_packet:rcv packaget A_CNXN");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar4 = iVar1;
        if (*(int *)(param_2 + 0x70) != 0) {
          *(undefined4 *)(param_2 + 0x70) = 0;
          handle_offline(param_2);
        }
        updateVersion(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20));
        parse_banner((char *)(param_1 + 0x30),param_2);
        handle_online(param_2);
        if (HOST == 0) {
          FUN_002c0900(param_2);
        }
        goto LAB_002c1288;
      }
      if (param1 == 0x59414b4f) {
        if (((*(int *)(param_2 + 0x74) != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
           (*(uint *)(param_1 + 0x20) != 0)) {
          lVar5 = find_local_socket(*(uint *)(param_1 + 0x20));
          if (lVar5 == 0) {
            FUN_002c0a50(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),param_2);
          }
          else if (*(long *)(lVar5 + 0x20) == 0) {
            lVar6 = create_remote_socket(*(uint *)(param_1 + 0x1c),param_2);
            *(long *)(lVar5 + 0x20) = lVar6;
            pcVar7 = *(char **)(lVar5 + 0x98);
            *(long *)(lVar6 + 0x20) = lVar5;
            lVar10 = *(long *)(lVar5 + 0x20);
            pcVar7 = strdup(pcVar7);
            lVar6 = *(long *)(lVar5 + 0x20);
            *(char **)(lVar10 + 0x98) = pcVar7;
            pcVar7 = strdup(*(char **)(lVar5 + 0x90));
            pcVar9 = *(code **)(lVar5 + 0x78);
            *(char **)(lVar6 + 0x90) = pcVar7;
            (*pcVar9)(lVar5);
          }
          else if (*(uint *)(*(long *)(lVar5 + 0x20) + 0x10) == *(uint *)(param_1 + 0x1c)) {
            (**(code **)(lVar5 + 0x78))(lVar5);
          }
          else {
            iVar1 = *piVar4;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            ecLog(2,1,"DEBUG","Invalid A_OKAY(%d,%d), expected A_OKAY(%d,%d) on transport %s",
                  *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                  *(undefined4 *)(*(long *)(lVar5 + 0x20) + 0x10),*(undefined4 *)(param_1 + 0x20),
                  *(undefined8 *)(param_2 + 0x90));
            *piVar4 = iVar1;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar4 = iVar1;
          }
        }
        goto LAB_002c1288;
      }
    }
  }
  printf("handle_packet: what is %08x?!",param1);
LAB_002c1288:
  put_apacket(param_1);
  return;
}

