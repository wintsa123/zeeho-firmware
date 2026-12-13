// 功能：功能未能确认；可见对 __errno_location、blkid_partition_get_type 的调用。
// rea decompile_all
// name: FUN_001155ec
// address: 0x1155ec
// body: available
// range: 0x1155ec-0x11596f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001155ec(undefined8 param_1,long param_2)

{
  ushort uVar1;
  FILE *pFVar2;
  int iVar3;
  undefined4 uVar4;
  __pid_t _Var5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  uint *puVar18;
  uint uVar19;
  ulong uVar20;
  
  iVar3 = FUN_00117774();
  if (iVar3 != 0) {
    return 1;
  }
  lVar7 = FUN_0011015c(param_1,(int)(*(long *)(param_2 + 0x10) / 2) +
                               (*(uint *)(param_2 + 0x18) >> 9));
  if (lVar7 == 0) {
    piVar8 = __errno_location();
    if (*piVar8 == 0) {
      return 1;
    }
    return -*piVar8;
  }
  uVar14 = *(uint *)(param_2 + 0x18);
  lVar15 = *(long *)(param_2 + 0x10);
  lVar9 = FUN_00117344(param_1);
  if (lVar9 == 0) {
    return 1;
  }
  lVar10 = FUN_00117760();
  if (lVar10 != 0) {
    iVar3 = blkid_partition_get_type();
    pFVar2 = _stderr;
    if (iVar3 == 0xa6) {
      pcVar13 = "openbsd";
      iVar3 = 0;
      goto LAB_001156ec;
    }
    if (iVar3 == 0xa9) {
      pcVar13 = "netbsd";
      iVar3 = 0;
      goto LAB_001156ec;
    }
    if (iVar3 == 0xa5) {
      iVar3 = blkid_partition_get_start(lVar10);
      pcVar13 = "freebsd";
      goto LAB_001156ec;
    }
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
      uVar4 = blkid_partition_get_type(lVar10);
      FUN_00115550("WARNING: BSD label detected on unknown (0x%x) primary partition",uVar4);
    }
  }
  pcVar13 = "bsd";
  iVar3 = 0;
LAB_001156ec:
  lVar11 = FUN_00117540(lVar9,pcVar13,
                        (ulong)*(uint *)(param_2 + 0x18) + *(long *)(param_2 + 0x10) * 0x400);
  pFVar2 = _stderr;
  if (lVar11 == 0) {
    return -0xc;
  }
  lVar7 = lVar7 + ((ulong)uVar14 + lVar15 * 0x400 + (lVar15 / 2 + (ulong)(uVar14 >> 9)) * -0x200) *
                  0x194;
  uVar1 = *(ushort *)(lVar7 + 0x8a);
  uVar14 = (uint)uVar1;
  if ((0xf < uVar1) && (uVar1 != 0x10)) {
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
      FUN_00115550("WARNING: ignore %d more BSD partitions",*(ushort *)(lVar7 + 0x8a) - 0x10);
    }
    uVar14 = 0x10;
  }
  puVar18 = (uint *)(lVar7 + 0x94);
  uVar19 = 0;
  do {
    if (uVar14 == uVar19) {
      return 0;
    }
    if ((char)puVar18[3] != '\0') {
      uVar16 = puVar18[1];
      if ((iVar3 != 0 && 2 < uVar14) && (*(int *)(lVar7 + 0xb8) == 0)) {
        uVar16 = uVar16 + iVar3;
      }
      uVar17 = (ulong)uVar16;
      uVar20 = (ulong)*puVar18;
      if (lVar10 == 0) {
LAB_001158ec:
        lVar15 = FUN_0011763c(lVar9,lVar11,uVar17,uVar20);
        if (lVar15 == 0) {
          return -0xc;
        }
        FUN_00117e68(lVar15,(char)puVar18[3]);
      }
      else {
        uVar12 = blkid_partition_get_start(lVar10);
        if ((uVar12 == uVar17) &&
           (uVar12 = blkid_partition_get_size(lVar10), pFVar2 = _stderr, uVar12 == uVar20)) {
          if ((DAT_00150b0c >> 8 & 1) != 0) {
            _Var5 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
            pcVar13 = "WARNING: BSD partition (%d) same like parent, ignore";
LAB_001158dc:
            FUN_00115550(pcVar13,uVar19);
          }
        }
        else {
          iVar6 = FUN_001181b4(lVar10,uVar17,uVar20);
          pFVar2 = _stderr;
          if (iVar6 != 0) goto LAB_001158ec;
          if ((DAT_00150b0c >> 8 & 1) != 0) {
            _Var5 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
            pcVar13 = "WARNING: BSD partition (%d) overflow detected, ignore";
            goto LAB_001158dc;
          }
        }
      }
    }
    uVar19 = uVar19 + 1;
    puVar18 = puVar18 + 4;
  } while( true );
}

