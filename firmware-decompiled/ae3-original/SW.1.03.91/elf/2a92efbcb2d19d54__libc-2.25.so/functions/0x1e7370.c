// 功能：功能未能确认；可见对 getenv、fopen64 的调用。
// rea decompile_all
// name: FUN_001e7370
// address: 0x1e7370
// body: available
// range: 0x1e7370-0x1e772f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e7370(void)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  FILE *__stream;
  size_t sVar8;
  char *pcVar9;
  byte *__s1;
  ulong uVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  size_t __n;
  char *local_108;
  byte local_100;
  byte local_ff [255];
  
  __res_hconf = 0;
  DAT_0024c078 = 0;
  DAT_0024c080 = 0;
  _DAT_0024c088 = 0;
  DAT_0024c090 = 0;
  DAT_0024c098 = 0;
  DAT_0024c0a0 = 0;
  DAT_0024c0a8 = 0;
  _DAT_0024c0b0 = 0;
  pcVar7 = getenv("RESOLV_HOST_CONF");
  pcVar9 = "/etc/host.conf";
  if (pcVar7 != (char *)0x0) {
    pcVar9 = pcVar7;
  }
  __stream = fopen64(pcVar9,"rce");
  if (__stream != (FILE *)0x0) {
    puVar5 = PTR_00246dc8;
    lVar4 = tpidr_el0;
    uVar11 = 0;
    __stream->_flags = __stream->_flags | 0x8000;
LAB_001e7418:
    pcVar7 = fgets_unlocked((char *)&local_100,0x100,__stream);
    if (pcVar7 != (char *)0x0) {
LAB_001e742c:
      pcVar7 = strchrnul((char *)&local_100,10);
      *pcVar7 = '\0';
      uVar11 = uVar11 + 1;
      uVar10 = (ulong)local_100;
      lVar14 = *(long *)(puVar5 + lVar4);
      if ((*(ushort *)(lVar14 + uVar10 * 2) >> 0xd & 1) == 0) {
        __s1 = &local_100;
      }
      else {
        pbVar12 = local_ff;
        do {
          __s1 = pbVar12;
          uVar10 = (ulong)*__s1;
          pbVar12 = __s1 + 1;
        } while ((*(ushort *)(lVar14 + uVar10 * 2) >> 0xd & 1) != 0);
      }
      if ((int)uVar10 == 0x23 || (int)uVar10 == 0) goto LAB_001e7418;
      bVar2 = *__s1;
      pbVar12 = __s1;
      if (bVar2 == 0) {
        __n = 0;
      }
      else if ((bVar2 == 0x2c || bVar2 == 0x23) ||
               (*(ushort *)(lVar14 + (ulong)bVar2 * 2) & 0x2000) != 0) {
        __n = 0;
      }
      else {
        do {
          pbVar12 = pbVar12 + 1;
          bVar2 = *pbVar12;
          if (bVar2 == 0) break;
        } while ((bVar2 != 0x23 && bVar2 != 0x2c) &&
                 (*(ushort *)(lVar14 + (ulong)bVar2 * 2) & 0x2000) == 0);
        __n = (long)pbVar12 - (long)__s1;
      }
      lVar13 = 0;
LAB_001e74dc:
      lVar1 = lVar13 + 1;
      iVar6 = strncasecmp((char *)__s1,"order" + lVar13 * 0x10,__n);
      if ((iVar6 != 0) || (sVar8 = strlen("order" + lVar13 * 0x10), sVar8 != __n))
      goto LAB_001e7508;
      uVar3 = *(ushort *)(lVar14 + (ulong)*pbVar12 * 2);
      while ((uVar3 >> 0xd & 1) != 0) {
        pbVar12 = pbVar12 + 1;
        uVar3 = *(ushort *)(lVar14 + (ulong)*pbVar12 * 2);
      }
      if ((&DAT_0021846b)[lVar13 * 0x10] == '\x01') {
        __s1 = (byte *)FUN_001e7050(pcVar9,uVar11,pbVar12);
      }
      else {
        if ((&DAT_0021846b)[lVar13 * 0x10] != '\x02') goto LAB_001e7418;
        __s1 = (byte *)FUN_001e7270(pcVar9,uVar11,pbVar12,(&DAT_0021846c)[lVar13 * 4]);
      }
      if ((__s1 != (byte *)0x0) && (uVar10 = (ulong)*__s1, *__s1 != 0)) {
        lVar14 = *(long *)(puVar5 + lVar4);
        uVar3 = *(ushort *)(lVar14 + uVar10 * 2);
        while ((uVar3 >> 0xd & 1) != 0) {
          __s1 = __s1 + 1;
          uVar10 = (ulong)*__s1;
          if (*__s1 == 0) goto LAB_001e7418;
          uVar3 = *(ushort *)(lVar14 + uVar10 * 2);
        }
        if ((int)uVar10 != 0x23) {
          pcVar7 = (char *)dcgettext(&_libc_intl_domainname,
                                     "%s: line %d: ignoring trailing garbage `%s\'\n",5);
          goto LAB_001e752c;
        }
      }
      goto LAB_001e7418;
    }
LAB_001e7578:
    fclose(__stream);
  }
  pcVar9 = getenv("RESOLV_MULTI");
  if (pcVar9 != (char *)0x0) {
    FUN_001e7270("RESOLV_MULTI",1,pcVar9,0x10);
  }
  pcVar9 = getenv("RESOLV_REORDER");
  if (pcVar9 != (char *)0x0) {
    FUN_001e7270("RESOLV_REORDER",1,pcVar9,8);
  }
  pcVar9 = getenv("RESOLV_ADD_TRIM_DOMAINS");
  if (pcVar9 != (char *)0x0) {
    FUN_001e7050("RESOLV_ADD_TRIM_DOMAINS",1,pcVar9);
  }
  pcVar9 = getenv("RESOLV_OVERRIDE_TRIM_DOMAINS");
  if (pcVar9 != (char *)0x0) {
    _DAT_0024c088 = _DAT_0024c088 & 0xffffffff00000000;
    FUN_001e7050("RESOLV_OVERRIDE_TRIM_DOMAINS",1,pcVar9);
  }
  __res_hconf = CONCAT44(_res_hconf_4,1);
  return;
LAB_001e7508:
  lVar13 = lVar1;
  if (lVar1 == 4) goto code_r0x001e7510;
  goto LAB_001e74dc;
code_r0x001e7510:
  pcVar7 = (char *)dcgettext(&_libc_intl_domainname,"%s: line %d: bad command `%s\'\n",5);
LAB_001e752c:
  iVar6 = asprintf(&local_108,pcVar7,pcVar9,(ulong)uVar11,__s1);
  if (iVar6 < 0) goto LAB_001e7418;
  FUN_0015f0b8(0,&DAT_0021aae0,local_108);
  free(local_108);
  pcVar7 = fgets_unlocked((char *)&local_100,0x100,__stream);
  if (pcVar7 == (char *)0x0) goto LAB_001e7578;
  goto LAB_001e742c;
}

