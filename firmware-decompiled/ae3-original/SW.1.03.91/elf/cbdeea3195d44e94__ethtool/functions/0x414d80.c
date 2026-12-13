// 功能：功能未能确认；可见对 fputc、fputs 的调用。
// rea decompile_all
// name: FUN_00414d80
// address: 0x414d80
// body: available
// range: 0x414d80-0x4151f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00414d80(undefined8 param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  char *__s;
  undefined *puVar12;
  undefined **ppuVar13;
  
  uVar9 = param_2 + 0xc;
  uVar2 = *(uint *)(param_2 + 4);
  uVar1 = uVar9 + *(uint *)(param_2 + 8);
  if (uVar2 < 5) {
    ppuVar13 = &PTR_s_INT_EN_KER_004374f0_4_00431200;
    do {
      if (uVar1 <= uVar9) break;
      if ((*(byte *)((long)ppuVar13 + -7) <= uVar2) && (uVar2 <= *(byte *)((long)ppuVar13 + -6))) {
        uVar5 = 0;
        for (uVar10 = 0; uVar10 < *(byte *)(ppuVar13 + -1); uVar10 = uVar10 + 1) {
          puVar12 = ppuVar13[-2];
          lVar7 = uVar10 * 0x10;
          if (((byte)puVar12[lVar7 + 10] <= uVar2) && (uVar2 <= (byte)puVar12[lVar7 + 0xb])) {
            if (uVar5 == 0) {
              uVar5 = printf("%s: ",ppuVar13[-3]);
            }
            else {
              printf("%*s",(ulong)uVar5,&DAT_0041aa5b);
            }
            printf("%s = ",*(char **)(puVar12 + lVar7));
            FUN_00414cd4(puVar12[lVar7 + 8],puVar12[lVar7 + 9],uVar9);
            fputc(10,stdout);
          }
        }
        uVar9 = uVar9 + 0x10;
      }
      ppuVar13 = ppuVar13 + 3;
    } while (ppuVar13 != &PTR_s_TX_SRC_MAC_TBL_00431a10);
    ppuVar13 = &PTR_s_TX_SRC_MAC_TBL_00431a10;
    do {
      if (uVar1 <= uVar9) break;
      if ((*(byte *)((long)ppuVar13 + -7) <= uVar2) && (uVar2 <= *(byte *)((long)ppuVar13 + -6))) {
        printf("\n%s:\n",ppuVar13[-3]);
        uVar5 = (uint)*(byte *)((long)ppuVar13 + -5);
        if (*(char *)(ppuVar13 + -1) == '\x01') {
          puVar12 = ppuVar13[-2];
          uVar11 = 0;
          uVar10 = (ulong)((byte)puVar12[9] + 3 >> 2) + 1;
          uVar4 = 0;
          if (uVar10 != 0) {
            uVar4 = 0x48 / uVar10;
          }
          if (0x10 < uVar5) {
            uVar5 = 0x10;
          }
          for (; uVar11 < *(uint *)((long)ppuVar13 + -4); uVar11 = uVar11 + 1) {
            uVar10 = 0;
            if (uVar4 != 0) {
              uVar10 = uVar11 / uVar4;
            }
            if (uVar11 == uVar10 * uVar4) {
              if (uVar11 != 0) {
                fputc(10,stdout);
              }
              printf("%4zu ",uVar11);
            }
            fputc(0x20,stdout);
            FUN_00414cd4(puVar12[8],puVar12[9],uVar9);
            uVar9 = uVar9 + uVar5;
          }
          fputc(10,stdout);
        }
        else {
          if (0x10 < uVar5) {
            uVar5 = 0x10;
          }
          fputs("Row ",stdout);
          for (uVar10 = 0; uVar10 < *(byte *)(ppuVar13 + -1); uVar10 = uVar10 + 1) {
            puVar12 = ppuVar13[-2];
            lVar7 = uVar10 * 0x10;
            if (((byte)puVar12[lVar7 + 10] <= uVar2) && (uVar2 <= (byte)puVar12[lVar7 + 0xb])) {
              __s = *(char **)(puVar12 + lVar7);
              sVar8 = strlen(__s);
              uVar11 = (ulong)((byte)puVar12[lVar7 + 9] + 3 >> 2);
              if (uVar11 < sVar8) {
                uVar11 = sVar8;
              }
              printf(" %-*s",(int)uVar11,__s);
            }
          }
          fputc(10,stdout);
          fputs("----",stdout);
          for (uVar10 = 0; uVar10 < *(byte *)(ppuVar13 + -1); uVar10 = uVar10 + 1) {
            puVar12 = ppuVar13[-2];
            lVar7 = uVar10 * 0x10;
            if (((byte)puVar12[lVar7 + 10] <= uVar2) && (uVar2 <= (byte)puVar12[lVar7 + 0xb])) {
              fputc(0x20,stdout);
              sVar8 = strlen(*(char **)(puVar12 + lVar7));
              uVar11 = (ulong)((byte)puVar12[lVar7 + 9] + 3 >> 2);
              if (uVar11 < sVar8) {
                uVar11 = sVar8;
              }
              for (; uVar11 != 0; uVar11 = uVar11 - 1) {
                fputc(0x2d,stdout);
              }
            }
          }
          fputc(10,stdout);
          for (uVar10 = 0; uVar10 < *(uint *)((long)ppuVar13 + -4); uVar10 = uVar10 + 1) {
            uVar11 = 0;
            while( true ) {
              if (uVar5 <= uVar11) goto LAB_00415140;
              if (*(char *)(uVar9 + uVar11) != '\0') break;
              uVar11 = uVar11 + 1;
            }
            printf("%4zu",uVar10);
            for (uVar11 = 0; uVar11 < *(byte *)(ppuVar13 + -1); uVar11 = uVar11 + 1) {
              puVar12 = ppuVar13[-2];
              lVar7 = uVar11 * 0x10;
              if (((byte)puVar12[lVar7 + 10] <= uVar2) && (uVar2 <= (byte)puVar12[lVar7 + 0xb])) {
                sVar8 = strlen(*(char **)(puVar12 + lVar7));
                uVar4 = (ulong)((byte)puVar12[lVar7 + 9] + 3 >> 2);
                lVar3 = sVar8 - uVar4;
                if (sVar8 < uVar4 || lVar3 == 0) {
                  lVar3 = 0;
                }
                printf(" %*s",lVar3,&DAT_0041aa5b);
                FUN_00414cd4(puVar12[lVar7 + 8],puVar12[lVar7 + 9],uVar9);
              }
            }
            fputc(10,stdout);
LAB_00415140:
            uVar9 = uVar9 + uVar5;
          }
        }
      }
      ppuVar13 = ppuVar13 + 3;
    } while (ppuVar13 != (undefined **)&DAT_00431c38);
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

