// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: nl_connect
// address: 0x111084
// body: available
// range: 0x111084-0x111443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nl_connect(sockaddr *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint param6;
  uint *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint param7;
  FILE *pFVar9;
  sockaddr local_90;
  socklen_t local_80 [32];
  
  local_90.sa_family = 0;
  local_90.sa_data[0] = '\0';
  local_90.sa_data[1] = '\0';
  local_90.sa_data[2] = '\0';
  local_90.sa_data[3] = '\0';
  local_90.sa_data[4] = '\0';
  local_90.sa_data[5] = '\0';
  local_90.sa_data[6] = '\0';
  local_90.sa_data[7] = '\0';
  local_90.sa_data[8] = '\0';
  local_90.sa_data[9] = '\0';
  if (*(int *)(param_1[1].sa_data + 6) != -1) {
    return -3;
  }
  iVar2 = socket(0x10,0x80003,param_2);
  *(int *)(param_1[1].sa_data + 6) = iVar2;
  if (iVar2 < 0) {
    puVar4 = (uint *)__errno_location();
    pFVar9 = _stderr;
    param7 = *puVar4;
    if (3 < nl_debug) {
      uVar5 = nl_strerror_l(param7);
      pcVar6 = "DBG<4>%20s:%-4u %s: nl_connect(%p): socket() failed with %d (%s)\n";
      uVar8 = (ulong)param7;
      uVar7 = 0x7a;
LAB_00111138:
      fprintf(pFVar9,pcVar6,"lib/nl.c",uVar7,"nl_connect",param_1,uVar8,uVar5);
      *puVar4 = param7;
    }
  }
  else {
    iVar2 = nl_socket_set_buffer_size(param_1,0,0);
    if (iVar2 < 0) goto LAB_00111344;
    iVar2 = FUN_001131fc(param_1);
    if (iVar2 == 0) {
LAB_0011116c:
      iVar2 = bind(*(int *)(param_1[1].sa_data + 6),param_1,0xc);
      if (iVar2 != 0) {
        puVar4 = (uint *)__errno_location();
        pFVar9 = _stderr;
        param7 = *puVar4;
        if (3 < nl_debug) {
          uVar5 = nl_strerror_l(param7);
          pcVar6 = "DBG<4>%20s:%-4u %s: nl_connect(%p): bind() failed with %d (%s)\n";
          uVar8 = (ulong)param7;
          uVar7 = 0xaf;
          goto LAB_00111138;
        }
        goto LAB_00111338;
      }
    }
    else {
      memset(local_80,0,0x80);
      iVar2 = 7;
      while (iVar2 = iVar2 + -1, iVar2 != 0) {
        param6 = FUN_0011320c(param_1,1);
        if (param6 == 0) goto LAB_00111238;
        iVar3 = bind(*(int *)(param_1[1].sa_data + 6),param_1,0xc);
        bVar1 = false;
        if (iVar3 == 0) goto LAB_0011123c;
        puVar4 = (uint *)__errno_location();
        pFVar9 = _stderr;
        param7 = *puVar4;
        if (param7 != 0x62) {
          if (3 < nl_debug) {
            pcVar6 = (char *)nl_strerror_l(param7);
            fprintf(pFVar9,
                    "DBG<4>%20s:%-4u %s: nl_connect(%p): bind() for port %u failed with %d (%s)\n",
                    "lib/nl.c",0xa1,"nl_connect",param_1,param6,param7,pcVar6);
            *puVar4 = param7;
          }
          FUN_00112fa8(local_80);
          goto LAB_00111338;
        }
        if (3 < nl_debug) {
          fprintf(_stderr,
                  "DBG<4>%20s:%-4u %s: nl_connect(%p): local port %u already in use. Retry.\n",
                  "lib/nl.c",0x9d,"nl_connect",param_1,param6);
          *puVar4 = 0x62;
        }
        FUN_0011308c(local_80,param6);
      }
      FUN_0011320c(param_1,0);
LAB_00111238:
      bVar1 = true;
LAB_0011123c:
      FUN_00112fa8(local_80);
      if (bVar1) goto LAB_0011116c;
    }
    local_80[0] = 0xc;
    iVar3 = getsockname(*(int *)(param_1[1].sa_data + 6),&local_90,local_80);
    iVar2 = nl_debug;
    if (-1 < iVar3) {
      if (local_80[0] == 0xc) {
        if (local_90.sa_family == 0x10) {
          if (*(int *)(param_1->sa_data + 2) != local_90.sa_data._2_4_) {
            nl_socket_set_local_port(param_1);
          }
          param_1->sa_family = local_90.sa_family;
          param_1->sa_data[0] = local_90.sa_data[0];
          param_1->sa_data[1] = local_90.sa_data[1];
          param_1->sa_data[2] = local_90.sa_data[2];
          param_1->sa_data[3] = local_90.sa_data[3];
          param_1->sa_data[4] = local_90.sa_data[4];
          param_1->sa_data[5] = local_90.sa_data[5];
          *(undefined4 *)(param_1->sa_data + 6) = local_90.sa_data._6_4_;
          *(int *)(param_1[1].sa_data + 10) = param_2;
          return 0;
        }
        iVar2 = -0xb;
      }
      else {
        iVar2 = -0x13;
      }
      goto LAB_00111344;
    }
    puVar4 = (uint *)__errno_location();
    pFVar9 = _stderr;
    param7 = *puVar4;
    if (3 < iVar2) {
      uVar5 = nl_strerror_l(param7);
      pcVar6 = "DBG<4>%20s:%-4u %s: nl_connect(%p): getsockname() failed with %d (%s)\n";
      uVar8 = (ulong)param7;
      uVar7 = 0xba;
      goto LAB_00111138;
    }
  }
LAB_00111338:
  iVar2 = nl_syserr2nlerr(param7);
  iVar2 = -iVar2;
LAB_00111344:
  if (*(int *)(param_1[1].sa_data + 6) != -1) {
    close(*(int *)(param_1[1].sa_data + 6));
    param_1[1].sa_data[6] = -1;
    param_1[1].sa_data[7] = -1;
    param_1[1].sa_data[8] = -1;
    param_1[1].sa_data[9] = -1;
  }
  return iVar2;
}

