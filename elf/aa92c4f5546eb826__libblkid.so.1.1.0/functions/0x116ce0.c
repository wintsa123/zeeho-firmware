// 功能：功能未能确认；可见对 getpid、__errno_location 的调用。
// rea decompile_all
// name: FUN_00116ce0
// address: 0x116ce0
// body: available
// range: 0x116ce0-0x116ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00116ce0(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  FILE *param0;
  int iVar6;
  __pid_t param2;
  long lVar7;
  int *piVar8;
  ushort *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  
  lVar7 = FUN_0011015c(param_1,0);
  if (lVar7 != 0) {
    uVar5 = *(ushort *)(lVar7 + 2) & 0xff00ff;
    uVar12 = (ulong)((uint)(*(ushort *)(lVar7 + 2) >> 8) | uVar5 << 8);
    puVar9 = (ushort *)FUN_0010fa74(param_1,uVar12,uVar12);
    if (puVar9 != (ushort *)0x0) {
      uVar4 = *puVar9 >> 8 | *puVar9 << 8;
      if ((uVar4 != 0x504d) && (uVar4 != 0x5453)) {
        return 1;
      }
      iVar6 = FUN_00117774(param_1);
      if (iVar6 == 0) {
        lVar7 = FUN_00117344(param_1);
        if (lVar7 == 0) {
          return 1;
        }
        lVar10 = FUN_00117540(lVar7,&DAT_00138084,0);
        if (lVar10 == 0) {
          return -0xc;
        }
        uVar5 = uVar5 >> 1;
        uVar13 = (*(uint *)(puVar9 + 2) & 0xff00ff00) >> 8 | (*(uint *)(puVar9 + 2) & 0xff00ff) << 8
        ;
        uVar1 = uVar13 >> 0x10 | uVar13 << 0x10;
        for (uVar13 = 1; uVar13 <= uVar1; uVar13 = uVar13 + 1) {
          puVar9 = (ushort *)FUN_0010fa74(param_1,uVar12 * uVar13,uVar12);
          param0 = _stderr;
          if (puVar9 == (ushort *)0x0) goto LAB_00116d0c;
          uVar4 = *puVar9 >> 8 | *puVar9 << 8;
          if ((uVar4 != 0x504d) && (uVar4 != 0x5453)) {
            return 1;
          }
          uVar2 = (*(uint *)(puVar9 + 2) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar9 + 2) & 0xff00ff) << 8;
          if (((uVar2 >> 0x10 | uVar2 << 0x10) != uVar1) && ((DAT_00150b0c >> 8 & 1) != 0)) {
            param2 = getpid();
            fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
            uVar2 = (*(uint *)(puVar9 + 2) & 0xff00ff00) >> 8 |
                    (*(uint *)(puVar9 + 2) & 0xff00ff) << 8;
            FUN_00116c40("mac: inconsistent map_count in partition map, entry[0]: %d, entry[%d]: %d"
                         ,uVar1,uVar13 - 1,uVar2 >> 0x10 | uVar2 << 0x10);
          }
          uVar2 = (*(uint *)(puVar9 + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar9 + 4) & 0xff00ff) << 8;
          uVar3 = (*(uint *)(puVar9 + 6) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar9 + 6) & 0xff00ff) << 8;
          lVar11 = FUN_0011763c(lVar7,lVar10,uVar5 * (uVar2 >> 0x10 | uVar2 << 0x10),
                                uVar5 * (uVar3 >> 0x10 | uVar3 << 0x10));
          if (lVar11 == 0) {
            return -0xc;
          }
          FUN_00117f7c(lVar11,puVar9 + 8,0x20);
          FUN_001185e0(lVar11,puVar9 + 0x18,0x20);
        }
      }
      return 0;
    }
  }
LAB_00116d0c:
  piVar8 = __errno_location();
  if (*piVar8 == 0) {
    return 1;
  }
  return -*piVar8;
}

