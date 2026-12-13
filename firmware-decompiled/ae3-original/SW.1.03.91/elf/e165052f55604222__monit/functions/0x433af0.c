// 功能：功能未能确认；可见对 Engine_cleanup、init_service 的调用。
// rea decompile_all
// name: Engine_start
// address: 0x433af0
// body: available
// range: 0x433af0-0x433f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Engine_start(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  short *psVar8;
  char *__format;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint local_320 [4];
  char local_310 [272];
  char local_200 [256];
  char local_100 [256];
  
  Engine_cleanup();
  DAT_004a2ba8 = '\0';
  init_service();
  memset(local_310 + 0x10,0,0x300);
  if ((DAT_004a5db0 & 1) != 0) {
    FUN_004335c0(2,local_310 + 0x10);
    FUN_004335c0(3,local_200);
  }
  uVar1 = DAT_004a29b8;
  if ((DAT_004a5db0 >> 1 & 1) != 0) {
    uVar10 = (ulong)DAT_004a29b8;
    uVar3 = create_server_socket_unix(DAT_004a5e18,0x400,local_100);
    uVar2 = DAT_004a29b8;
    *(undefined4 *)
     ((long)&DAT_004a29bc + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3)) = uVar3;
    lVar11 = (long)(int)uVar2;
    if ((&DAT_004a29bc)[lVar11 * 2] != -1) {
      if (((DAT_004a5db0 >> 4 & 1) == 0) || (iVar4 = chmod(DAT_004a5e18,DAT_004a5e10), iVar4 == 0))
      {
        if (((DAT_004a5db0 >> 2 & 1) == 0) ||
           (iVar4 = chown(DAT_004a5e18,DAT_004a5e08,0xffffffff), iVar4 == 0)) {
          if (((DAT_004a5db0 >> 3 & 1) == 0) ||
             (iVar4 = chown(DAT_004a5e18,0xffffffff,DAT_004a5e0c), iVar4 == 0)) {
            lVar9 = lVar11 * 0x98;
            (&DAT_004a29d8)[lVar9] = 0;
            DAT_004a29b8 = uVar2 + 1;
            *(long *)(&DAT_004a2a60 + lVar9) = (long)(int)uVar2 * 0x98 + 0x4a29e0;
            *(undefined4 *)(&DAT_004a2a68 + lVar9) = 0x6e;
            *(undefined2 *)(&DAT_004a29c0 + lVar11 * 8) = 1;
            goto LAB_00433c00;
          }
          piVar6 = __errno_location();
          pcVar7 = strerror(*piVar6);
          __format = "Could not change unix socket gid -- %s";
        }
        else {
          piVar6 = __errno_location();
          pcVar7 = strerror(*piVar6);
          __format = "Could not change unix socket uid -- %s";
        }
      }
      else {
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        __format = "Could not change unix socket permission -- %s";
      }
      snprintf(local_100,0x100,__format,pcVar7);
      Net_close((&DAT_004a29bc)[(long)(int)DAT_004a29b8 * 2]);
      unlink(DAT_004a5e18);
    }
  }
LAB_00433c00:
  if (DAT_004a29b8 == 0) {
    if (local_310[0x10] != '\0') {
      LogError("HTTP server -- %s\n",local_310 + 0x10);
    }
    if (local_200[0] != '\0') {
      LogError("HTTP server -- %s\n",local_200);
    }
    if (local_100[0] != '\0') {
      LogError("HTTP server -- %s\n",local_100);
    }
  }
  else {
LAB_00433c14:
    if (DAT_004a2ba8 == '\0') {
      do {
        iVar4 = poll((pollfd *)&DAT_004a29bc,(long)(int)DAT_004a29b8,1000);
        if (iVar4 != -1) {
          lVar11 = 0;
          if (0 < iVar4) goto LAB_00433d8c;
          break;
        }
        piVar6 = __errno_location();
      } while (*piVar6 == 4);
      goto LAB_00433c14;
    }
    for (lVar11 = 0; (int)lVar11 < (int)DAT_004a29b8; lVar11 = lVar11 + 1) {
      Net_close((&DAT_004a29bc)[lVar11 * 2]);
    }
    Engine_cleanup();
  }
  return;
  while (lVar9 = lVar11 * 4, lVar11 = lVar11 + 1, ((&DAT_004a29c2)[lVar9] & 1) == 0) {
LAB_00433d8c:
    iVar4 = (int)lVar11;
    if ((int)DAT_004a29b8 <= iVar4) goto LAB_00433c14;
  }
  lVar11 = (long)iVar4 * 0x98;
  iVar4 = accept((&DAT_004a29bc)[(long)iVar4 * 2],*(sockaddr **)(&DAT_004a2a60 + lVar11),
                 (socklen_t *)(&DAT_004a2a68 + (long)iVar4 * 0x98));
  if (iVar4 < 0) {
    if (DAT_004a2ba8 == '\0') {
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
    }
    else {
      pcVar7 = "service stopped";
    }
    LogError("HTTP server: cannot accept connection -- %s\n",pcVar7);
    goto LAB_00433c14;
  }
  iVar5 = Net_setNonBlocking();
  if (((-1 < iVar5) && (iVar5 = Net_canRead(iVar4,500), iVar5 != 0)) &&
     (iVar5 = Net_canWrite(iVar4,500), iVar5 != 0)) {
    psVar8 = *(short **)(&DAT_004a2a60 + lVar11);
    if (*psVar8 == 2) {
      local_320[2] = 0xffff0000;
      local_320[3] = *(undefined4 *)(psVar8 + 2);
      local_320[0] = 0;
      local_320[1] = 0;
      lVar11 = DAT_004a2ba0;
      if (DAT_004a2ba0 == 0) goto LAB_00433e90;
      do {
        lVar9 = 0;
        while (((*(uint *)(lVar11 + lVar9) ^ *(uint *)((long)local_320 + lVar9)) &
               *(uint *)(lVar11 + 0x10 + lVar9)) == 0) {
          lVar9 = lVar9 + 4;
          if (lVar9 == 0x10) goto LAB_00433e90;
        }
        lVar11 = *(long *)(lVar11 + 0x20);
      } while (lVar11 != 0);
      local_310[0] = '\0';
      local_310[1] = '\0';
      local_310[2] = '\0';
      local_310[3] = '\0';
      local_310[4] = '\0';
      local_310[5] = '\0';
      local_310[6] = '\0';
      local_310[7] = '\0';
      local_310[8] = '\0';
      local_310[9] = '\0';
      local_310[10] = '\0';
      local_310[0xb] = '\0';
      local_310[0xc] = '\0';
      local_310[0xd] = '\0';
      local_310[0xe] = '\0';
      local_310[0xf] = '\0';
      pcVar7 = inet_ntop(2,psVar8 + 2,local_310,0x10);
      LogError("Denied connection from non-authorized client [%s]\n",pcVar7);
    }
    else if (*psVar8 == 1) {
LAB_00433e90:
      lVar11 = Socket_createAccepted(iVar4,psVar8,0);
      if (lVar11 != 0) {
        http_processor();
      }
      goto LAB_00433c14;
    }
  }
  Net_abort(iVar4);
  goto LAB_00433c14;
}

