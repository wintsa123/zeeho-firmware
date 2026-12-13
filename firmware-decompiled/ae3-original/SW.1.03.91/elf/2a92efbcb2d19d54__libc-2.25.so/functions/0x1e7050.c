// 功能：功能未能确认；可见对 dcgettext、asprintf 的调用。
// rea decompile_all
// name: FUN_001e7050
// address: 0x1e7050
// body: available
// range: 0x1e7050-0x1e726f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_001e7050(undefined8 param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  size_t __n;
  byte *pbVar10;
  char *local_8;
  
  puVar4 = PTR_00246dc8;
  lVar3 = tpidr_el0;
  bVar1 = *param_3;
  do {
    pbVar10 = param_3;
    if (bVar1 == 0) {
      __n = 0;
    }
    else {
      lVar7 = *(long *)(puVar4 + lVar3);
      if ((bVar1 == 0x23 || bVar1 == 0x2c) || (*(ushort *)(lVar7 + (ulong)bVar1 * 2) & 0x2000) != 0)
      {
        __n = 0;
      }
      else {
        do {
          pbVar10 = pbVar10 + 1;
          bVar1 = *pbVar10;
          if (bVar1 == 0) break;
        } while ((bVar1 != 0x23 && bVar1 != 0x2c) &&
                 (*(ushort *)(lVar7 + (ulong)bVar1 * 2) & 0x2000) == 0);
        __n = (long)pbVar10 - (long)param_3;
      }
    }
    if (3 < DAT_0024c088) {
      pcVar8 = (char *)dcgettext(&_libc_intl_domainname,
                                 "%s: line %d: cannot specify more than %d trim domains",5);
      iVar6 = asprintf(&local_8,pcVar8,param_1,(ulong)param_2,4);
joined_r0x001e723c:
      if (-1 < iVar6) {
        FUN_0015f0b8(0,&DAT_0021aae0,local_8);
        free(local_8);
      }
      return (byte *)0x0;
    }
    lVar7 = (long)DAT_0024c088;
    DAT_0024c088 = DAT_0024c088 + 1;
    pcVar8 = strndup((char *)param_3,__n);
    (&DAT_0024c090)[lVar7] = pcVar8;
    lVar7 = *(long *)(puVar4 + lVar3);
    uVar9 = (ulong)*pbVar10;
    uVar2 = *(ushort *)(lVar7 + uVar9 * 2);
    param_3 = pbVar10;
    while ((uVar2 >> 0xd & 1) != 0) {
      param_3 = param_3 + 1;
      uVar9 = (ulong)*param_3;
      uVar2 = *(ushort *)(lVar7 + uVar9 * 2);
    }
    uVar5 = (uint)uVar9;
    if ((uVar5 == 0x2c) || ((0x2b < uVar5 && (uVar5 - 0x3a < 2)))) {
      uVar9 = (ulong)param_3[1];
      param_3 = param_3 + 1;
      uVar2 = *(ushort *)(lVar7 + uVar9 * 2);
      while ((uVar2 >> 0xd & 1) != 0) {
        param_3 = param_3 + 1;
        uVar9 = (ulong)*param_3;
        uVar2 = *(ushort *)(lVar7 + uVar9 * 2);
      }
      if ((int)uVar9 == 0x23 || (int)uVar9 == 0) {
        pcVar8 = (char *)dcgettext(&_libc_intl_domainname,
                                   "%s: line %d: list delimiter not followed by domain",5);
        iVar6 = asprintf(&local_8,pcVar8,param_1,(ulong)param_2);
        goto joined_r0x001e723c;
      }
    }
    bVar1 = *param_3;
    if (bVar1 == 0x23 || bVar1 == 0) {
      return param_3;
    }
  } while( true );
}

