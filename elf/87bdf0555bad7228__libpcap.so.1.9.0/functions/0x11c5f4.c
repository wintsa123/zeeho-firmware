// 功能：功能未能确认；可见调整已分配内存的大小、复制字符串的操作。
// rea decompile_all
// name: FUN_0011c5f4
// address: 0x11c5f4
// body: available
// range: 0x11c5f4-0x11c8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011c5f4(long param_1,long param_2,char *param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  void *pvVar7;
  ushort *puVar8;
  ulong *puVar9;
  undefined4 uVar10;
  size_t __size;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  
  puVar16 = *(ulong **)(param_1 + 0x30);
  uVar2 = (uint)puVar16[2];
  uVar14 = *(int *)((long)puVar16 + 0xc) + 1;
  *(uint *)((long)puVar16 + 0xc) = uVar14;
  if (uVar2 < uVar14) {
    if (uVar2 != 0) {
      uVar14 = uVar2 * 2;
      if (uVar14 < uVar2) {
        uVar13 = 0x80000000;
      }
      else {
        __size = (ulong)uVar14 * 0x20;
        if (uVar14 <= __size) {
          pvVar7 = realloc((void *)puVar16[3],__size);
          goto LAB_0011c644;
        }
        uVar13 = 0x7ffffff;
      }
      pcVar12 = "more than %u interfaces in the file";
      goto LAB_0011c670;
    }
    uVar14 = 1;
    pvVar7 = malloc(0x20);
LAB_0011c644:
    if (pvVar7 == (void *)0x0) {
      pcVar12 = "out of memory for per-interface information (%u interfaces)";
      uVar13 = (ulong)*(uint *)((long)puVar16 + 0xc);
      goto LAB_0011c670;
    }
    *(uint *)(puVar16 + 2) = uVar14;
    puVar16[3] = (ulong)pvVar7;
  }
  uVar17 = 1000000;
  iVar15 = 0;
  uVar18 = 0;
  bVar6 = false;
  bVar5 = false;
LAB_0011c6e4:
  do {
    while( true ) {
      if (*(long *)(param_2 + 8) == 0) goto LAB_0011c760;
      puVar8 = (ushort *)FUN_0011c5a4(param_2,4,param_3);
      if (puVar8 == (ushort *)0x0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        puVar8[1] = puVar8[1] >> 8 | puVar8[1] << 8;
        *puVar8 = *puVar8 >> 8 | *puVar8 << 8;
      }
      puVar9 = (ulong *)FUN_0011c5a4(param_2,(ulong)puVar8[1] + 3 & 0x1fffc,param_3);
      if (puVar9 == (ulong *)0x0) {
        return 0;
      }
      uVar4 = *puVar8;
      if (uVar4 != 9) break;
      uVar13 = (ulong)puVar8[1];
      if (puVar8[1] != 1) {
        pcVar12 = "Interface Description Block has if_tsresol option with length %u != 1";
        goto LAB_0011c670;
      }
      if (bVar5) {
        pcVar12 = "Interface Description Block has more than one if_tsresol option";
LAB_0011c7c4:
        strcpy(param_3,pcVar12);
        return 0;
      }
      bVar3 = (byte)*puVar9;
      uVar13 = (ulong)bVar3;
      if ((char)bVar3 < '\0') {
        uVar14 = bVar3 & 0x7f;
        uVar13 = (ulong)uVar14;
        if (0x3f < uVar14) {
          pcVar12 = "Interface Description Block if_tsresol option resolution 2^-%u is too high";
          goto LAB_0011c670;
        }
        iVar15 = 1;
        uVar17 = 1L << (uVar13 & 0x3f);
      }
      else {
        if (0x13 < bVar3) {
          pcVar12 = "Interface Description Block if_tsresol option resolution 10^-%u is too high";
          goto LAB_0011c670;
        }
        uVar17 = 1;
        for (uVar14 = 0; uVar14 < bVar3; uVar14 = uVar14 + 1) {
          uVar17 = uVar17 * 10;
        }
        iVar15 = 0;
      }
      bVar5 = true;
    }
    if (uVar4 == 0xe) {
      uVar13 = (ulong)puVar8[1];
      if (puVar8[1] != 8) {
        pcVar12 = "Interface Description Block has if_tsoffset option with length %u != 8";
        goto LAB_0011c670;
      }
      if (bVar6) {
        pcVar12 = "Interface Description Block has more than one if_tsoffset option";
        goto LAB_0011c7c4;
      }
      uVar18 = *puVar9;
      bVar6 = true;
      uVar13 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      if (*(int *)(param_1 + 0x38) != 0) {
        uVar18 = uVar13 >> 0x20 | uVar13 << 0x20;
      }
      goto LAB_0011c6e4;
    }
  } while (uVar4 != 0);
  uVar13 = (ulong)puVar8[1];
  if (puVar8[1] == 0) {
LAB_0011c760:
    uVar13 = *puVar16;
    lVar11 = (ulong)(*(int *)((long)puVar16 + 0xc) - 1) * 0x20;
    lVar1 = puVar16[3] + lVar11;
    *(ulong *)(puVar16[3] + lVar11) = uVar17;
    *(ulong *)(lVar1 + 0x18) = uVar18;
    if (uVar13 == uVar17) {
      *(undefined4 *)(lVar1 + 8) = 0;
      return 1;
    }
    if (uVar13 < uVar17) {
      if (iVar15 == 0) {
        uVar18 = 0;
        if (uVar13 != 0) {
          uVar18 = uVar17 / uVar13;
        }
        *(undefined4 *)(lVar1 + 8) = 2;
        *(ulong *)(lVar1 + 0x10) = uVar18;
        return 1;
      }
      uVar10 = 4;
    }
    else {
      if (iVar15 == 0) {
        uVar18 = 0;
        if (uVar17 != 0) {
          uVar18 = uVar13 / uVar17;
        }
        *(undefined4 *)(lVar1 + 8) = 1;
        *(ulong *)(lVar1 + 0x10) = uVar18;
        return 1;
      }
      uVar10 = 3;
    }
    *(undefined4 *)(lVar1 + 8) = uVar10;
    return iVar15;
  }
  pcVar12 = "Interface Description Block has opt_endofopt option with length %u != 0";
LAB_0011c670:
  snprintf(param_3,0x100,pcVar12,uVar13);
  return 0;
}

