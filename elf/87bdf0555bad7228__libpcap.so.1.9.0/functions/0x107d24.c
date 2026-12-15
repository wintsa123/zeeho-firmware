// 功能：功能未能确认；可见对 strncpy、ioctl 的调用。
// rea decompile_all
// name: FUN_00107d24
// address: 0x107d24
// body: available
// range: 0x107d24-0x107ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107d24(long param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  short sVar6;
  FILE *pFVar7;
  undefined8 uVar8;
  undefined1 auStack_60 [24];
  char acStack_48 [15];
  undefined1 local_39;
  undefined4 local_38;
  char local_28 [8];
  ulong uStack_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(param_1 + 0x30);
  if (*(uint *)(lVar5 + 0x30) == 0) goto LAB_00107f34;
  if ((*(uint *)(lVar5 + 0x30) & 1) != 0) {
    local_28[0] = '\0';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    strncpy(local_28,*(char **)(lVar5 + 0x20),0x10);
    uStack_20 = uStack_20 & 0xffffffffffffff;
    iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8913,local_28);
    pFVar7 = _stderr;
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      uVar8 = *(undefined8 *)(lVar5 + 0x20);
      pcVar3 = strerror(*piVar2);
      pcVar4 = 
      "Can\'t restore interface %s flags (SIOCGIFFLAGS failed: %s).\nPlease adjust manually.\nHint: This can\'t happen with Linux >= 2.2.0.\n"
      ;
LAB_00107db4:
      fprintf(pFVar7,pcVar4,uVar8,pcVar3);
    }
    else if (((uint)(int)(short)local_18 >> 8 & 1) != 0) {
      local_18 = local_18 & 0xfffffffffffffeff;
      iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8914,local_28);
      pFVar7 = _stderr;
      if (iVar1 == -1) {
        piVar2 = __errno_location();
        uVar8 = *(undefined8 *)(lVar5 + 0x20);
        pcVar3 = strerror(*piVar2);
        pcVar4 = 
        "Can\'t restore interface %s flags (SIOCSIFFLAGS failed: %s).\nPlease adjust manually.\nHint: This can\'t happen with Linux >= 2.2.0.\n"
        ;
        goto LAB_00107db4;
      }
    }
  }
  if ((*(uint *)(lVar5 + 0x30) >> 2 & 1) != 0) {
    iVar1 = FUN_00106a04(param_1,auStack_60,*(undefined8 *)(lVar5 + 0x20));
    if (-1 < iVar1) {
      iVar1 = FUN_00107bb8(param_1,*(undefined4 *)(param_1 + 0x10),auStack_60,
                           *(undefined8 *)(lVar5 + 0x20),*(undefined8 *)(lVar5 + 0x50));
      FUN_00106b00(auStack_60);
      if (-1 < iVar1) goto LAB_00107dfc;
    }
    fprintf(_stderr,"Can\'t delete monitor interface %s (%s).\nPlease delete manually.\n",
            *(char **)(lVar5 + 0x50),(char *)(param_1 + 0xe0));
  }
LAB_00107dfc:
  if ((*(uint *)(lVar5 + 0x30) >> 1 & 1) != 0) {
    local_28[0] = '\0';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    strncpy(local_28,*(char **)(lVar5 + 0x20),0x10);
    uStack_20 = uStack_20 & 0xffffffffffffff;
    iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8913,local_28);
    if ((iVar1 == -1) || (sVar6 = (short)local_18, (local_18 & 1) == 0)) {
LAB_00107e68:
      sVar6 = 0;
    }
    else {
      local_18 = local_18 & 0xfffffffffffffffe;
      iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8914,local_28);
      if (iVar1 == -1) goto LAB_00107e68;
    }
    pcVar3 = strncpy(acStack_48,*(char **)(lVar5 + 0x20),0x10);
    local_38 = *(undefined4 *)(lVar5 + 0x48);
    local_39 = 0;
    iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8b06,pcVar3);
    pFVar7 = _stderr;
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      pcVar4 = *(char **)(lVar5 + 0x20);
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar7,
              "Can\'t restore interface %s wireless mode (SIOCSIWMODE failed: %s).\nPlease adjust manually.\n"
              ,pcVar4,pcVar3);
    }
    if (sVar6 != 0) {
      local_18 = CONCAT62(local_18._2_6_,sVar6);
      iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8914,local_28);
      pFVar7 = _stderr;
      if (iVar1 == -1) {
        piVar2 = __errno_location();
        pcVar4 = *(char **)(lVar5 + 0x20);
        pcVar3 = strerror(*piVar2);
        fprintf(pFVar7,
                "Can\'t bring interface %s back up (SIOCSIFFLAGS failed: %s).\nPlease adjust manually.\n"
                ,pcVar4,pcVar3);
      }
    }
  }
  FUN_0010f094(param_1);
LAB_00107f34:
  if (*(void **)(lVar5 + 0x50) != (void *)0x0) {
    free(*(void **)(lVar5 + 0x50));
    *(undefined8 *)(lVar5 + 0x50) = 0;
  }
  if (*(void **)(lVar5 + 0x20) != (void *)0x0) {
    free(*(void **)(lVar5 + 0x20));
    *(undefined8 *)(lVar5 + 0x20) = 0;
  }
  FUN_0010d838(param_1);
  return;
}

