// 功能：功能未能确认；可见对 LogMsgWithLevel、DomainNameLengthLimit 的调用。
// rea decompile_all
// name: mDNS_SetSecretForDomain
// address: 0x2859c0
// body: available
// range: 0x2859c0-0x285d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint mDNS_SetSecretForDomain
               (long param_1,undefined8 *param_2,long param_3,long param_4,char *param_5,
               long param_6,undefined2 *param_7,char *param_8)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  long *plVar13;
  
  if (param_2 == (undefined8 *)0x0 || param_5 == (char *)0x0) {
    LogMsgWithLevel(0,"mDNS_SetSecretForDomain: ERROR: info %p b64keydata %p",param_2,param_5);
    uVar6 = 0xfffc;
    goto LAB_00285bcc;
  }
  if (mDNS_LoggingEnabled == 0) {
    param_2[2] = param_8;
    uVar4 = DomainNameLengthLimit(param_3,param_3 + 0x100);
    if (uVar4 < 0x101) goto LAB_00285c20;
LAB_00285a38:
    *(undefined1 *)(param_2 + 0x28d) = 0;
    uVar4 = DomainNameLengthLimit(param_4,param_4 + 0x100);
    if (uVar4 < 0x101) goto LAB_00285c48;
LAB_00285a58:
    *(undefined1 *)(param_2 + 0x2ad) = 0;
  }
  else {
    if (param_8 == (char *)0x0) {
      pcVar11 = "";
      pcVar12 = "";
    }
    else {
      pcVar11 = " prefix ";
      pcVar12 = param_8;
    }
    LogMsgWithLevel(3,"mDNS_SetSecretForDomain: domain %##s key %##s%s%s",param_3,param_4,pcVar11,
                    pcVar12);
    param_2[2] = param_8;
    uVar4 = DomainNameLengthLimit(param_3,param_3 + 0x100);
    if (0x100 < uVar4) goto LAB_00285a38;
LAB_00285c20:
    mDNSPlatformMemCopy(param_2 + 0x28d,param_3);
    uVar4 = DomainNameLengthLimit(param_4,param_4 + 0x100);
    if (0x100 < uVar4) goto LAB_00285a58;
LAB_00285c48:
    mDNSPlatformMemCopy(param_2 + 0x2ad,param_4);
  }
  if ((param_6 == 0) || (uVar4 = DomainNameLengthLimit(param_6,param_6 + 0x100), 0x100 < uVar4)) {
    *(undefined1 *)(param_2 + 0x2cd) = 0;
  }
  else {
    mDNSPlatformMemCopy(param_2 + 0x2cd,param_6);
  }
  if (param_7 == (undefined2 *)0x0) {
    *(undefined2 *)(param_2 + 0x2ed) = 0;
  }
  else {
    *(undefined2 *)(param_2 + 0x2ed) = *param_7;
  }
  mDNS_snprintf((long)param_2 + 0x176a,0x20,"%s",param_5);
  iVar5 = DNSDigest_ConstructHMACKeyfromBase64(param_2,param_5);
  if (-1 < iVar5) {
    *(undefined4 *)(param_2 + 1) = 0;
    puVar3 = *(undefined8 **)(param_1 + 0x30b8);
    if (*(undefined8 **)(param_1 + 0x30b8) == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)(param_1 + 0x30b8);
    }
    else {
      do {
        puVar7 = puVar3;
        if (puVar7 == param_2) {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"mDNS_SetSecretForDomain: Domain %##s Already in list",param_2 + 0x28d
                           );
          }
          uVar6 = 0xfff5;
          goto LAB_00285bcc;
        }
        puVar3 = (undefined8 *)*puVar7;
      } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
    }
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)(param_2 + 0x41) = 0;
    *(undefined1 *)(param_2 + 0x84) = 0;
    *(undefined1 *)(param_2 + 0x104) = 0;
    *(undefined1 *)(param_2 + 0x184) = 0;
    *(undefined1 *)(param_2 + 0x204) = 0;
    *param_2 = 0;
    param_2[0x28c] = 0;
    *puVar7 = param_2;
    for (plVar13 = *(long **)(param_1 + 0x140); plVar13 != (long *)0x0; plVar13 = (long *)*plVar13)
    {
      lVar8 = GetAuthInfoForQuestion(param_1,plVar13);
      lVar1 = lVar8 + 0x1468;
      lVar9 = plVar13[8];
      lVar2 = lVar9 + 0x1468;
      if (lVar9 != lVar8) {
        if (lVar9 == 0) {
          lVar2 = 0;
        }
        if (lVar8 == 0) {
          lVar1 = 0;
        }
        uVar10 = DNSTypeName(*(undefined2 *)(plVar13 + 0x5a));
        debugf_("mDNS_SetSecretForDomain updating q->AuthInfo from %##s to %##s for %##s (%s)",lVar2
                ,lVar1,plVar13 + 0x3a,uVar10);
        plVar13[8] = lVar8;
      }
    }
    return 0;
  }
  pcVar12 = "";
  if (mDNS_LoggingEnabled != 0) {
    pcVar12 = param_5;
  }
  LogMsgWithLevel(0,
                  "mDNS_SetSecretForDomain: ERROR: Could not convert shared secret from base64: domain %##s key %##s %s"
                  ,param_3,param_4,pcVar12);
  uVar6 = 0xfffc;
LAB_00285bcc:
  return uVar6 | 0xfffe0000;
}

