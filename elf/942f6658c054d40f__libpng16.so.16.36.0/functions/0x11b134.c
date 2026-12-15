// 功能：功能未能确认；可见对 png_set_PLTE、png_set_tRNS 的调用。
// rea decompile_all
// name: FUN_0011b134
// address: 0x11b134
// body: available
// range: 0x11b134-0x11b523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011b134(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  char cVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined1 uVar14;
  uint uVar15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  void *pvVar19;
  long lVar20;
  undefined1 *extraout_x8;
  undefined1 *__s;
  undefined1 *extraout_x8_00;
  long extraout_x9;
  long extraout_x9_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  uint uVar21;
  ulong extraout_x11;
  ulong extraout_x11_00;
  int iVar22;
  undefined8 uVar23;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined *puVar24;
  undefined *extraout_x13;
  undefined *extraout_x13_00;
  undefined *puVar25;
  undefined *extraout_x14;
  undefined *extraout_x14_00;
  ulong extraout_x15;
  ulong extraout_x15_00;
  int iVar26;
  int extraout_w18;
  int extraout_w18_00;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  long *plVar30;
  long lVar31;
  long lVar32;
  uint uVar33;
  ulong uVar34;
  uint local_408;
  undefined1 auStack_400 [256];
  undefined1 auStack_300 [768];
  
  __s = auStack_400;
  plVar30 = (long *)*param_1;
  uVar8 = *(uint *)((long)plVar30 + 0x14);
  uVar15 = *(uint *)((long)plVar30 + 0x1c);
  uVar6 = uVar8 & 0x21;
  lVar31 = param_1[3];
  if (0x100 < uVar15) {
    uVar15 = 0x100;
  }
  uVar34 = (ulong)(uVar6 == 0x21);
  local_408 = uVar8 >> 3 & 2;
  memset(__s,0xff,0x100);
  uVar1 = (uVar8 & 3) + 1;
  pvVar16 = memset(auStack_300,0,0x300);
  lVar13 = (ulong)(uVar8 & 3) << 1;
  lVar7 = 0;
  if (uVar6 != 0x21) {
    lVar7 = 3;
  }
  uVar5 = ~(uVar8 >> 3) & 2;
  if (uVar6 == 0x21) {
    lVar13 = 0;
  }
  uVar33 = (uint)(uVar6 == 0x21);
  uVar4 = uVar5 + uVar33;
  lVar32 = uVar34 * 2;
  uVar33 = local_408 + uVar33;
  lVar3 = uVar34 + 1;
  puVar24 = &DAT_0012033c;
  puVar25 = &DAT_0012053c;
  uVar27 = 0;
  lVar20 = 0;
  uVar23 = 0xff;
  uVar29 = 0;
  do {
    iVar26 = (int)uVar27;
    uVar28 = (uint)uVar29;
    if ((int)uVar15 <= (int)lVar20) {
      png_set_PLTE(*(undefined8 *)*plVar30,((undefined8 *)*plVar30)[1],pvVar16,uVar15);
      if (uVar28 != 0) {
        png_set_tRNS(*(undefined8 *)*plVar30,((undefined8 *)*plVar30)[1],auStack_400,uVar29,0);
      }
      *(uint *)((long)plVar30 + 0x1c) = uVar15;
      return;
    }
    uVar2 = (int)lVar20 + 1;
    lVar17 = lVar20 * 2;
    if ((uVar8 & 4) == 0) {
      lVar17 = lVar31 + uVar27;
      if (uVar1 != 3) {
        if (uVar1 != 4) {
          if (uVar1 == 2) {
            cVar9 = *(char *)(lVar17 + (ulong)(uVar6 != 0x21));
            __s[lVar20] = cVar9;
            if (cVar9 != -1) {
              uVar28 = uVar2;
            }
            uVar29 = (ulong)uVar28;
          }
          uVar14 = *(undefined1 *)(lVar17 + uVar34);
          goto LAB_0011b3c0;
        }
        cVar9 = *(char *)(lVar17 + lVar7);
        __s[lVar20] = cVar9;
        if (cVar9 != -1) {
          uVar28 = uVar2;
        }
        uVar29 = (ulong)uVar28;
      }
      *(undefined1 *)((long)pvVar16 + lVar20 * 3 + 2) = *(undefined1 *)(lVar17 + (int)uVar4);
      *(undefined1 *)((long)pvVar16 + lVar20 * 3 + 1) = *(undefined1 *)(lVar17 + lVar3);
      uVar14 = *(undefined1 *)(lVar17 + (int)uVar33);
LAB_0011b390:
      *(undefined1 *)((long)pvVar16 + lVar20 * 3) = uVar14;
LAB_0011b394:
    }
    else {
      lVar18 = lVar31 + uVar27 * 2;
      iVar22 = (int)uVar23;
      if ((uVar1 & 1) != 0) {
        if (2 < uVar1) {
          uVar28 = (uint)*(ushort *)(lVar18 + (long)(int)uVar5 * 2) * iVar22;
          uVar27 = (ulong)(uVar28 >> 0xf) & 0x1ff;
          *(char *)((long)pvVar16 + lVar20 * 3 + 2) =
               (char)((uint)*(ushort *)(&DAT_0012053c + uVar27 * 2) +
                      ((uVar28 & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar27] >> 0xc) >> 8);
          uVar28 = (uint)*(ushort *)(lVar18 + 2) * iVar22;
          uVar27 = (ulong)(uVar28 >> 0xf) & 0x1ff;
          *(char *)((long)pvVar16 + lVar20 * 3 + 1) =
               (char)((uint)*(ushort *)(&DAT_0012053c + uVar27 * 2) +
                      ((uVar28 & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar27] >> 0xc) >> 8);
          uVar28 = (uint)*(ushort *)(lVar18 + (long)(int)local_408 * 2) * iVar22;
          uVar27 = (ulong)(uVar28 >> 0xf) & 0x1ff;
          uVar14 = (undefined1)
                   ((uint)*(ushort *)(&DAT_0012053c + uVar27 * 2) +
                    ((uVar28 & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar27] >> 0xc) >> 8);
          goto LAB_0011b390;
        }
        uVar28 = (uint)*(ushort *)(lVar31 + uVar27 * 2) * iVar22;
        uVar27 = (ulong)(uVar28 >> 0xf) & 0x1ff;
        uVar14 = (undefined1)
                 ((uint)*(ushort *)(puVar25 + uVar27 * 2) +
                  ((uVar28 & 0x7fff) * (uint)(byte)puVar24[uVar27] >> 0xc) >> 8);
LAB_0011b3c0:
        lVar17 = lVar20 * 3;
        *(undefined1 *)((long)pvVar16 + lVar17 + 1) = uVar14;
        *(undefined1 *)((long)pvVar16 + lVar17) = uVar14;
        *(undefined1 *)((long)pvVar16 + lVar17 + 2) = uVar14;
        goto LAB_0011b394;
      }
      uVar10 = *(ushort *)(lVar18 + lVar13);
      uVar12 = (uint)uVar10 * iVar22 + 0x807f;
      uVar11 = uVar12 >> 0x10;
      if (((uVar11 & 0xff) - 1 & 0xff) < 0xfe) {
        uVar21 = 0;
        if (uVar10 != 0) {
          uVar21 = ((uVar10 >> 1) + 0x7f7f8080) / (uint)uVar10;
        }
      }
      else {
        uVar21 = 0;
      }
      __s[lVar20] = (char)(uVar12 >> 0x10);
      if (uVar11 == 0xff) {
        uVar2 = uVar28;
      }
      uVar29 = (ulong)uVar2;
      if (uVar1 < 3) {
        uVar14 = FUN_0011b0c4(*(undefined2 *)(lVar18 + lVar32),uVar10,uVar21);
        lVar17 = lVar17 + lVar20;
        *(undefined1 *)((long)pvVar16 + lVar17 + 1) = uVar14;
        *(undefined1 *)((long)pvVar16 + lVar17) = uVar14;
        *(undefined1 *)((long)pvVar16 + lVar17 + 2) = uVar14;
        __s = extraout_x8_00;
        uVar23 = extraout_x12_00;
        puVar24 = extraout_x13_00;
        puVar25 = extraout_x14_00;
        uVar34 = extraout_x15_00;
        iVar26 = extraout_w18_00;
      }
      else {
        uVar14 = FUN_0011b0c4(*(undefined2 *)(lVar18 + (ulong)uVar4 * 2),uVar10,uVar21);
        lVar17 = lVar20 * 3;
        *(undefined1 *)((long)pvVar16 + lVar17 + 2) = uVar14;
        lVar18 = lVar17;
        pvVar19 = pvVar16;
        uVar14 = FUN_0011b0c4(*(undefined2 *)(extraout_x9 + lVar32 + 2),extraout_x10 & 0xffffffff,
                              extraout_x11 & 0xffffffff);
        *(undefined1 *)((long)pvVar16 + lVar17 + 1) = uVar14;
        uVar14 = FUN_0011b0c4(*(undefined2 *)(extraout_x9_00 + (ulong)uVar33 * 2),
                              extraout_x10_00 & 0xffffffff,extraout_x11_00 & 0xffffffff);
        *(undefined1 *)((long)pvVar19 + lVar18) = uVar14;
        pvVar16 = pvVar19;
        __s = extraout_x8;
        uVar23 = extraout_x12;
        puVar24 = extraout_x13;
        puVar25 = extraout_x14;
        uVar34 = extraout_x15;
        iVar26 = extraout_w18;
      }
    }
    lVar20 = lVar20 + 1;
    uVar27 = (ulong)(iVar26 + uVar1);
    uVar29 = uVar29 & 0xffffffff;
  } while( true );
}

