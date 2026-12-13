// 功能：功能未能确认；可见对 getMSG、getMSGLen 的调用。
// rea decompile_all
// name: FUN_001023d4
// address: 0x1023d4
// body: available
// range: 0x1023d4-0x102913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2cf2ff81da53d7b289aa9b18e6c1793b8ca07d7296ca596e7cc6b17aeceab111
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001023d4(long *param_1,undefined8 param_2)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  undefined8 uVar7;
  void *pvVar8;
  size_t sVar9;
  uint uVar10;
  char *pcVar11;
  size_t sVar12;
  undefined8 uVar13;
  int local_82c;
  char *local_828;
  iovec local_820 [2];
  uint local_800 [256];
  undefined1 auStack_400 [1024];
  
  local_828 = (char *)0x0;
  if (*(int *)(*param_1 + 0x18) == 0) {
    local_828 = (char *)getMSG(param_2);
    local_82c = getMSGLen(param_2);
  }
  else if (*(int *)(*param_1 + 0x18) == 1) {
    getRawMsg(param_2,&local_828,&local_82c);
  }
  else {
    local_828 = (char *)msgGetJSONMESG(param_2);
    sVar12 = strlen(local_828);
    local_82c = (int)sVar12;
  }
  iVar4 = 0;
  do {
    if (_Debug != 0) {
      dbgprintf("mmexternal: writing to prog (fd %d, offset %d): %s\n",(int)param_1[2],iVar4,
                local_828);
    }
    if (iVar4 < local_82c) {
      local_820[0].iov_len = (size_t)(local_82c - iVar4);
      local_820[0].iov_base = local_828 + iVar4;
    }
    uVar10 = (uint)(iVar4 < local_82c);
    local_820[(int)uVar10].iov_base = "\n";
    local_820[(int)uVar10].iov_len = 1;
    sVar5 = writev((int)param_1[2],local_820,uVar10 + 1);
    iVar1 = (int)sVar5;
    if (iVar1 == -1) {
      piVar6 = __errno_location();
      iVar4 = *piVar6;
      if (iVar4 != 0x20) {
        if (_Debug != 0) {
          uVar7 = rs_strerror_r(iVar4,auStack_400,0x400);
          dbgprintf("mmexternal: error %d writing to pipe: %s\n",iVar4,uVar7);
        }
        iVar3 = -0x847;
        goto LAB_00102704;
      }
      if (_Debug != 0) {
        dbgprintf("mmexternal: program \'%s\' terminated, trying to restart\n",
                  *(undefined8 *)*param_1);
      }
      _Var2 = waitpid((__pid_t)param_1[1],(int *)local_800,0);
      if (_Var2 == (int)param_1[1]) {
        if (_Debug != 0) {
          dbgprintf("mmexternal: waitpid status return for program \'%s\': %2.2x\n",
                    *(undefined8 *)*param_1,local_800[0]);
        }
        uVar10 = local_800[0] & 0x7f;
        if ((local_800[0] & 0x7f) == 0) {
          pcVar11 = "program \'%s\' exited normally, state %d";
          uVar7 = *(undefined8 *)*param_1;
          uVar10 = local_800[0] >> 8 & 0xff;
        }
        else {
          if ((int)((long)((ulong)(uVar10 + 1) << 0x38) >> 0x39) < 1) goto LAB_00102558;
          pcVar11 = "program \'%s\' terminated by signal %d.";
          uVar7 = *(undefined8 *)*param_1;
        }
        (*DAT_00114190)(0,0xffffffff,pcVar11,uVar7,uVar10);
      }
      else if (_Debug != 0) {
        uVar7 = rs_strerror_r(*piVar6,auStack_400,0x400);
        dbgprintf("mmexternal: waitpid() returned state %d[%s], future malfunction may happen\n",
                  _Var2,uVar7);
      }
LAB_00102558:
      if (*(int *)((long)param_1 + 0xc) != -1) {
        close(*(int *)((long)param_1 + 0xc));
        *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
      }
      if (*(int *)((long)param_1 + 0x14) != -1) {
        close(*(int *)((long)param_1 + 0x14));
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      }
      if ((int)param_1[2] != -1) {
        close((int)param_1[2]);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 3) = 0;
      iVar3 = FUN_001022cc(param_1);
      iVar4 = 0;
      if (iVar3 != 0) goto LAB_00102704;
    }
    else {
      iVar4 = iVar4 + iVar1;
    }
  } while (local_82c + 1 != iVar1);
  iVar4 = 0;
  do {
    if ((int)param_1[5] <= iVar4 + 0xff) {
      iVar1 = (int)param_1[5] + 0x1000;
      *(int *)(param_1 + 5) = iVar1;
      pvVar8 = realloc((void *)param_1[4],(long)iVar1);
      if (pvVar8 == (void *)0x0) {
        if (_Debug != 0) {
          piVar6 = __errno_location();
          uVar7 = rs_strerror_r(*piVar6,local_800,0x400);
          dbgprintf("mmexternal: error realloc responseBuf: %s\n",uVar7);
        }
        iVar4 = 3;
        strcpy((char *)param_1[4],"{}\n");
        break;
      }
      param_1[4] = (long)pvVar8;
    }
    sVar5 = read(*(int *)((long)param_1 + 0x14),(void *)(param_1[4] + (long)iVar4),
                 (long)(((int)param_1[5] - iVar4) + -1));
    if (sVar5 < 1) {
      iVar4 = 3;
      strcpy((char *)param_1[4],"{}\n");
    }
    else {
      iVar4 = iVar4 + (int)sVar5;
      *(undefined1 *)(param_1[4] + (long)iVar4) = 0;
    }
    if ((_Debug != 0) && (sVar5 == -1)) {
      piVar6 = __errno_location();
      uVar7 = rs_strerror_r(*piVar6,local_800,0x400);
      dbgprintf("mmexternal: error reading from external program: %s\n",uVar7);
    }
  } while (*(char *)(param_1[4] + (long)iVar4 + -1) != '\n');
  sVar12 = (size_t)iVar4;
  if (*(char **)(*param_1 + 0x20) != (char *)0x0) {
    pvVar8 = (void *)param_1[4];
    if (*(int *)((long)param_1 + 0xc) == -1) {
      iVar4 = open64(*(char **)(*param_1 + 0x20),0x441,0x180);
      *(int *)((long)param_1 + 0xc) = iVar4;
      if (iVar4 == -1) {
        if (_Debug != 0) {
          uVar13 = *(undefined8 *)(*param_1 + 0x20);
          piVar6 = __errno_location();
          uVar7 = rs_strerror_r(*piVar6,auStack_400,0x400);
          dbgprintf("mmexternal: error opening output file %s: %s\n",uVar13,uVar7);
        }
        goto LAB_001026bc;
      }
    }
    sVar9 = write(*(int *)((long)param_1 + 0xc),pvVar8,sVar12);
    if ((sVar12 != sVar9) && (_Debug != 0)) {
      uVar13 = *(undefined8 *)(*param_1 + 0x20);
      piVar6 = __errno_location();
      uVar7 = rs_strerror_r(*piVar6,auStack_400,0x400);
      dbgprintf("mmexternal: problem writing output file %s: bytes requested %lld, written %lld, msg: %s\n"
                ,uVar13,sVar12,sVar9,uVar7);
    }
  }
LAB_001026bc:
  *(undefined1 *)(param_1[4] + sVar12 + -1) = 0;
  iVar4 = MsgSetPropsViaJSON(param_2,param_1[4]);
  if (iVar4 != 0) {
    (*DAT_00114190)(0,iVar4,"mmexternal: invalid reply \'%s\' from program \'%s\'",param_1[4],
                    *(undefined8 *)*param_1);
  }
  iVar3 = 0;
LAB_00102704:
  if (*(int *)(*param_1 + 0x18) == 2) {
    free(local_828);
  }
  return iVar3;
}

