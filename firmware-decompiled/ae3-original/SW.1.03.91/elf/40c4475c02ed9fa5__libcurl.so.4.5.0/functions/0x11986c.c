// 功能：功能未能确认；可见对 strstr、curl_strnequal 的调用。
// rea decompile_all
// name: FUN_0011986c
// address: 0x11986c
// body: available
// range: 0x11986c-0x119d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011986c(long param_1,long param_2,char *param_3,int param_4)

{
  long *plVar1;
  char cVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  size_t sVar11;
  long local_18;
  char *local_10;
  byte *local_8;
  
  local_18 = 0;
  local_10 = (char *)0x0;
  pcVar6 = strstr(param_3,"://");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = param_3;
  }
  else {
    pcVar6 = pcVar6 + 3;
    iVar5 = curl_strnequal("https",param_3,5);
    if (iVar5 == 0) {
      iVar5 = curl_strnequal("socks5h",param_3,7);
      if (iVar5 == 0) {
        iVar5 = curl_strnequal("socks5",param_3,6);
        if (iVar5 == 0) {
          iVar5 = curl_strnequal(&DAT_0014b0d4,param_3,7);
          if (iVar5 == 0) {
            iVar5 = curl_strnequal("socks4",param_3,6);
            if ((iVar5 == 0) && (iVar5 = curl_strnequal("socks",param_3,5), iVar5 == 0)) {
              iVar5 = curl_strnequal("http:",param_3,5);
              if (iVar5 == 0) {
                FUN_00113d60(param_1,"Unsupported proxy scheme for \'%s\'",param_3);
                return 7;
              }
            }
            else {
              param_4 = 4;
            }
          }
          else {
            param_4 = 6;
          }
        }
        else {
          param_4 = 5;
        }
      }
      else {
        param_4 = 7;
      }
    }
    else {
      param_4 = 2;
    }
  }
  if (((*(uint *)(PTR_DAT_00161b50 + 0x10) >> 4 & 1) == 0) && (param_4 == 2)) {
    FUN_00113d60(param_1,
                 "Unsupported proxy \'%s\', libcurl is built without the HTTPS-proxy support.",
                 param_3);
    return 4;
  }
  pcVar7 = strchr(pcVar6,0x40);
  if (pcVar7 != (char *)0x0) {
    uVar8 = FUN_00119594(pcVar6,(long)pcVar7 - (long)pcVar6,&local_18,&local_10,0);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    pcVar6 = pcVar7 + 1;
  }
  if (*pcVar6 == '[') {
    pcVar7 = pcVar6 + 1;
    for (pcVar6 = pcVar7;
        (*pcVar6 != '\0' &&
        (((iVar5 = FUN_0013d0fc(), iVar5 != 0 || (*pcVar6 == ':')) || (*pcVar6 == '.'))));
        pcVar6 = pcVar6 + 1) {
    }
    bVar4 = *pcVar6 == '%';
    while (bVar4) {
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '\0') goto LAB_00119a48;
        iVar5 = FUN_0013d17c();
      } while (((iVar5 != 0) || (iVar5 = FUN_0013d0fc(*pcVar6), iVar5 != 0)) ||
              ((cVar2 = *pcVar6, (byte)(cVar2 - 0x2dU) < 2 || (cVar2 == '_'))));
      bVar4 = cVar2 == '~';
    }
LAB_00119a48:
    if (*pcVar6 == ']') {
      *pcVar6 = '\0';
      pcVar6 = pcVar6 + 1;
    }
  }
  else {
    pcVar7 = pcVar6;
  }
  pcVar6 = strchr(pcVar6,0x3a);
  if (pcVar6 == (char *)0x0) {
    if (*pcVar7 == '/') {
      (*(code *)PTR_free_00161b20)(local_18);
      local_18 = 0;
      (*(code *)PTR_free_00161b20)(local_10);
      return 5;
    }
    pcVar6 = strchr(pcVar7,0x2f);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    uVar9 = *(ulong *)(param_1 + 0x680);
    if ((uVar9 == 0) && (uVar9 = 0x438, param_4 == 2)) {
      uVar9 = 0x1bb;
    }
  }
  else {
    *pcVar6 = '\0';
    local_8 = (byte *)0x0;
    uVar9 = strtol(pcVar6 + 1,(char **)&local_8,10);
    if ((((local_8 == (byte *)0x0) || ((*local_8 & 0xdf) == 0)) || (*local_8 == 0x2f)) &&
       (uVar9 < 0x10000)) {
      *(ulong *)(param_2 + 400) = uVar9;
    }
  }
  if (*pcVar7 == '\0') {
LAB_00119abc:
    (*(code *)PTR_free_00161b20)(local_18);
    local_18 = 0;
    (*(code *)PTR_free_00161b20)(local_10);
    uVar8 = 0;
  }
  else {
    plVar1 = (long *)(param_2 + 0x150);
    if (param_4 - 4U < 4) {
      plVar1 = (long *)(param_2 + 0x110);
    }
    *(int *)(plVar1 + 5) = param_4;
    if (local_18 == 0) {
LAB_00119c94:
      if ((-1 < (long)uVar9) &&
         (((lVar10 = *(long *)(param_2 + 400), plVar1[4] = uVar9, lVar10 < 0 || (param_4 - 4U < 4))
          || (*(long *)(param_2 + 0x110) == 0)))) {
        *(ulong *)(param_2 + 400) = uVar9;
      }
      (*(code *)PTR_free_00161b20)(*plVar1);
      puVar3 = PTR_strdup_00161b30;
      *plVar1 = 0;
      lVar10 = (*(code *)puVar3)(pcVar7);
      *plVar1 = lVar10;
      plVar1[2] = lVar10;
      if (lVar10 != 0) goto LAB_00119abc;
    }
    else {
      (*(code *)PTR_free_00161b20)(plVar1[6]);
      plVar1[6] = 0;
      lVar10 = curl_easy_unescape(param_1,local_18,0,0);
      plVar1[6] = lVar10;
      (*(code *)PTR_free_00161b20)(local_18);
      local_18 = 0;
      if (plVar1[6] == 0) {
        (*(code *)PTR_free_00161b20)(local_10);
      }
      else {
        (*(code *)PTR_free_00161b20)(plVar1[7]);
        pcVar6 = local_10;
        plVar1[7] = 0;
        if ((local_10 == (char *)0x0) || (sVar11 = strlen(local_10), 0xff < sVar11)) {
          lVar10 = (*(code *)PTR_strdup_00161b30)(&DAT_0014e745);
        }
        else {
          lVar10 = curl_easy_unescape(param_1,pcVar6,0,0);
        }
        plVar1[7] = lVar10;
        (*(code *)PTR_free_00161b20)(local_10);
        local_10 = (char *)0x0;
        if (plVar1[7] != 0) {
          *(byte *)(param_2 + 0x39d) = *(byte *)(param_2 + 0x39d) | 1;
          goto LAB_00119c94;
        }
      }
    }
    uVar8 = 0x1b;
  }
  return uVar8;
}

