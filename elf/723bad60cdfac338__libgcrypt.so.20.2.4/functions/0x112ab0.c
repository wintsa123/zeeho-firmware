// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_00112ab0
// address: 0x112ab0
// body: available
// range: 0x112ab0-0x112c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112ab0(void)

{
  byte *__s;
  byte bVar1;
  int iVar2;
  uint uVar3;
  FILE *__stream;
  char *pcVar4;
  size_t sVar5;
  ushort **ppuVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  byte local_100 [256];
  
  DAT_001aa70c = 0;
  iVar2 = FUN_0011404c();
  if (iVar2 == 0) {
    uVar8 = 0;
    __stream = fopen64("/etc/gcrypt/hwf.deny","r");
    iVar2 = 0;
    if (__stream != (FILE *)0x0) {
      while (pcVar4 = fgets((char *)local_100,0x100,__stream), pcVar4 != (char *)0x0) {
        uVar8 = (ulong)((int)uVar8 + 1);
        lVar9 = 0;
        do {
          bVar1 = local_100[lVar9];
          __s = local_100 + lVar9;
          if ((char)bVar1 < '\0') break;
          ppuVar6 = __ctype_b_loc();
          lVar9 = lVar9 + 1;
        } while (((*ppuVar6)[bVar1] >> 0xd & 1) != 0);
        pcVar4 = strchr((char *)__s,10);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        if (*__s == 0) {
          lVar9 = 0;
        }
        else {
          sVar5 = strlen((char *)__s);
          lVar9 = sVar5 - 1;
        }
        for (pbVar7 = __s + lVar9; __s < pbVar7; pbVar7 = pbVar7 + -1) {
          bVar1 = *pbVar7;
          if ((-1 < (char)bVar1) && (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[bVar1] >> 0xd & 1) != 0)
             ) {
            *pbVar7 = 0;
          }
        }
        if ((*__s != 0x23 && *__s != 0) && (iVar2 = FUN_0011294c(__s), iVar2 == 0x58)) {
          syslog(0xc,"Libgcrypt warning: unknown feature in \'%s\', line %d","/etc/gcrypt/hwf.deny",
                 uVar8);
        }
      }
      iVar2 = feof(__stream);
      if (iVar2 == 0) {
        syslog(0xc,"Libgcrypt warning: error reading \'%s\', line %d","/etc/gcrypt/hwf.deny",uVar8);
      }
      iVar2 = fclose(__stream);
    }
    uVar3 = FUN_0011573c(iVar2);
    DAT_001aa70c = uVar3 & (DAT_001aa708 ^ 0xffffffff);
  }
  return;
}

