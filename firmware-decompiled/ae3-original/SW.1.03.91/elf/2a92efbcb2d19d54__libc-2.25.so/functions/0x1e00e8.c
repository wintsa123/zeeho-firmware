// 功能：功能未能确认；可见对 secure_getenv、strlen 的调用。
// rea decompile_all
// name: ruserpass
// address: 0x1e00e8
// body: available
// range: 0x1e00e8-0x1e0473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ruserpass(char *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  char (*pacVar10) [8];
  undefined8 uVar11;
  char *__s1;
  void *pvVar12;
  char acStack_570 [128];
  stat asStack_480 [8];
  
  pcVar8 = (char *)secure_getenv(&DAT_0021e988);
  if (pcVar8 == (char *)0x0) {
    uVar11 = 0xffffffff;
  }
  else {
    sVar9 = strlen(pcVar8);
    lVar2 = -(sVar9 + 0x26 & 0xfffffffffffffff0);
    pacVar10 = (char (*) [8])stpcpy(acStack_570 + lVar2 + 0x80,pcVar8);
    *pacVar10 = (char  [8])0x637274656e2e2f;
    DAT_0024b108 = fopen64(acStack_570 + lVar2 + 0x80,"rce");
    if (DAT_0024b108 == (FILE *)0x0) {
      puVar3 = PTR_00246e40;
      lVar1 = tpidr_el0;
      uVar11 = 0;
      if (*(int *)(puVar3 + lVar1) != 2) {
        warn(&DAT_0021aae0,acStack_570 + lVar2 + 0x80);
      }
    }
    else {
      DAT_0024b108->_flags = DAT_0024b108->_flags | 0x8000;
      iVar4 = gethostname((char *)(asStack_480[0].__unused + 1),0x400);
      if (iVar4 < 0) {
        asStack_480[0].__unused[1]._0_1_ = 0;
      }
      pcVar8 = strchrnul((char *)(asStack_480[0].__unused + 1),0x2e);
      iVar4 = 0;
LAB_001e01bc:
      iVar5 = FUN_001dfe90();
      if (iVar5 != 0) {
        if (iVar5 != 1) goto code_r0x001e01d0;
        goto LAB_001e01e8;
      }
LAB_001e0234:
      uVar11 = 0;
      fclose(DAT_0024b108);
    }
  }
  return uVar11;
code_r0x001e01d0:
  if (iVar5 == 0xb) {
    iVar5 = iVar4;
    if (iVar4 == 0) {
      iVar5 = FUN_001dfe90();
      if (iVar5 != 10) goto LAB_001e01bc;
      iVar5 = strcasecmp(param_1,&DAT_0024b0a0);
      if (iVar5 != 0) {
        __s1 = strchr(param_1,0x2e);
        if ((__s1 == (char *)0x0) || (iVar5 = strcasecmp(__s1,pcVar8), iVar5 != 0))
        goto LAB_001e01bc;
        iVar5 = strncasecmp(param_1,&DAT_0024b0a0,(long)__s1 - (long)param_1);
        if (iVar5 != 0) goto LAB_001e01bc;
        iVar5 = 0;
        iVar4 = 0;
        if ((&DAT_0024b0a0)[(long)__s1 - (long)param_1] != '\0') goto LAB_001e01bc;
      }
    }
LAB_001e01e8:
    do {
      while( true ) {
        uVar6 = FUN_001dfe90();
        if ((uVar6 < 2) || (uVar6 == 0xb)) goto LAB_001e0234;
        if (uVar6 != 3) break;
        iVar4 = strcmp((char *)*param_2,"anonymous");
        if (iVar4 != 0) {
          iVar4 = fileno(DAT_0024b108);
          iVar4 = __fxstat(0,iVar4,asStack_480);
          if ((-1 < iVar4) && (((uint)asStack_480[0].st_nlink & 0x3f) != 0)) {
            dcgettext(&_libc_intl_domainname,"Error: .netrc file is readable by others.",5);
            warnx();
            dcgettext(&_libc_intl_domainname,"Remove password or make file unreadable by others.",5)
            ;
            warnx();
            goto LAB_001e0440;
          }
        }
        iVar4 = FUN_001dfe90();
        if ((iVar4 != 0) && (*param_3 == 0)) {
          sVar9 = strlen(&DAT_0024b0a0);
          pvVar12 = malloc((ulong)((int)sVar9 + 1));
          if (pvVar12 == (void *)0x0) {
LAB_001e0454:
            dcgettext(&_libc_intl_domainname,"out of memory",5);
            warnx();
LAB_001e0440:
            fclose(DAT_0024b108);
            return 0xffffffff;
          }
          pvVar12 = memcpy(pvVar12,&DAT_0024b0a0,sVar9 + 1);
          *param_3 = (long)pvVar12;
        }
      }
      if (3 < (int)uVar6) {
        if (5 < (int)uVar6) {
LAB_001e0274:
          uVar11 = dcgettext(&_libc_intl_domainname,"Unknown .netrc keyword %s",5);
          warnx(uVar11,&DAT_0024b0a0);
        }
        goto LAB_001e01e8;
      }
      if (uVar6 != 2) goto LAB_001e0274;
      iVar4 = FUN_001dfe90();
      if (iVar4 == 0) goto LAB_001e01e8;
      if ((char *)*param_2 == (char *)0x0) {
        sVar9 = strlen(&DAT_0024b0a0);
        pvVar12 = malloc((ulong)((int)sVar9 + 1));
        if (pvVar12 == (void *)0x0) goto LAB_001e0454;
        pvVar12 = memcpy(pvVar12,&DAT_0024b0a0,sVar9 + 1);
        *param_2 = pvVar12;
        goto LAB_001e01e8;
      }
      iVar7 = strcmp((char *)*param_2,&DAT_0024b0a0);
      iVar4 = iVar5;
    } while (iVar7 == 0);
  }
  goto LAB_001e01bc;
}

