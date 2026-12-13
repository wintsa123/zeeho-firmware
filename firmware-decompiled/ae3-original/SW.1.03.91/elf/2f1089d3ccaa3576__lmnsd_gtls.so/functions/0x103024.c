// 功能：功能未能确认；可见对 cstrConstruct、gnutls_x509_crt_get_subject_alt_name 的调用。
// rea decompile_all
// name: FUN_00103024
// address: 0x103024
// body: available
// range: 0x103024-0x103393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103024(long param_1,undefined8 *param_2)

{
  char cVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *__ptr;
  undefined8 uVar7;
  char *param3;
  int *piVar8;
  int local_92c;
  undefined8 local_928;
  long *local_920;
  long *local_918;
  long *local_910;
  undefined8 uStack_908;
  char acStack_900 [256];
  char acStack_800 [1024];
  char local_400 [1024];
  
  local_92c = 0;
  local_920 = (long *)0x0;
  local_918 = (long *)0x0;
  iVar4 = cstrConstruct(&local_920);
  if (iVar4 != 0) goto LAB_00103170;
  iVar6 = 0;
  while (local_92c == 0) {
    local_928 = 0x400;
    iVar5 = gnutls_x509_crt_get_subject_alt_name(*param_2,iVar6,acStack_800,&local_928,0);
    if (iVar5 < 0) break;
    if (iVar5 == 1) {
      dbgprintf("subject alt dnsName: \'%s\'\n",acStack_800);
      snprintf(acStack_900,0x100,"DNSname: %s; ",acStack_800);
      iVar5 = rsCStrAppendStr(local_920,acStack_900);
      if (iVar5 != 0) goto LAB_0010316c;
      iVar5 = FUN_00102e2c(param_1,acStack_800,&local_92c);
      if (iVar5 != 0) goto LAB_0010316c;
    }
    iVar6 = iVar6 + 1;
  }
  if (local_92c != 0) goto LAB_001032c8;
  local_910 = (long *)0x0;
  uStack_908 = 0x400;
  iVar6 = gnutls_x509_crt_get_dn(*param_2,local_400,&uStack_908);
  if (iVar6 == -0x40) {
    (*DAT_001173e0)(0,0xfffff7e2,
                    "error reading file - a common cause is that the file  does not exist");
LAB_001030f8:
    iVar5 = -0x81e;
  }
  else {
    if (iVar6 != 0) {
      __ptr = (void *)gtlsStrerror();
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar6,"nsd_gtls.c",
                      0x2d4,__ptr);
      free(__ptr);
      goto LAB_001030f8;
    }
    iVar6 = 0;
    do {
      cVar1 = local_400[iVar6];
      if (cVar1 == '\0') goto LAB_0010325c;
      if ((cVar1 == 'C') && (local_400[iVar6 + 1] == 'N')) {
        bVar3 = local_400[iVar6 + 2] == '=';
        iVar5 = iVar6 + 2;
        if (!bVar3) {
          iVar5 = iVar6;
        }
        iVar6 = iVar5;
      }
      else {
        bVar3 = false;
      }
      iVar6 = iVar6 + 1;
    } while (!bVar3);
    iVar5 = cstrConstruct(&local_910);
    if (iVar5 == 0) {
      while (cVar1 = local_400[iVar6], cVar1 != ',' && cVar1 != '\0') {
        if ((cVar1 == '\\') && (iVar6 = iVar6 + 1, local_400[iVar6] == '\0')) {
          iVar5 = -0x82b;
          goto LAB_001030fc;
        }
        iVar5 = cstrAppendChar();
        if (iVar5 != 0) goto LAB_001030fc;
        iVar6 = iVar6 + 1;
      }
      if (local_910[2] != 0) {
        *(undefined1 *)(*local_910 + local_910[2]) = 0;
      }
      local_918 = local_910;
LAB_0010325c:
      if (local_918 == (long *)0x0) {
LAB_001032c8:
        if (local_92c == 0) {
          dbgprintf("invalid peer name, not permitted to talk to it\n");
          if (*(int *)(param_1 + 0x44) == 1) {
            if (local_920[2] != 0) {
              *(undefined1 *)(*local_920 + local_920[2]) = 0;
            }
            piVar8 = __errno_location();
            *piVar8 = 0;
            pcVar2 = DAT_001173e0;
            uVar7 = cstrGetSzStrNoNULL(local_920);
            (*pcVar2)(0,0xfffff7d8,
                      "error: peer name not authorized -  not permitted to talk to it. Names: %s",
                      uVar7);
            *(undefined4 *)(param_1 + 0x44) = 0;
          }
          iVar4 = -0x828;
        }
      }
      else {
        uVar7 = cstrGetSzStrNoNULL();
        dbgprintf("gtls now checking auth for CN \'%s\'\n",uVar7);
        param3 = (char *)cstrGetSzStrNoNULL(local_918);
        snprintf(acStack_900,0x100,"CN: %s; ",param3);
        iVar5 = rsCStrAppendStr(local_920,acStack_900);
        if (iVar5 == 0) {
          uVar7 = cstrGetSzStrNoNULL(local_918);
          iVar5 = FUN_00102e2c(param_1,uVar7,&local_92c);
          if (iVar5 == 0) goto LAB_001032c8;
        }
LAB_0010316c:
        iVar4 = iVar5;
      }
      goto LAB_00103170;
    }
  }
LAB_001030fc:
  iVar4 = iVar5;
  if (local_910 != (long *)0x0) {
    rsCStrDestruct(&local_910);
  }
LAB_00103170:
  if (local_920 != (long *)0x0) {
    rsCStrDestruct(&local_920);
  }
  if (local_918 != (long *)0x0) {
    rsCStrDestruct(&local_918);
  }
  return iVar4;
}

