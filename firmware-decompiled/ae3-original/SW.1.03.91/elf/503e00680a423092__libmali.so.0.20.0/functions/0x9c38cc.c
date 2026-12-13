// 功能：功能未能确认；可见对 SBORROW8、SBORROW4 的调用。
// rea decompile_all
// name: FUN_009c38cc
// address: 0x9c38cc
// body: available
// range: 0x9c38cc-0x9c3e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c38cc(long param_1,long param_2,ulong param_3,ulong *param_4,ulong param_5,long param_6)

{
  bool bVar1;
  bool bVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  long lVar20;
  ulong *local_18;
  ulong *local_10;
  ulong *local_8;
  
  lVar20 = (long)(param_3 - 1) / 2;
  lVar5 = param_2;
  if (param_2 < lVar20) {
    lVar4 = param_6 + 0x2a8;
    do {
      lVar17 = (lVar5 + 1) * 2;
      lVar18 = (lVar5 + 1) * 0x20;
      puVar16 = (ulong *)(param_1 + lVar18);
      puVar3 = *(ulong **)(param_1 + lVar18);
      puVar19 = *(ulong **)(param_1 + lVar18 + -0x10);
      uVar9 = puVar16[1];
      uVar7 = *(ulong *)(param_1 + lVar18 + -0x10 + 8);
      if (puVar3 == puVar19) {
LAB_009c3934:
        *(ulong **)(param_1 + lVar5 * 0x10) = puVar3;
        *(ulong *)(param_1 + lVar5 * 0x10 + 8) = puVar16[1];
        lVar5 = lVar17;
      }
      else {
        bVar1 = SBORROW8(uVar9,uVar7);
        bVar2 = (long)(uVar9 - uVar7) < 0;
        if (uVar9 == uVar7) {
          uVar6 = *(uint *)(param_6 + 0x2b8);
          lVar10 = *(long *)(param_6 + 0x2a8);
          local_10 = puVar3;
          if (uVar6 == 0) {
LAB_009c3cd4:
            uVar6 = uVar6 * 2;
LAB_009c3cec:
            FUN_009c303c(lVar4,uVar6);
            FUN_009bf5d8(lVar4,&local_10,&local_8);
            iVar12 = *(int *)(param_6 + 0x2b0) + 1;
            puVar15 = local_8;
LAB_009c3c08:
            *(int *)(param_6 + 0x2b0) = iVar12;
            if (*puVar15 != 0xfffffffffffffff8) {
              *(int *)(param_6 + 0x2b4) = *(int *)(param_6 + 0x2b4) + -1;
            }
            *puVar15 = (ulong)local_10;
            *(undefined4 *)(puVar15 + 1) = 0;
            iVar12 = 0;
            uVar6 = *(uint *)(param_6 + 0x2b8);
            lVar10 = *(long *)(param_6 + 0x2a8);
            if (uVar6 != 0) {
              uVar11 = uVar6 - 1;
              goto LAB_009c3a30;
            }
LAB_009c3c40:
            uVar6 = uVar6 * 2;
LAB_009c3c5c:
            local_18 = puVar19;
            FUN_009c303c(lVar4,uVar6);
            FUN_009bf5d8(lVar4,&local_18,&local_8);
            iVar8 = *(int *)(param_6 + 0x2b0) + 1;
            puVar3 = local_8;
          }
          else {
            uVar11 = uVar6 - 1;
            uVar7 = (ulong)(((uint)((ulong)puVar3 >> 4) & 0xfffffff ^ (uint)puVar3 >> 9) & uVar11);
            puVar15 = (ulong *)(lVar10 + uVar7 * 0x10);
            puVar13 = *(ulong **)(lVar10 + uVar7 * 0x10);
            puVar14 = puVar15;
            if (puVar3 != puVar13) {
              if (puVar13 != (ulong *)0xfffffffffffffff8) {
                iVar12 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  uVar7 = (ulong)((int)uVar7 + iVar12 & uVar11);
                  if ((puVar15 == (ulong *)0x0) && (puVar13 == (ulong *)0xfffffffffffffff0)) {
                    puVar15 = puVar14;
                  }
                  iVar12 = iVar12 + 1;
                  puVar14 = (ulong *)(lVar10 + uVar7 * 0x10);
                  puVar13 = *(ulong **)(lVar10 + uVar7 * 0x10);
                  if (puVar3 == puVar13) goto LAB_009c3a28;
                } while (puVar13 != (ulong *)0xfffffffffffffff8);
                if (puVar15 == (ulong *)0x0) {
                  puVar15 = puVar14;
                }
              }
              iVar12 = *(int *)(param_6 + 0x2b0) + 1;
              if (uVar6 * 3 <= (uint)(iVar12 * 4)) goto LAB_009c3cd4;
              if ((uVar6 - *(int *)(param_6 + 0x2b4)) - iVar12 <= uVar6 >> 3) goto LAB_009c3cec;
              goto LAB_009c3c08;
            }
LAB_009c3a28:
            iVar12 = (int)puVar14[1];
LAB_009c3a30:
            uVar7 = (ulong)(uVar11 & ((uint)((ulong)puVar19 >> 4) & 0xfffffff ^ (uint)puVar19 >> 9))
            ;
            puVar3 = (ulong *)(lVar10 + uVar7 * 0x10);
            puVar14 = *(ulong **)(lVar10 + uVar7 * 0x10);
            puVar15 = puVar3;
            if (puVar19 == puVar14) {
LAB_009c3a50:
              bVar1 = SBORROW4(iVar12,(int)puVar15[1]);
              bVar2 = iVar12 - (int)puVar15[1] < 0;
              local_18 = puVar19;
              goto LAB_009c398c;
            }
            if (puVar14 != (ulong *)0xfffffffffffffff8) {
              iVar8 = 1;
              puVar3 = (ulong *)0x0;
              do {
                uVar7 = (ulong)((int)uVar7 + iVar8 & uVar11);
                if ((puVar3 == (ulong *)0x0) && (puVar14 == (ulong *)0xfffffffffffffff0)) {
                  puVar3 = puVar15;
                }
                iVar8 = iVar8 + 1;
                puVar15 = (ulong *)(lVar10 + uVar7 * 0x10);
                puVar14 = *(ulong **)(lVar10 + uVar7 * 0x10);
                if (puVar19 == puVar14) goto LAB_009c3a50;
              } while (puVar14 != (ulong *)0xfffffffffffffff8);
              if (puVar3 == (ulong *)0x0) {
                puVar3 = puVar15;
              }
            }
            iVar8 = *(int *)(param_6 + 0x2b0) + 1;
            if (uVar6 * 3 <= (uint)(iVar8 * 4)) goto LAB_009c3c40;
            local_18 = puVar19;
            if ((uVar6 - *(int *)(param_6 + 0x2b4)) - iVar8 <= uVar6 >> 3) goto LAB_009c3c5c;
          }
          *(int *)(param_6 + 0x2b0) = iVar8;
          if (*puVar3 != 0xfffffffffffffff8) {
            *(int *)(param_6 + 0x2b4) = *(int *)(param_6 + 0x2b4) + -1;
          }
          *puVar3 = (ulong)local_18;
          *(undefined4 *)(puVar3 + 1) = 0;
          bVar1 = false;
          bVar2 = iVar12 < 0;
        }
LAB_009c398c:
        if (bVar2 != bVar1) {
          lVar17 = lVar17 + -1;
          puVar3 = *(ulong **)(param_1 + lVar17 * 0x10);
          puVar16 = (ulong *)(param_1 + lVar17 * 0x10);
          goto LAB_009c3934;
        }
        *(undefined8 *)(param_1 + lVar5 * 0x10) = *(undefined8 *)(param_1 + lVar18);
        *(ulong *)(param_1 + lVar5 * 0x10 + 8) = puVar16[1];
        lVar5 = lVar17;
      }
    } while (lVar5 < lVar20);
    if ((param_3 & 1) == 0) goto LAB_009c39b8;
  }
  else {
    puVar16 = (ulong *)(param_1 + param_2 * 0x10);
    if ((param_3 & 1) != 0) goto LAB_009c39d0;
LAB_009c39b8:
    if (lVar5 == (long)(param_3 - 2) / 2) {
      lVar20 = lVar5 + 1;
      lVar5 = lVar20 * 2 + -1;
      lVar20 = lVar20 * 0x20 + -0x10;
      *puVar16 = *(ulong *)(param_1 + lVar20);
      puVar16[1] = *(ulong *)(param_1 + lVar20 + 8);
      puVar16 = (ulong *)(param_1 + lVar5 * 0x10);
    }
  }
  if (param_2 < lVar5) {
    lVar20 = (lVar5 + -1) / 2;
    lVar4 = lVar20 * 0x10;
    local_8 = *(ulong **)(param_1 + lVar4);
    uVar7 = *(ulong *)(param_1 + lVar4 + 8);
    if (param_4 != local_8) {
      bVar1 = param_5 == uVar7;
      bVar2 = !bVar1 && (long)uVar7 <= (long)param_5;
      while( true ) {
        lVar4 = lVar20;
        if (bVar1) {
          lVar20 = FUN_009c31d8(param_6 + 0x2a8,&local_8);
          iVar12 = *(int *)(lVar20 + 8);
          local_10 = param_4;
          lVar20 = FUN_009c31d8(param_6 + 0x2a8,&local_10);
          bVar2 = iVar12 < *(int *)(lVar20 + 8);
        }
        if (!bVar2) break;
        puVar16 = (ulong *)(param_1 + lVar4 * 0x10);
        *(undefined8 *)(param_1 + lVar5 * 0x10) = *(undefined8 *)(param_1 + lVar4 * 0x10);
        *(ulong *)(param_1 + lVar5 * 0x10 + 8) = puVar16[1];
        if (lVar4 <= param_2) goto LAB_009c39d0;
        lVar20 = (lVar4 + -1) / 2;
        lVar5 = lVar20 * 0x10;
        local_8 = *(ulong **)(param_1 + lVar5);
        uVar7 = *(ulong *)(param_1 + lVar5 + 8);
        if (param_4 == local_8) goto LAB_009c39d0;
        bVar1 = param_5 == uVar7;
        bVar2 = (long)uVar7 < (long)param_5;
        lVar5 = lVar4;
      }
      puVar16 = (ulong *)(param_1 + lVar5 * 0x10);
    }
  }
LAB_009c39d0:
  *puVar16 = (ulong)param_4;
  puVar16[1] = param_5;
  return;
}

