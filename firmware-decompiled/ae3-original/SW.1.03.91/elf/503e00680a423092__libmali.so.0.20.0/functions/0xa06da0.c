// 功能：功能未能确认；函数体调用了 FUN_00a06c90、FUN_00a255ec。
// rea decompile_all
// name: FUN_00a06da0
// address: 0xa06da0
// body: available
// range: 0xa06da0-0xa07273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a06da0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined4 *puVar6;
  ushort uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  ulong *puVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong *puVar25;
  ulong local_8;
  
  lVar24 = *(long *)(param_1 + 0x70);
  uVar10 = (ulong)*(uint *)(param_1 + 0x1e0);
  uVar18 = *(long *)(lVar24 + 0x68) - *(long *)(lVar24 + 0x60) >> 3;
  uVar20 = uVar18 & 0xffffffff;
  uVar15 = (undefined4)uVar18;
  if (uVar20 < uVar10) {
    *(undefined4 *)(param_1 + 0x1e0) = uVar15;
  }
  else if (uVar20 != uVar10) {
    if (*(uint *)(param_1 + 0x1e4) < uVar20) {
      FUN_00a06c90(param_1 + 0x1d8,uVar20);
      uVar10 = (ulong)*(uint *)(param_1 + 0x1e0);
    }
    lVar24 = *(long *)(param_1 + 0x1d8);
    for (puVar6 = (undefined4 *)(lVar24 + uVar10 * 8); puVar6 != (undefined4 *)(lVar24 + uVar20 * 8)
        ; puVar6 = puVar6 + 2) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x1e0) = uVar15;
    lVar24 = *(long *)(param_1 + 0x70);
  }
  lVar21 = *(long *)(lVar24 + 0x148);
  if (lVar21 != lVar24 + 0x140) {
    lVar1 = param_1 + 0x198;
    lVar2 = param_1 + 0x188;
    lVar3 = param_1 + 0x148;
    lVar4 = param_1 + 0x138;
    do {
      lVar23 = *(long *)(param_1 + 0x1d8);
      lVar22 = (long)*(int *)(lVar21 + 0x30) * 8;
      *(undefined4 *)(lVar23 + lVar22) = *(undefined4 *)(param_1 + 0x140);
      lVar11 = FUN_00a255ec(lVar21,*(undefined8 *)(param_1 + 0x80));
      if (lVar11 != 0) {
        uVar16 = *(uint *)(param_1 + 0x140);
        uVar12 = *(undefined8 *)
                  (*(long *)(*(long *)(param_1 + 0x98) + 0x108) +
                  (ulong)*(uint *)(lVar21 + 0x30) * 0x10);
        if (*(uint *)(param_1 + 0x144) <= uVar16) {
          FUN_00ffe354(lVar4,lVar3,0,8);
          uVar16 = *(uint *)(param_1 + 0x140);
        }
        *(undefined8 *)(*(long *)(param_1 + 0x138) + (ulong)uVar16 * 8) = uVar12;
        uVar16 = *(uint *)(param_1 + 400);
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
        if (*(uint *)(param_1 + 0x194) <= uVar16) {
          FUN_00ffe354(lVar2,lVar1,0,8);
          uVar16 = *(uint *)(param_1 + 400);
        }
        *(long *)(*(long *)(param_1 + 0x188) + (ulong)uVar16 * 8) = lVar11;
        *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
      }
      for (puVar25 = *(ulong **)(lVar21 + 0x20); puVar25 != (ulong *)(lVar21 + 0x18);
          puVar25 = (ulong *)puVar25[1]) {
        pcVar13 = (char *)puVar25[5];
        pcVar5 = pcVar13 + (ulong)(uint)puVar25[6] * 0x20;
        for (; pcVar13 != pcVar5; pcVar13 = pcVar13 + 0x20) {
          while (*pcVar13 == '\f') {
            uVar7 = *(ushort *)((long)puVar25 + 0x36);
            puVar9 = puVar25;
            puVar14 = puVar25;
            if ((uVar7 >> 2 & 1) != 0) {
              do {
                puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
              } while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0);
            }
            while ((uVar7 >> 3 & 1) != 0) {
              uVar7 = *(ushort *)((long)puVar9[1] + 0x36);
              puVar9 = (ulong *)puVar9[1];
            }
            while ((puVar14 != (ulong *)puVar9[1] && ((ushort)(*(short *)puVar14[3] - 0xcU) < 2))) {
              puVar14 = (ulong *)puVar14[1];
            }
            uVar16 = *(uint *)(*(long *)(param_1 + 0x98) + 0x100);
            lVar11 = *(long *)(*(long *)(param_1 + 0x98) + 0xf0);
            if (uVar16 == 0) {
LAB_00a0710c:
              uVar17 = *(uint *)(param_1 + 0x140);
              local_8 = *(ulong *)(lVar11 + (ulong)uVar16 * 0x10 + 8) & 0xfffffffffffffff8 | 4;
              if (*(uint *)(param_1 + 0x144) <= uVar17) {
LAB_00a0712c:
                FUN_00ffe354(lVar4,lVar3,0,8);
                uVar17 = *(uint *)(param_1 + 0x140);
              }
            }
            else {
              uVar10 = (ulong)(((uint)((ulong)puVar14 >> 4) & 0xfffffff ^ (uint)puVar14 >> 9) &
                              uVar16 - 1);
              lVar8 = uVar10 * 0x10;
              if (puVar14 != *(ulong **)(lVar11 + lVar8)) {
                if (*(ulong **)(lVar11 + lVar8) != (ulong *)&DAT_fffffffffffffff8) {
                  iVar19 = 1;
                  do {
                    uVar17 = (int)uVar10 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar10 = (ulong)(uVar17 & uVar16 - 1);
                    lVar8 = uVar10 * 0x10;
                    if (puVar14 == *(ulong **)(lVar11 + lVar8)) goto LAB_00a06f84;
                  } while (*(ulong **)(lVar11 + lVar8) != (ulong *)&DAT_fffffffffffffff8);
                }
                goto LAB_00a0710c;
              }
LAB_00a06f84:
              uVar17 = *(uint *)(param_1 + 0x140);
              local_8 = *(ulong *)(lVar11 + lVar8 + 8) & 0xfffffffffffffff8 | 4;
              if (*(uint *)(param_1 + 0x144) <= uVar17) goto LAB_00a0712c;
            }
            *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)uVar17 * 8) = local_8;
            uVar16 = *(uint *)(param_1 + 400);
            *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
            uVar12 = *(undefined8 *)(pcVar13 + 0x10);
            if (*(uint *)(param_1 + 0x194) <= uVar16) {
              FUN_00ffe354(lVar2,lVar1,0,8);
              uVar16 = *(uint *)(param_1 + 400);
            }
            pcVar13 = pcVar13 + 0x20;
            *(undefined8 *)(*(long *)(param_1 + 0x188) + (ulong)uVar16 * 8) = uVar12;
            *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
            if (pcVar5 == pcVar13) goto LAB_00a06ffc;
          }
        }
LAB_00a06ffc:
        if (((uint)*puVar25 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar25 + 0x36) >> 3 & 1) != 0) {
            puVar25 = (ulong *)puVar25[1];
          }
        }
      }
      lVar11 = FUN_00a2560c(lVar21,*(undefined8 *)(param_1 + 0x80));
      if (lVar11 != 0) {
        puVar25 = (ulong *)(*(ulong *)(lVar21 + 0x18) & 0xfffffffffffffff8);
        if ((puVar25 == (ulong *)0x0) || (((uint)*puVar25 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar25 + 0x36) >> 2 & 1) != 0) {
            puVar25 = (ulong *)(*puVar25 & 0xfffffffffffffff8);
          }
        }
        uVar10 = FUN_009ec9b0(*(undefined8 *)(param_1 + 0x98));
        uVar16 = *(uint *)(param_1 + 0x140);
        if (*(uint *)(param_1 + 0x144) <= uVar16) {
          FUN_00ffe354(lVar4,lVar3,0,8);
          uVar16 = *(uint *)(param_1 + 0x140);
        }
        *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)uVar16 * 8) = uVar10 & 0xfffffffffffffff8 | 4
        ;
        uVar16 = *(uint *)(param_1 + 400);
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
        if (*(uint *)(param_1 + 0x194) <= uVar16) {
          FUN_00ffe354(lVar2,lVar1,0,8);
          uVar16 = *(uint *)(param_1 + 400);
        }
        *(long *)(*(long *)(param_1 + 0x188) + (ulong)uVar16 * 8) = lVar11;
        *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
      }
      *(int *)(lVar23 + lVar22 + 4) = *(int *)(param_1 + 0x140) - *(int *)(lVar23 + lVar22);
      lVar21 = *(long *)(lVar21 + 8);
    } while (lVar24 + 0x140 != lVar21);
  }
  return;
}

