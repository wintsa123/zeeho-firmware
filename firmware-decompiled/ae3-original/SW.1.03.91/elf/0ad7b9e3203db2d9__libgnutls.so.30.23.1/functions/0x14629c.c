// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: _gnutls_resolve_priorities
// address: 0x14629c
// body: available
// range: 0x14629c-0x146623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * _gnutls_resolve_priorities(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *__s;
  char *pcVar8;
  FILE *__stream;
  __ssize_t _Var9;
  size_t sVar10;
  size_t __n;
  void *pvVar11;
  char *pcVar12;
  char *__s_00;
  int iVar13;
  char *pcVar14;
  char *local_10;
  size_t sStack_8;
  
  local_10 = (char *)0x0;
  pcVar12 = param_1;
  while( true ) {
    cVar4 = *pcVar12;
    cVar3 = FUN_0017df04(cVar4);
    if (cVar3 == '\0') break;
    pcVar12 = pcVar12 + 1;
  }
  if (cVar4 != '@') {
    pvVar11 = (void *)(*(code *)gnutls_strdup)(pcVar12);
    return pvVar11;
  }
  __s = strchr(pcVar12 + 1,0x3a);
  if (__s != (char *)0x0) {
    __s = __s + 1;
  }
  __s_00 = pcVar12 + 1;
LAB_0014631c:
  pcVar14 = pcVar12;
  pcVar8 = strchr(__s_00,0x2c);
  if (((pcVar8 == (char *)0x0) ||
      ((__s != (char *)0x0 && __s <= pcVar8) && (__s == (char *)0x0 || pcVar8 != __s))) ||
     (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0x0)) {
    if (__s == (char *)0x0) {
      sVar10 = strlen(__s_00);
      uVar7 = (uint)sVar10;
    }
    else {
      uVar7 = ((int)__s - (int)__s_00) - 1;
    }
    pcVar8 = (char *)0x0;
    iVar13 = 0;
  }
  else {
    uVar7 = ((int)pcVar8 - (int)__s_00) - 1;
    iVar13 = ((int)__s - (int)pcVar8) + -1;
  }
  FUN_00145d5c();
  __stream = fmemopen(DAT_00282f38,DAT_00282f48,"r");
  if (__stream != (FILE *)0x0) {
    pcVar12 = (char *)(ulong)uVar7;
    while( true ) {
      _Var9 = getline(&local_10,&sStack_8,__stream);
      sVar10 = sStack_8;
      pcVar1 = local_10;
      if ((int)_Var9 < 1) break;
      pcVar14 = local_10;
      while( true ) {
        cVar4 = *pcVar14;
        cVar3 = FUN_0017df04(cVar4);
        if (cVar3 == '\0') break;
        pcVar14 = pcVar14 + 1;
      }
      if (((cVar4 != '#') && (pcVar12 < pcVar1 + (sVar10 - (long)pcVar14))) &&
         (iVar5 = memcmp(pcVar14,__s_00,(size_t)pcVar12), iVar5 == 0)) {
        pcVar14 = pcVar14 + (long)pcVar12;
        while( true ) {
          cVar4 = *pcVar14;
          cVar3 = FUN_0017df04(cVar4);
          if (cVar3 == '\0') break;
          pcVar14 = pcVar14 + 1;
        }
        if (cVar4 == '=') goto LAB_001463f8;
      }
      pcVar14 = (char *)0x0;
    }
    goto LAB_0014643c;
  }
  goto LAB_001464c8;
LAB_001463f8:
  do {
    pcVar14 = pcVar14 + 1;
    cVar4 = FUN_0017df04(*pcVar14);
  } while (cVar4 != '\0');
  sVar10 = strlen(pcVar14);
  uVar6 = (uint)sVar10;
  if (1 < uVar6) {
    uVar2 = uVar6 - 1;
    if (pcVar14[uVar2] == '\n') {
      pcVar14[uVar2] = '\0';
      uVar6 = uVar2;
      if (uVar2 == 1) goto LAB_0014643c;
    }
    if (pcVar14[uVar6 - 1] == '\r') {
      pcVar14[uVar6 - 1] = '\0';
    }
  }
LAB_0014643c:
  if (1 < _gnutls_log_level) {
    pcVar12 = "";
    if (pcVar14 != (char *)0x0) {
      pcVar12 = pcVar14;
    }
    pcVar1 = "";
    if (pcVar8 != (char *)0x0) {
      pcVar1 = pcVar8;
    }
    _gnutls_log(2,"resolved \'%.*s\' to \'%s\', next \'%.*s\'\n",uVar7,__s_00,pcVar12,iVar13,pcVar1)
    ;
  }
  fclose(__stream);
  __s_00 = pcVar8;
  pcVar12 = (char *)0x0;
  if (pcVar8 == (char *)0x0 || pcVar14 != (char *)0x0) goto code_r0x001464a0;
  goto LAB_0014631c;
code_r0x001464a0:
  if (pcVar14 == (char *)0x0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"unable to resolve %s\n",param_1);
    }
  }
  else {
    sVar10 = strlen(pcVar14);
    if (__s == (char *)0x0) {
      __n = 0;
    }
    else {
      __n = strlen(__s);
    }
    pvVar11 = (void *)(*(code *)gnutls_malloc)(__n + sVar10 + 2);
    if (pvVar11 != (void *)0x0) {
      memcpy(pvVar11,pcVar14,sVar10);
      if (__s == (char *)0x0) {
        *(undefined1 *)((long)pvVar11 + sVar10) = 0;
      }
      else {
        *(undefined1 *)((long)pvVar11 + sVar10) = 0x3a;
        memcpy((void *)((long)pvVar11 + sVar10 + 1),__s,__n);
        *(undefined1 *)((long)pvVar11 + __n + sVar10 + 1) = 0;
      }
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"selected priority string: %s\n",pvVar11);
      }
      goto LAB_001464cc;
    }
  }
LAB_001464c8:
  pvVar11 = (void *)0x0;
LAB_001464cc:
  free(local_10);
  return pvVar11;
}

