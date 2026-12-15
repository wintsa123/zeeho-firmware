// 功能：功能未能确认；可见对 Gecko2InitDecoder 的调用。
// rea decompile_all
// name: FUN_0010811c
// address: 0x10811c
// body: available
// range: 0x10811c-0x10811f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010811c(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
            undefined8 param_5,code *param_6)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  void *__s;
  uint *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  short *psVar20;
  long lVar21;
  int *piVar22;
  uint uStack_68;
  short asStack_64 [6];
  undefined4 uStack_58;
  short sStack_50;
  short sStack_3c;
  short sStack_28;
  short sStack_14;
  
  puVar10 = (undefined8 *)(*param_6)(param_5,0x70);
  if (puVar10 != (undefined8 *)0x0) {
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = 0;
    puVar10[0xd] = 0;
    iVar15 = param_3[6];
    *param_4 = puVar10;
    puVar11 = *(uint **)(param_3 + 8);
    if (puVar11 != (uint *)0x0 && iVar15 != 0) {
      iVar18 = *(int *)((long)puVar10 + 0x6c);
      puVar14 = &uStack_68;
      uVar19 = 0;
      do {
        iVar18 = iVar18 + 1;
        uVar2 = *(undefined1 *)((long)puVar11 + 7);
        uVar3 = *(undefined1 *)((long)puVar11 + 6);
        iVar16 = iVar15 + -0x10;
        uVar17 = (*puVar11 & 0xff00ff00) >> 8 | (*puVar11 & 0xff00ff) << 8;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        *(ushort *)(puVar14 + 1) = CONCAT11((char)puVar11[1],*(undefined1 *)((long)puVar11 + 5));
        *(ushort *)((long)puVar14 + 6) = CONCAT11(uVar3,uVar2);
        puVar12 = puVar11 + 4;
        *puVar14 = uVar17;
        if ((int)uVar17 < 0x1000003) {
          uVar17 = puVar14[4];
          iVar16 = iVar15 + -8;
          *(undefined2 *)(puVar14 + 3) = 0;
          *(undefined2 *)((long)puVar14 + 0xe) = 0;
          puVar12 = puVar11 + 2;
LAB_0010826c:
          *(int *)((long)puVar10 + 0x6c) = iVar18;
          iVar15 = iVar16;
          puVar11 = puVar12;
        }
        else {
          uVar4 = *(ushort *)((long)puVar11 + 0xe);
          uVar9 = puVar11[2];
          *(ushort *)(puVar14 + 3) = (ushort)puVar11[3] >> 8 | (ushort)puVar11[3] << 8;
          uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
          *(ushort *)((long)puVar14 + 0xe) = uVar4 >> 8 | uVar4 << 8;
          puVar14[2] = uVar9 >> 0x10 | uVar9 << 0x10;
          if (uVar17 != 0x2000000) {
            uVar17 = puVar14[4];
            goto LAB_0010826c;
          }
          uVar17 = puVar11[4];
          *(int *)((long)puVar10 + 0x6c) = iVar18;
          uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          puVar14[4] = uVar17;
          iVar15 = iVar15 + -0x14;
          puVar11 = puVar11 + 5;
        }
        if (5 < iVar18) {
          return 0xffffffff;
        }
        uVar19 = uVar19 | uVar17;
        puVar14 = puVar14 + 5;
      } while (iVar15 != 0);
      uVar17 = param_3[4];
      uVar4 = *(ushort *)((long)param_3 + 10);
      uVar9 = 0;
      if (uVar17 != 0) {
        uVar9 = (uint)param_3[5] / uVar17;
      }
      *(uint *)(puVar10 + 5) = (uint)uVar4;
      *(uint *)(puVar10 + 6) = uVar17;
      *(uint *)((long)puVar10 + 0x34) = uVar9;
      *(int *)(puVar10 + 7) = (int)asStack_64[0];
      if (1 < iVar18) {
        iVar15 = (int)sStack_50 + (int)asStack_64[0];
        if (((iVar18 != 2) && (iVar15 = iVar15 + sStack_3c, iVar18 != 3)) &&
           (iVar15 = iVar15 + sStack_28, iVar18 == 5)) {
          iVar15 = iVar15 + sStack_14;
        }
        *(int *)(puVar10 + 7) = iVar15;
      }
      uVar1 = *param_3;
      *(undefined4 *)((long)puVar10 + 0x3c) = uVar1;
      if (uVar4 == 1) {
        *(undefined4 *)((long)puVar10 + 0x2c) = 4;
        uStack_58 = 4;
      }
      else if (uVar4 == 2) {
        *(undefined4 *)((long)puVar10 + 0x2c) = 3;
        uStack_58 = 3;
      }
      else {
        *(uint *)((long)puVar10 + 0x2c) = uVar19;
      }
      if (0 < iVar18) {
        lVar21 = 0;
        psVar20 = asStack_64;
        piVar22 = (int *)(puVar10 + 0xb);
        while( true ) {
          iVar15 = 0;
          uVar19 = 0;
          do {
            uVar9 = uVar19 & 0x1f;
            uVar19 = uVar19 + 1;
            if ((1 << (ulong)uVar9 & *(uint *)(psVar20 + 6)) != 0) {
              iVar15 = iVar15 + 1;
            }
          } while (uVar19 != 0x20);
          sVar7 = psVar20[1];
          sVar5 = psVar20[5];
          sVar6 = psVar20[4];
          sVar8 = *psVar20;
          *piVar22 = iVar15;
          iVar18 = 0;
          if (iVar15 != 0) {
            iVar18 = (int)sVar8 / iVar15;
          }
          uVar13 = Gecko2InitDecoder(iVar18,iVar15,(long)sVar7,uVar17 << 3,uVar1,sVar6,sVar5,
                                     puVar10 + 8);
          iVar15 = *(int *)((long)puVar10 + 0x6c);
          iVar18 = (int)lVar21;
          puVar10[lVar21] = uVar13;
          lVar21 = lVar21 + 1;
          if (iVar15 <= iVar18 + 1) break;
          uVar1 = *(undefined4 *)((long)puVar10 + 0x3c);
          psVar20 = psVar20 + 10;
          piVar22 = piVar22 + 1;
        }
        uVar17 = *(uint *)(puVar10 + 6);
      }
      __s = (void *)(*param_6)(param_5,uVar17);
      puVar10[10] = __s;
      if (__s != (void *)0x0) {
        memset(__s,0,(ulong)*(uint *)(puVar10 + 6));
        *(int *)((long)puVar10 + 0x44) = *(int *)(puVar10 + 8) * *(int *)(puVar10 + 7);
        return 0;
      }
    }
  }
  return 0x80004005;
}

