// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: xtables_lmap_init
// address: 0x108720
// body: available
// range: 0x108720-0x108933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * xtables_lmap_init(char *param_1)

{
  byte bVar1;
  int iVar2;
  int __base;
  FILE *__stream;
  char *pcVar3;
  ushort **ppuVar4;
  int *piVar5;
  ulong uVar6;
  undefined8 *__ptr;
  long lVar7;
  ushort *puVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte *local_208;
  byte local_200 [512];
  
  __stream = fopen64(param_1,"re");
  if (__stream == (FILE *)0x0) {
LAB_001088ac:
    puVar10 = (undefined8 *)0x0;
  }
  else {
    puVar10 = (undefined8 *)0x0;
    puVar11 = (undefined8 *)0x0;
LAB_00108774:
    pcVar3 = fgets((char *)local_200,0x200,__stream);
    if (pcVar3 != (char *)0x0) {
      ppuVar4 = __ctype_b_loc();
      lVar7 = 0;
      do {
        bVar1 = local_200[lVar7];
        pbVar9 = local_200 + lVar7;
        lVar7 = lVar7 + 1;
      } while (((*ppuVar4)[bVar1] >> 0xd & 1) != 0);
      if ((0x23 < bVar1) || ((0x800000401U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        piVar5 = __errno_location();
        *piVar5 = 0;
        iVar2 = strncmp((char *)pbVar9,"0x",2);
        __base = 0x10;
        if (iVar2 != 0) {
          __base = 10;
        }
        uVar6 = strtoul((char *)pbVar9,(char **)&local_208,__base);
        if ((((pbVar9 != local_208) && (*piVar5 == 0)) && ((uint)uVar6 < 0x100)) &&
           (puVar8 = *ppuVar4, pbVar9 = local_208, (puVar8[*local_208] >> 0xd & 1) != 0)) {
          while( true ) {
            bVar1 = *pbVar9;
            if ((puVar8[bVar1] >> 0xd & 1) == 0) break;
            pbVar9 = pbVar9 + 1;
          }
          if ((0x23 < bVar1) || ((0x800000401U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
            local_208 = pbVar9;
            while( true ) {
              if ((*local_208 == 0) || ((puVar8[*local_208] >> 0xd & 1) != 0)) break;
              local_208 = local_208 + 1;
            }
            if (local_208 != pbVar9) {
              *local_208 = 0;
              __ptr = malloc(0x18);
              if (__ptr == (undefined8 *)0x0) {
                perror("malloc");
              }
              else {
                *(uint *)(__ptr + 1) = (uint)uVar6;
                pcVar3 = strdup((char *)pbVar9);
                *__ptr = pcVar3;
                if (pcVar3 != (char *)0x0) {
                  __ptr[2] = 0;
                  if (puVar11 == (undefined8 *)0x0) {
                    puVar10 = __ptr;
                    puVar11 = __ptr;
                  }
                  else {
                    puVar11[2] = __ptr;
                    puVar11 = __ptr;
                  }
                  goto LAB_00108774;
                }
                free(__ptr);
              }
              fclose(__stream);
              xtables_lmap_free(puVar10);
              goto LAB_001088ac;
            }
          }
        }
      }
      goto LAB_00108774;
    }
    fclose(__stream);
  }
  return puVar10;
}

