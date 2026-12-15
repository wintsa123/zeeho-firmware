// 功能：功能未能确认；可见对 strncmp、strchr 的调用。
// rea decompile_all
// name: FUN_00402e84
// address: 0x402e84
// body: available
// range: 0x402e84-0x4032bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_00402e84(char *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar4;
  char *pcVar5;
  char *pcVar6;
  byte *__nptr;
  byte *pbVar7;
  undefined1 *__dest;
  byte *__value;
  undefined1 auStack_68 [104];
  
  __dest = DAT_00425408;
  ppuVar4 = (undefined **)FUN_0040b788();
  if ((int)ppuVar4 != 0) {
    return ppuVar4;
  }
  iVar2 = strncmp(param_1,"IFNAME=",7);
  if (iVar2 == 0) {
    pcVar6 = param_1 + 7;
    pcVar5 = strchr(pcVar6,0x20);
    if ((pcVar5 != (char *)0x0) && ((uint)((int)pcVar5 - (int)param_1) < 100)) {
      __dest = auStack_68;
      memcpy(__dest,pcVar6,(long)pcVar5 - (long)pcVar6);
      __dest[(long)pcVar5 - (long)pcVar6] = 0;
      param_1 = pcVar5 + 1;
    }
  }
  if ((*param_1 == '<') && (pcVar6 = strchr(param_1,0x3e), pcVar6 != (char *)0x0)) {
    param_1 = pcVar6 + 1;
  }
  iVar2 = FUN_00409b90(param_1,"CTRL-EVENT-CONNECTED ");
  if (iVar2 == 0) {
    iVar2 = FUN_00409b90(param_1,"CTRL-EVENT-DISCONNECTED ");
    if (iVar2 == 0) {
      iVar2 = FUN_00409b90(param_1,"AP-ENABLED ");
      if ((((iVar2 != 0) || (iVar2 = FUN_00409b90(param_1,"AP-DISABLED "), iVar2 != 0)) ||
          (iVar2 = FUN_00409b90(param_1,"MESH-GROUP-STARTED "), iVar2 != 0)) ||
         (((iVar2 = FUN_00409b90(param_1,"MESH-GROUP-REMOVED "), iVar2 != 0 ||
           (iVar2 = FUN_00409b90(param_1,"MESH-PEER-CONNECTED "), iVar2 != 0)) ||
          (iVar2 = FUN_00409b90(param_1,"MESH-PEER-DISCONNECTED "), iVar2 != 0)))) {
        __dest = DAT_00425408;
        goto LAB_00402fd4;
      }
      iVar2 = FUN_00409b90(param_1,"P2P-GROUP-STARTED ");
      if ((((iVar2 == 0) && (iVar2 = FUN_00409b90(param_1,"P2P-GROUP-REMOVED "), iVar2 == 0)) &&
          ((iVar2 = FUN_00409b90(param_1,"P2P-CROSS-CONNECT-ENABLE "), iVar2 == 0 &&
           ((((iVar2 = FUN_00409b90(param_1,"P2P-CROSS-CONNECT-DISABLE "), iVar2 == 0 &&
              (iVar2 = FUN_00409b90(param_1,"P2P-GO-NEG-FAILURE "), iVar2 == 0)) &&
             (iVar2 = FUN_00409b90(param_1,"WPS-SUCCESS "), iVar2 == 0)) &&
            ((iVar2 = FUN_00409b90(param_1,"WPS-PBC-ACTIVE "), iVar2 == 0 &&
             (iVar2 = FUN_00409b90(param_1,"WPS-TIMEOUT "), iVar2 == 0)))))))) &&
         (((iVar2 = FUN_00409b90(param_1,"WPS-FAIL "), iVar2 == 0 &&
           ((iVar2 = FUN_00409b90(param_1,"AP-STA-CONNECTED "), iVar2 == 0 &&
            (iVar2 = FUN_00409b90(param_1,"AP-STA-DISCONNECTED "), iVar2 == 0)))) &&
          ((iVar2 = FUN_00409b90(param_1,"ESS-DISASSOC-IMMINENT "), iVar2 == 0 &&
           (((iVar2 = FUN_00409b90(param_1,"HS20-SUBSCRIPTION-REMEDIATION "), iVar2 == 0 &&
             (iVar2 = FUN_00409b90(param_1,"HS20-DEAUTH-IMMINENT-NOTICE "), iVar2 == 0)) &&
            (iVar2 = FUN_00409b90(param_1,"HS20-T-C-ACCEPTANCE "), iVar2 == 0)))))))) {
        ppuVar4 = (undefined **)FUN_00409b90(param_1,"CTRL-EVENT-TERMINATING ");
        if ((int)ppuVar4 == 0) {
          return ppuVar4;
        }
        uVar3 = puts("wpa_supplicant is terminating - stop monitoring");
        return (undefined **)(ulong)uVar3;
      }
    }
    else {
      if (DAT_00425340 == 0) {
        return &PTR_s__var_run_wpa_supplicant_00425338;
      }
      param_1 = "DISCONNECTED";
      DAT_00425340 = 0;
    }
  }
  else {
    unsetenv("WPA_ID");
    unsetenv("WPA_ID_STR");
    unsetenv("WPA_CTRL_DIR");
    pcVar6 = strstr(param_1,"[id=");
    if (pcVar6 == (char *)0x0) {
LAB_00402f7c:
      uVar3 = 0xffffffff;
    }
    else {
      __nptr = (byte *)strdup(pcVar6 + 4);
      pbVar7 = __nptr;
      if (__nptr == (byte *)0x0) goto LAB_00402f7c;
      while (__value = pbVar7 + 1, (*pbVar7 & 0xdf) != 0) {
        pbVar7 = __value;
      }
      *pbVar7 = 0;
      uVar3 = atoi((char *)__nptr);
      setenv("WPA_ID",(char *)__nptr,1);
      for (; bVar1 = *__value, bVar1 != 0x3d && bVar1 != 0; __value = __value + 1) {
      }
      if (bVar1 == 0x3d) {
        __value = __value + 1;
      }
      for (pbVar7 = __value; *pbVar7 != 0x5d && *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
      }
      *pbVar7 = 0;
      setenv("WPA_ID_STR",(char *)__value,1);
      free(__nptr);
    }
    setenv("WPA_CTRL_DIR",PTR_s__var_run_wpa_supplicant_00425338,1);
    if ((0 < DAT_00425340) && (DAT_00425410 == uVar3)) {
      return (undefined **)(ulong)DAT_00425410;
    }
    param_1 = "CONNECTED";
    DAT_00425340 = 1;
    DAT_00425410 = uVar3;
  }
LAB_00402fd4:
  ppuVar4 = (undefined **)FUN_00402dd4(DAT_00425418,__dest,param_1);
  return ppuVar4;
}

