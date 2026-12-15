// 功能：功能未能确认；可见对 calloc、fgets 的调用。
// rea decompile_all
// name: poptConfigFileToString
// address: 0x1051d0
// body: available
// range: 0x1051d0-0x105443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 poptConfigFileToString(FILE *param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  char *__dest;
  ushort **ppuVar3;
  size_t sVar4;
  char *pcVar5;
  byte *pbVar6;
  ushort *puVar7;
  byte *__s;
  ulong uVar8;
  ulong uVar9;
  size_t __size;
  byte *__src;
  long lVar10;
  byte local_3e8 [1000];
  
  *param_2 = 0;
  if (param_1 == (FILE *)0x0) {
    return 0xffffffec;
  }
  __dest = calloc(0x1e0,1);
  if (__dest == (char *)0x0) {
    return 0xffffffeb;
  }
  __size = 0x1e0;
  uVar9 = 0;
LAB_00105340:
  do {
    pcVar5 = fgets((char *)local_3e8,999,param_1);
    if (pcVar5 == (char *)0x0) {
      *param_2 = __dest;
      return 0;
    }
    lVar10 = 0;
    do {
      bVar1 = local_3e8[lVar10];
      __s = local_3e8 + lVar10;
      if (bVar1 == 0) break;
      ppuVar3 = __ctype_b_loc();
      lVar10 = lVar10 + 1;
    } while (((*ppuVar3)[bVar1] >> 0xd & 1) != 0);
    sVar4 = strlen((char *)__s);
    if (0x3e5 < sVar4) {
      free(__dest);
      return 0xffffffee;
    }
  } while ((bVar1 < 0x24) && ((0x800000401U >> ((ulong)bVar1 & 0x3f) & 1) != 0));
  ppuVar3 = __ctype_b_loc();
  puVar7 = *ppuVar3;
  __src = __s;
  while( true ) {
    bVar1 = *__src;
    if (((bVar1 == 0) || ((puVar7[bVar1] >> 0xd & 1) != 0)) || (bVar1 == 0x3d)) break;
    __src = __src + 1;
  }
  if ((puVar7[bVar1] >> 0xd & 1) != 0) {
    *__src = 0;
    do {
      __src = __src + 1;
      if (*__src == 0) break;
    } while ((puVar7[*__src] >> 0xd & 1) != 0);
  }
  if (*__src != 0) goto LAB_00105364;
  __src[-1] = 0;
  uVar8 = (long)__src - (long)__s;
  uVar9 = uVar9 + 3 + uVar8;
  if (__size <= uVar9) {
    bVar2 = __size < uVar8;
    __size = __size << 1;
    if (bVar2) {
      __size = uVar8 * 2;
    }
    __dest = realloc(__dest,__size);
    if (__dest == (char *)0x0) {
      return 0xffffffeb;
    }
  }
  strcat(__dest," --");
  goto LAB_00105338;
LAB_00105364:
  if (*__src == 0x3d) {
    *__src = 0;
    do {
      __src = __src + 1;
      if (*__src == 0) goto LAB_00105340;
    } while ((puVar7[*__src] >> 0xd & 1) != 0);
    pbVar6 = __s + sVar4;
    while (pbVar6 = pbVar6 + -1, (puVar7[*pbVar6] >> 0xd & 1) != 0) {
      *pbVar6 = 0;
    }
    uVar8 = (long)pbVar6 - (long)__s;
    uVar9 = uVar9 + 6 + uVar8;
    if (__size <= uVar9) {
      bVar2 = __size < uVar8;
      __size = __size << 1;
      if (bVar2) {
        __size = uVar8 * 2;
      }
      __dest = realloc(__dest,__size);
      if (__dest == (char *)0x0) {
        return 0xffffffeb;
      }
    }
    strcat(__dest," --");
    strcat(__dest,(char *)__s);
    strcat(__dest,"=\"");
    strcat(__dest,(char *)__src);
    __s = &DAT_00107dcc;
LAB_00105338:
    strcat(__dest,(char *)__s);
  }
  goto LAB_00105340;
}

