// 功能：功能未能确认；可见对 NEON_ext 的调用。
// rea decompile_all
// name: FUN_00a7e55c
// address: 0xa7e55c
// body: available
// range: 0xa7e55c-0xa7e7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a7e55c(long *param_1,ulong param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  ulong uVar19;
  long lVar20;
  ulong *puVar21;
  undefined1 auVar22 [16];
  ulong local_8;
  
  plVar6 = param_1 + 2;
  lVar20 = *(long *)(param_2 + 0x58);
  puVar17 = *(undefined8 **)(param_2 + 0x60);
  *param_1 = (long)plVar6;
  lVar20 = (long)puVar17 - lVar20;
  *(undefined4 *)(param_1 + 1) = 0;
  uVar19 = lVar20 >> 3;
  *(undefined4 *)((long)param_1 + 0xc) = 8;
  if (uVar19 < 9) {
    uVar7 = 0;
    lVar15 = 0;
  }
  else {
    FUN_00ffe354(param_1,plVar6,uVar19,8);
    uVar7 = *(uint *)(param_1 + 1);
    plVar6 = (long *)*param_1;
    lVar15 = (ulong)uVar7 << 3;
  }
  puVar3 = (undefined8 *)((long)plVar6 + lVar15);
  if (0 < (long)uVar19) {
    if ((puVar17 + -uVar19 < (undefined8 *)((long)plVar6 + lVar15 + lVar20) && puVar3 < puVar17) ||
       (uVar19 < 0xe)) {
      puVar13 = puVar3;
      do {
        puVar17 = puVar17 + -1;
        puVar16 = puVar13 + 1;
        *puVar13 = *puVar17;
        puVar13 = puVar16;
      } while (puVar16 != (undefined8 *)((long)puVar3 + lVar20));
      uVar7 = *(uint *)(param_1 + 1);
    }
    else {
      uVar9 = (ulong)puVar17 >> 3 & 1;
      uVar14 = uVar19;
      if (uVar9 < uVar19) {
        uVar14 = uVar9;
      }
      puVar13 = puVar3;
      puVar16 = puVar17;
      if (uVar14 != 0) {
        puVar16 = puVar17 + -1;
        puVar13 = puVar3 + 1;
        *puVar3 = *puVar16;
      }
      uVar9 = ((uVar19 - uVar14) - 2 >> 1) + 1;
      uVar10 = 0;
      puVar3 = (undefined8 *)((long)plVar6 + lVar15 + uVar14 * 8);
      pauVar18 = (undefined1 (*) [16])(puVar17 + (-2 - uVar14));
      do {
        uVar10 = uVar10 + 1;
        auVar22 = NEON_ext(*pauVar18,*pauVar18,8,1);
        puVar3[1] = auVar22._8_8_;
        *puVar3 = auVar22._0_8_;
        puVar3 = puVar3 + 2;
        pauVar18 = pauVar18 + -1;
      } while (uVar10 < uVar9);
      if (uVar9 * 2 != uVar19 - uVar14) {
        puVar13[uVar9 * 2] = puVar16[uVar9 * -2 + -1];
      }
      uVar7 = *(uint *)(param_1 + 1);
    }
  }
  *(uint *)(param_1 + 1) = uVar7 + (int)uVar19;
  if (param_3 != 0) {
    uVar7 = *(uint *)(param_3 + 0x78);
    lVar20 = *(long *)(param_3 + 0x68);
    if (uVar7 != 0) {
      uVar8 = ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar7 - 1;
      lVar15 = (ulong)uVar8 * 0x38;
      if (param_2 == *(ulong *)(lVar20 + lVar15)) {
LAB_00a7e69c:
        lVar15 = lVar20 + lVar15;
        if (lVar15 != lVar20 + (ulong)uVar7 * 0x38) {
          puVar21 = *(ulong **)(lVar15 + 8);
          puVar1 = puVar21 + *(uint *)(lVar15 + 0x10);
          if (puVar21 != puVar1) {
            do {
              uVar19 = *puVar21 & 0xfffffffffffffff8;
              local_8 = uVar19;
              if (((uint)*puVar21 >> 2 & 1) == 0) {
                lVar20 = *param_1;
                puVar2 = (ulong *)(lVar20 + (ulong)*(uint *)(param_1 + 1) * 8);
                puVar4 = (ulong *)FUN_00a4cc24(lVar20,puVar2,&local_8,0);
                if ((puVar2 != puVar4) && (puVar11 = puVar4 + 1, puVar2 != puVar11)) {
                  puVar5 = puVar4;
                  while( true ) {
                    uVar14 = *puVar11;
                    puVar11 = puVar11 + 1;
                    puVar4 = puVar5;
                    if (uVar14 != uVar19) {
                      puVar4 = puVar5 + 1;
                      *puVar5 = uVar14;
                    }
                    if (puVar2 == puVar11) break;
                    puVar5 = puVar4;
                    uVar19 = local_8;
                  }
                  lVar20 = *param_1;
                }
                *(int *)(param_1 + 1) = (int)((long)puVar4 - lVar20 >> 3);
              }
              else {
                FUN_00830868(param_1,&local_8);
              }
              puVar21 = puVar21 + 1;
            } while (puVar1 != puVar21);
          }
        }
      }
      else if (*(ulong *)(lVar20 + lVar15) != 0xfffffffffffffff8) {
        iVar12 = 1;
        do {
          uVar8 = uVar8 + iVar12;
          iVar12 = iVar12 + 1;
          uVar8 = uVar8 & uVar7 - 1;
          lVar15 = (ulong)uVar8 * 0x38;
          if (param_2 == *(ulong *)(lVar20 + lVar15)) goto LAB_00a7e69c;
        } while (*(ulong *)(lVar20 + lVar15) != 0xfffffffffffffff8);
      }
    }
  }
  return param_1;
}

