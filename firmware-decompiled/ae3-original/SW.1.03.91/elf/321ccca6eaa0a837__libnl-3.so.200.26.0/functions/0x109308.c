// 功能：功能未能确认；可见对 strdup、strchr 的调用。
// rea decompile_all
// name: nl_addr_parse
// address: 0x109308
// body: available
// range: 0x109308-0x1096f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nl_addr_parse(char *param_1,uint param_2,long *param_3)

{
  bool bVar1;
  int iVar2;
  char *__s;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 local_11c [4];
  undefined1 local_118 [4];
  undefined1 local_114 [4];
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  char *local_108;
  undefined1 local_100 [5];
  undefined1 local_fb;
  
  __s = strdup(param_1);
  if (__s != (char *)0x0) {
    if (param_2 == 0x1c) {
      pcVar3 = (char *)0x0;
    }
    else {
      pcVar3 = strchr(__s,0x2f);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
    }
    iVar2 = strcasecmp(__s,"none");
    if (iVar2 != 0) {
      iVar2 = strcasecmp(__s,"default");
      if (((iVar2 == 0) || (iVar2 = strcasecmp(__s,"all"), iVar2 == 0)) ||
         (iVar2 = strcasecmp(__s,"any"), iVar2 == 0)) {
        if (param_2 == 2) {
LAB_00109688:
          param_2 = 2;
        }
        else {
          if ((int)param_2 < 3) {
            if (param_2 != 0) goto LAB_001093e4;
            goto LAB_00109688;
          }
          if ((param_2 != 10) && (param_2 != 0x1a)) {
LAB_001093e4:
            uVar8 = 0xfffffff5;
            goto LAB_0010933c;
          }
        }
        uVar9 = 0;
        iVar2 = 0;
        bVar1 = false;
        goto LAB_00109628;
      }
      bVar1 = param_2 == 0;
      if ((param_2 & 0xfffffffd) == 0) {
        iVar2 = inet_pton(2,__s,local_100);
        if (iVar2 < 1) {
          if (param_2 != 2) goto LAB_00109424;
          goto LAB_001094d0;
        }
        param_2 = 2;
        uVar7 = 4;
        uVar9 = 0;
LAB_00109554:
        iVar2 = (int)uVar7;
        bVar1 = true;
        goto LAB_00109628;
      }
LAB_00109424:
      if (bVar1 || param_2 == 10) {
        iVar2 = inet_pton(10,__s,local_100);
        if (0 < iVar2) {
          uVar9 = 0;
          param_2 = 10;
          uVar7 = 0x10;
          goto LAB_00109554;
        }
        if (param_2 == 10) goto LAB_001094d0;
      }
      if ((bVar1 || param_2 == 0x1a) && (pcVar4 = strchr(__s,0x3a), pcVar4 != (char *)0x0)) {
        iVar2 = sscanf(__s,"%02x:%02x:%02x:%02x:%02x:%02x",local_11c,local_118,local_114,local_110,
                       local_10c,&local_108);
        if (iVar2 == 6) {
          uVar9 = 0;
          param_2 = 0x1a;
          local_fb = SUB81(local_108,0);
          uVar7 = 6;
          goto LAB_00109554;
        }
        if (param_2 == 0x1a) goto LAB_001094d0;
      }
      if (bVar1 || param_2 == 0xc) {
        pcVar4 = strchr(__s,0x2e);
        if ((pcVar4 != (char *)0x0) || (pcVar4 = strchr(__s,0x2c), pcVar4 != (char *)0x0)) {
          iVar2 = FUN_00108d5c(__s,local_100);
          if (0 < iVar2) {
            uVar9 = 0;
            param_2 = 0xc;
            uVar7 = 2;
            goto LAB_00109554;
          }
          if (param_2 == 0xc) goto LAB_001094d0;
          if (param_2 != 0x1c) goto LAB_001095a0;
          goto LAB_00109570;
        }
        if (param_2 == 0x1c) goto LAB_00109570;
        if (param_2 != 0) {
LAB_001094d0:
          uVar8 = 0xffffffed;
          goto LAB_0010933c;
        }
LAB_001095a0:
        pcVar4 = strchr(__s,0x3a);
        if (pcVar4 == (char *)0x0) goto LAB_001094d0;
        pcVar4 = __s;
        uVar5 = 0;
        while ((lVar6 = strtol(pcVar4,&local_108,0x10), local_108 != pcVar4 &&
               (lVar6 < 0x100 && uVar5 < 0x100))) {
          uVar7 = uVar5 + 1;
          local_100[uVar5] = (char)lVar6;
          if (*local_108 == '\0') {
            uVar9 = 0;
            param_2 = 0;
            goto LAB_00109554;
          }
          pcVar4 = local_108 + 1;
          uVar5 = uVar7;
          local_108 = pcVar4;
        }
      }
      else {
        if (param_2 != 0x1c) goto LAB_001094d0;
LAB_00109570:
        uVar5 = FUN_00115d1c(0x1c,__s,local_100,0x100);
        uVar7 = uVar5 & 0xffffffff;
        if (0 < (int)uVar5) {
          uVar9 = 0x14;
          param_2 = 0x1c;
          goto LAB_00109554;
        }
      }
LAB_001095ec:
      uVar8 = 0xfffffff9;
      goto LAB_0010933c;
    }
    uVar9 = 0;
    iVar2 = 0;
    bVar1 = false;
LAB_00109628:
    lVar6 = nl_addr_alloc((long)iVar2);
    if (lVar6 != 0) {
      nl_addr_set_family(lVar6,param_2);
      if (bVar1) {
        nl_addr_set_binary_addr(lVar6,local_100,(long)iVar2);
      }
      if (pcVar3 == (char *)0x0) {
        if (uVar9 == 0) {
          uVar9 = iVar2 << 3;
        }
        uVar7 = (ulong)uVar9;
      }
      else {
        uVar7 = strtol(pcVar3 + 1,&local_108,0);
        if (local_108 == pcVar3 + 1) {
          FUN_00108cec(lVar6);
          goto LAB_001095ec;
        }
        uVar7 = uVar7 & 0xffffffff;
      }
      uVar8 = 0;
      nl_addr_set_prefixlen(lVar6,uVar7);
      *param_3 = lVar6;
      goto LAB_0010933c;
    }
  }
  uVar8 = 0xfffffffb;
LAB_0010933c:
  free(__s);
  return uVar8;
}

