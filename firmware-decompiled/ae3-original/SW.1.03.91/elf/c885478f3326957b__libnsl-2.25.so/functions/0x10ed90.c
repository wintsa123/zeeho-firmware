// 功能：功能未能确认；可见对 fopen、__getdelim 的调用。
// rea decompile_all
// name: FUN_0010ed90
// address: 0x10ed90
// body: available
// range: 0x10ed90-0x10efab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x121f80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ed90(void)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  FILE *__stream;
  __ssize_t _Var9;
  ushort **ppuVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  ushort *puVar14;
  ulong uVar15;
  byte *local_10;
  size_t local_8;
  
  puVar5 = PTR_00121f80;
  lVar4 = tpidr_el0;
  uVar2 = *(undefined4 *)(puVar5 + lVar4);
  __stream = fopen("/etc/default/nss","rce");
  if (__stream != (FILE *)0x0) {
    uVar1 = __stream->_flags;
    uVar8 = uVar1 | 0x8000;
    local_10 = (byte *)0x0;
    local_8 = 0;
    __stream->_flags = uVar8;
    uVar1 = uVar1 & 0x10;
    while (uVar1 == 0) {
      uVar8 = uVar8 & 0x10;
      _Var9 = __getdelim((char **)&local_10,&local_8,10,__stream);
      if (_Var9 < 1) break;
      ppuVar10 = __ctype_b_loc();
      puVar14 = *ppuVar10;
      pbVar12 = local_10;
      while ((puVar14[*pbVar12] >> 0xd & 1) != 0) {
        pbVar12 = pbVar12 + 1;
      }
      if (*pbVar12 == 0x23) {
LAB_0010eee0:
        uVar8 = __stream->_flags;
      }
      else {
        uVar15 = 0x13;
        iVar7 = strncmp((char *)pbVar12,"NETID_AUTHORITATIVE",0x13);
        pcVar6 = "NETID_AUTHORITATIVE";
        while (iVar7 != 0) {
          uVar8 = uVar8 + 1;
          if (uVar8 == 4) goto LAB_0010eee0;
          uVar15 = (ulong)*(uint *)(pcVar6 + 0x38);
          iVar7 = strncmp((char *)pbVar12,pcVar6 + 0x20,uVar15);
          pcVar6 = pcVar6 + 0x20;
        }
        uVar11 = (ulong)pbVar12[uVar15];
        pbVar12 = pbVar12 + uVar15;
        uVar3 = puVar14[uVar11];
        while ((uVar3 >> 0xd & 1) != 0) {
          pbVar12 = pbVar12 + 1;
          uVar11 = (ulong)*pbVar12;
          uVar3 = puVar14[uVar11];
        }
        if ((int)uVar11 != 0x3d) goto LAB_0010eee0;
        pbVar13 = pbVar12 + 1;
        uVar3 = puVar14[pbVar12[1]];
        while ((uVar3 >> 0xd & 1) != 0) {
          pbVar13 = pbVar13 + 1;
          uVar3 = puVar14[*pbVar13];
        }
        iVar7 = strncmp((char *)pbVar13,"TRUE",4);
        if (iVar7 != 0) goto LAB_0010eee0;
        uVar15 = (ulong)pbVar13[4];
        pbVar13 = pbVar13 + 4;
        uVar3 = puVar14[uVar15];
        while ((uVar3 >> 0xd & 1) != 0) {
          pbVar13 = pbVar13 + 1;
          uVar15 = (ulong)*pbVar13;
          uVar3 = puVar14[uVar15];
        }
        if ((int)uVar15 != 0) goto LAB_0010eee0;
        DAT_00124948 = *(uint *)(&DAT_00110464 +
                                (-(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar8 << 5))
                       | DAT_00124948;
        uVar8 = __stream->_flags;
      }
      uVar1 = uVar8 >> 4 & 1;
    }
    free(local_10);
    fclose(__stream);
  }
  *(undefined4 *)(puVar5 + lVar4) = uVar2;
  return;
}

