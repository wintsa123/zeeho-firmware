// 功能：功能未能确认；可见对 __errno_location、getpid 的调用。
// rea decompile_all
// name: FUN_00119180
// address: 0x119180
// body: available
// range: 0x119180-0x119423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00119180(undefined8 param_1)

{
  ushort uVar1;
  uint uVar2;
  FILE *pFVar3;
  bool bVar4;
  ushort uVar5;
  __pid_t _Var6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ushort *puVar14;
  ushort uVar15;
  uint *puVar16;
  ushort uVar17;
  
  puVar9 = (ushort *)FUN_0011015c(param_1,0);
  pFVar3 = _stderr;
  if (puVar9 == (ushort *)0x0) {
    piVar10 = __errno_location();
    if (*piVar10 != 0) {
      return -*piVar10;
    }
  }
  else {
    uVar5 = 0;
    for (puVar14 = puVar9 + 0xff; puVar9 <= puVar14; puVar14 = puVar14 + -1) {
      uVar5 = *puVar14 ^ uVar5;
    }
    if (uVar5 == 0) {
      iVar7 = FUN_00117774(param_1);
      if (iVar7 == 0) {
        lVar11 = FUN_00117344(param_1);
        if (lVar11 == 0) {
          return 1;
        }
        lVar12 = FUN_00117540(lVar11,&DAT_001385f9,0);
        pFVar3 = _stderr;
        if (lVar12 == 0) {
          return -0xc;
        }
        uVar5 = puVar9[0xda];
        uVar1 = puVar9[0xdb];
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          _Var6 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
          uVar8 = (*(uint *)(puVar9 + 0x40) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar9 + 0x40) & 0xff00ff) << 8;
          uVar2 = (*(uint *)(puVar9 + 0x5e) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar9 + 0x5e) & 0xff00ff) << 8;
          FUN_001190e4("Sun VTOC sanity=%u version=%u nparts=%u",uVar2 >> 0x10 | uVar2 << 0x10,
                       uVar8 >> 0x10 | uVar8 << 0x10,puVar9[0x46] >> 8 | puVar9[0x46] << 8);
        }
        if (((*(int *)(puVar9 + 0x5e) == -0x1121f2a0) &&
            (uVar8 = (*(uint *)(puVar9 + 0x40) & 0xff00ff00) >> 8 |
                     (*(uint *)(puVar9 + 0x40) & 0xff00ff) << 8,
            (uVar8 >> 0x10 | uVar8 << 0x10) == 1)) &&
           (uVar8 = (uint)(puVar9[0x46] >> 8) | (puVar9[0x46] & 0xff00ff) << 8, uVar8 < 9)) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
          if ((*(int *)(puVar9 + 0x5e) == 0) && (*(int *)(puVar9 + 0x40) == 0)) {
            bVar4 = puVar9[0x46] == 0;
          }
          uVar8 = 8;
        }
        puVar16 = (uint *)(puVar9 + 0xde);
        puVar9 = puVar9 + 0x47;
        puVar14 = puVar9 + (ulong)uVar8 * 2;
        for (; puVar9 != puVar14; puVar9 = puVar9 + 2) {
          uVar8 = (*puVar16 & 0xff00ff00) >> 8 | (*puVar16 & 0xff00ff) << 8;
          uVar2 = (puVar16[1] & 0xff00ff00) >> 8 | (puVar16[1] & 0xff00ff) << 8;
          if (bVar4) {
            uVar15 = *puVar9 >> 8 | *puVar9 << 8;
            uVar17 = puVar9[1] >> 8 | puVar9[1] << 8;
          }
          else {
            uVar17 = 0;
            uVar15 = 0;
          }
          if (uVar2 >> 0x10 == 0 && (uVar2 & 0xffff) == 0 || uVar15 == 5) {
            FUN_0011761c(lVar11);
          }
          else {
            lVar13 = FUN_0011763c(lVar11,lVar12,
                                  (ulong)(uVar8 >> 0x10 | uVar8 << 0x10) *
                                  (ulong)((uint)(uVar5 >> 8) | (uVar5 & 0xff00ff) << 8) *
                                  (ulong)((uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8));
            if (lVar13 == 0) {
              return -0xc;
            }
            if (uVar15 != 0) {
              FUN_00117e68(lVar13,uVar15);
            }
            if (uVar17 != 0) {
              FUN_00118658(lVar13,uVar17);
            }
          }
          puVar16 = puVar16 + 2;
        }
      }
      return 0;
    }
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var6 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
      FUN_001190e4("detected corrupted sun disk label -- ignore");
    }
  }
  return 1;
}

