// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009a70c0
// address: 0x9a70c0
// body: available
// range: 0x9a70c0-0x9a7923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009a7540) */

long FUN_009a70c0(long *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  ulong *puVar19;
  uint uVar20;
  ulong *puVar21;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar10 = *(uint *)(param_1 + 2);
  uVar18 = *param_2;
  uVar5 = param_2[1];
  puVar21 = (ulong *)*param_1;
  uVar20 = (uint)uVar5;
  uVar4 = (uint)uVar18;
  local_60 = uVar18;
  local_58 = uVar5;
  if (uVar10 != 0) {
    uVar2 = uVar10 - 1;
    iVar16 = 1;
    puVar19 = (ulong *)0x0;
    lVar6 = CONCAT44((uint)(uVar18 >> 4) & 0xfffffff ^ uVar4 >> 9,
                     (uint)(uVar5 >> 4) & 0xfffffff ^ uVar20 >> 9);
    uVar7 = (lVar6 - (lVar6 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar17 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    uVar11 = uVar17;
    do {
      uVar11 = uVar2 & uVar11;
      puVar15 = puVar21 + (ulong)uVar11 * 3;
      uVar7 = puVar21[(ulong)uVar11 * 3];
      if ((uVar7 == uVar18) && (puVar15[1] == uVar5)) {
        uVar10 = (uint)puVar15[2];
        goto LAB_009a719c;
      }
      if (uVar7 == 0xfffffffffffffff8) {
        if (puVar15[1] == 0xfffffffffffffff8) goto code_r0x009a747c;
      }
      else if (((uVar7 == 0xfffffffffffffff0) && (puVar15[1] == 0xfffffffffffffff0)) &&
              (puVar19 == (ulong *)0x0)) {
        puVar19 = puVar15;
      }
      uVar11 = iVar16 + uVar11;
      iVar16 = iVar16 + 1;
    } while( true );
  }
LAB_009a71e0:
  uVar11 = uVar10 * 2 - 1;
  uVar11 = uVar11 | uVar11 >> 1;
  uVar11 = uVar11 | uVar11 >> 2;
  uVar11 = uVar11 | uVar11 >> 4;
  uVar11 = uVar11 | uVar11 >> 8;
  uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
  if (uVar11 < 0x40) {
    uVar11 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar11;
  puVar8 = operator_new((ulong)uVar11 * 0x18);
  *param_1 = (long)puVar8;
  if (puVar21 == (ulong *)0x0) {
    uVar10 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar8 + (ulong)uVar10 * 3;
    if (puVar8 == puVar1) {
      iVar16 = 1;
    }
    else {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
          puVar8[1] = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 3;
      } while (puVar1 != puVar8);
      puVar8 = (undefined8 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar16 = (int)param_1[1] + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 3;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 3) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
        puVar8[1] = 0xfffffffffffffff8;
      }
    }
    puVar19 = puVar21;
    if (puVar21 != puVar21 + (ulong)uVar10 * 3) {
LAB_009a727c:
      uVar7 = *puVar19;
      if (uVar7 == 0xfffffffffffffff8) {
        if (puVar19[1] != 0xfffffffffffffff8) goto LAB_009a7290;
      }
      else if ((uVar7 != 0xfffffffffffffff0) || (puVar19[1] != 0xfffffffffffffff0)) {
LAB_009a7290:
        if ((int)param_1[2] != 0) {
          uVar14 = puVar19[1];
          iVar16 = 1;
          puVar15 = (ulong *)0x0;
          lVar6 = CONCAT44((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9,
                           (uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9);
          uVar9 = (lVar6 - (lVar6 << 0x20)) - 1;
          uVar9 = (uVar9 ^ uVar9 >> 0x16) * -0x1fff - 1;
          uVar9 = (uVar9 ^ uVar9 >> 8) * 9;
          uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7ffffff - 1;
          uVar11 = (uint)uVar9 ^ (uint)(uVar9 >> 0x1f);
          do {
            uVar11 = (int)param_1[2] - 1U & uVar11;
            lVar6 = (ulong)uVar11 * 0x18;
            puVar12 = (ulong *)(*param_1 + lVar6);
            uVar9 = *(ulong *)(*param_1 + lVar6);
            if ((uVar7 == uVar9) && (puVar12[1] == uVar14)) goto LAB_009a77f0;
            if (uVar9 == 0xfffffffffffffff8) {
              if (puVar12[1] == 0xfffffffffffffff8) goto code_r0x009a7878;
            }
            else if (((uVar9 == 0xfffffffffffffff0) && (puVar12[1] == 0xfffffffffffffff0)) &&
                    (puVar15 == (ulong *)0x0)) {
              puVar15 = puVar12;
            }
            uVar11 = iVar16 + uVar11;
            iVar16 = iVar16 + 1;
          } while( true );
        }
LAB_009a732c:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x9a7338);
        uRam0000000000000000 = uVar7;
        (*pcVar3)();
      }
      goto LAB_009a7344;
    }
LAB_009a7350:
    operator_delete(puVar21);
    puVar8 = (undefined8 *)*param_1;
    uVar10 = *(uint *)(param_1 + 2);
    iVar16 = (int)param_1[1] + 1;
  }
  if (uVar10 != 0) {
    iVar13 = 1;
    lVar6 = CONCAT44(uVar4 >> 4 ^ uVar4 >> 9,uVar20 >> 4 ^ uVar20 >> 9);
    puVar21 = (ulong *)0x0;
    uVar7 = (lVar6 - (lVar6 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar4 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    do {
      uVar4 = uVar10 - 1 & uVar4;
      puVar19 = puVar8 + (ulong)uVar4 * 3;
      uVar7 = puVar8[(ulong)uVar4 * 3];
      if ((uVar7 == uVar18) && (puVar19[1] == uVar5)) goto LAB_009a74b4;
      if (uVar7 == 0xfffffffffffffff8) {
        puVar15 = puVar19;
        if (puVar19[1] == 0xfffffffffffffff8) goto LAB_009a78a8;
      }
      else if (((uVar7 == 0xfffffffffffffff0) && (puVar19[1] == 0xfffffffffffffff0)) &&
              (puVar21 == (ulong *)0x0)) {
        puVar21 = puVar19;
      }
      uVar4 = iVar13 + uVar4;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_009a7404:
  *(int *)(param_1 + 1) = iVar16;
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x9a7414);
  (*pcVar3)();
code_r0x009a747c:
  iVar16 = (int)param_1[1] + 1;
  if (puVar19 == (ulong *)0x0) {
    puVar19 = puVar15;
  }
  if ((uint)(iVar16 * 4) < uVar10 * 3) {
    if (uVar10 >> 3 < (uVar10 - *(int *)((long)param_1 + 0xc)) - iVar16) goto LAB_009a74b4;
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar4 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar8 = operator_new((ulong)uVar4 * 0x18);
    *param_1 = (long)puVar8;
    if (puVar21 == (ulong *)0x0) {
      uVar10 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar8 + (ulong)uVar10 * 3;
      if (puVar8 == puVar1) {
        iVar16 = 1;
      }
      else {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
            puVar8[1] = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 3;
        } while (puVar1 != puVar8);
        puVar8 = (undefined8 *)*param_1;
        uVar10 = *(uint *)(param_1 + 2);
        iVar16 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 3;
      for (; puVar8 != puVar1; puVar8 = puVar8 + 3) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
          puVar8[1] = 0xfffffffffffffff8;
        }
      }
      puVar19 = puVar21;
      if (puVar21 != puVar21 + (ulong)uVar10 * 3) {
LAB_009a764c:
        uVar7 = *puVar19;
        if (uVar7 != 0xfffffffffffffff8) {
          if ((uVar7 == 0xfffffffffffffff0) && (puVar19[1] == 0xfffffffffffffff0))
          goto LAB_009a7708;
LAB_009a7660:
          if ((int)param_1[2] != 0) {
            uVar14 = puVar19[1];
            iVar16 = 1;
            puVar15 = (ulong *)0x0;
            lVar6 = CONCAT44((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9,
                             (uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9);
            uVar9 = (lVar6 - (lVar6 << 0x20)) - 1;
            uVar9 = (uVar9 ^ uVar9 >> 0x16) * -0x1fff - 1;
            uVar9 = (uVar9 ^ uVar9 >> 8) * 9;
            uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7ffffff - 1;
            uVar4 = (uint)uVar9 ^ (uint)(uVar9 >> 0x1f);
            do {
              uVar4 = (int)param_1[2] - 1U & uVar4;
              lVar6 = (ulong)uVar4 * 0x18;
              puVar12 = (ulong *)(*param_1 + lVar6);
              uVar9 = *(ulong *)(*param_1 + lVar6);
              if ((uVar7 == uVar9) && (puVar12[1] == uVar14)) goto LAB_009a7820;
              if (uVar9 == 0xfffffffffffffff8) {
                if (puVar12[1] == 0xfffffffffffffff8) goto code_r0x009a7890;
              }
              else if (((uVar9 == 0xfffffffffffffff0) && (puVar12[1] == 0xfffffffffffffff0)) &&
                      (puVar15 == (ulong *)0x0)) {
                puVar15 = puVar12;
              }
              uVar4 = iVar16 + uVar4;
              iVar16 = iVar16 + 1;
            } while( true );
          }
          goto LAB_009a732c;
        }
        if (puVar19[1] != 0xfffffffffffffff8) goto LAB_009a7660;
        goto LAB_009a7708;
      }
LAB_009a7714:
      operator_delete(puVar21);
      puVar8 = (undefined8 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar16 = (int)param_1[1] + 1;
    }
    if (uVar10 != 0) {
      iVar13 = 1;
      puVar21 = (ulong *)0x0;
      do {
        uVar17 = uVar10 - 1 & uVar17;
        puVar19 = puVar8 + (ulong)uVar17 * 3;
        uVar7 = puVar8[(ulong)uVar17 * 3];
        if ((uVar7 == uVar18) && (puVar19[1] == uVar5)) goto LAB_009a74b4;
        if (uVar7 == 0xfffffffffffffff8) {
          puVar15 = puVar19;
          if (puVar19[1] == 0xfffffffffffffff8) goto LAB_009a78a8;
        }
        else if (((uVar7 == 0xfffffffffffffff0) && (puVar19[1] == 0xfffffffffffffff0)) &&
                (puVar21 == (ulong *)0x0)) {
          puVar21 = puVar19;
        }
        uVar17 = iVar13 + uVar17;
        iVar13 = iVar13 + 1;
      } while( true );
    }
    goto LAB_009a7404;
  }
  goto LAB_009a71e0;
code_r0x009a7890:
  if (puVar15 == (ulong *)0x0) {
    puVar15 = puVar12;
  }
  puVar12 = puVar15;
LAB_009a7820:
  *puVar12 = uVar7;
  puVar12[1] = puVar19[1];
  *(int *)(puVar12 + 2) = (int)puVar19[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_009a7708:
  puVar19 = puVar19 + 3;
  if (puVar21 + (ulong)uVar10 * 3 == puVar19) goto LAB_009a7714;
  goto LAB_009a764c;
code_r0x009a7878:
  if (puVar15 == (ulong *)0x0) {
    puVar15 = puVar12;
  }
  puVar12 = puVar15;
LAB_009a77f0:
  *puVar12 = uVar7;
  puVar12[1] = puVar19[1];
  *(int *)(puVar12 + 2) = (int)puVar19[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_009a7344:
  puVar19 = puVar19 + 3;
  if (puVar21 + (ulong)uVar10 * 3 == puVar19) goto LAB_009a7350;
  goto LAB_009a727c;
LAB_009a78a8:
  puVar19 = puVar21;
  if (puVar21 == (ulong *)0x0) {
    puVar19 = puVar15;
  }
LAB_009a74b4:
  *(int *)(param_1 + 1) = iVar16;
  if ((*puVar19 != 0xfffffffffffffff8) || (puVar19[1] != 0xfffffffffffffff8)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar19 = uVar18;
  puVar19[1] = uVar5;
  *(undefined4 *)(puVar19 + 2) = 0;
  local_60 = *param_2;
  local_58 = param_2[1];
  puVar21 = (ulong *)param_1[4];
  local_50 = auStack_40;
  local_48 = 0;
  local_44 = 4;
  if (puVar21 == (ulong *)param_1[5]) {
    FUN_009a6f30(param_1 + 3,&local_60);
  }
  else {
    lVar6 = 0;
    if (puVar21 != (ulong *)0x0) {
      *puVar21 = local_60;
      puVar21[1] = local_58;
      *(undefined4 *)(puVar21 + 3) = 0;
      puVar21[2] = (ulong)(puVar21 + 4);
      *(undefined4 *)((long)puVar21 + 0x1c) = 4;
      lVar6 = param_1[4];
    }
    local_44 = 4;
    local_48 = 0;
    param_1[4] = lVar6 + 0x60;
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  uVar10 = (int)(param_1[4] - param_1[3] >> 5) * -0x55555555 - 1;
  *(uint *)(puVar19 + 2) = uVar10;
LAB_009a719c:
  return param_1[3] + (ulong)uVar10 * 0x60 + 0x10;
}

