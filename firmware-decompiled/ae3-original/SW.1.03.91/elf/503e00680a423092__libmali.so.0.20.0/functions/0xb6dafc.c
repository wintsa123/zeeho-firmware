// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00b6dafc
// address: 0xb6dafc
// body: available
// range: 0xb6dafc-0xb6dd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6dafc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  void *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_8;
  
  lVar13 = *(long *)(param_1 + 0x20);
  local_38 = *(undefined8 *)(param_1 + 0x28);
  plVar9 = *(long **)(param_1 + 0x10);
  local_8 = &LAB_00b6c634;
  local_10 = 0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  iVar5 = *(int *)(param_1 + 0x40);
  iVar4 = (int)plVar9[1] - iVar5;
  local_48 = param_2;
  local_40 = lVar13;
  local_30 = param_3;
  local_28 = param_4;
  if ((int)plVar9[1] == iVar5) {
LAB_00b6dd1c:
    operator_delete(local_20);
    return;
  }
  iVar14 = 0;
  do {
    uVar2 = *(uint *)(lVar13 + 0x120);
    uVar8 = (ulong)uVar2;
    uVar3 = *(uint *)(*plVar9 + (ulong)(uint)(iVar5 + iVar14) * 4);
    uVar1 = uVar3 & 0x7fffffff;
    if ((uVar2 <= uVar1) ||
       (lVar15 = *(long *)(*(long *)(lVar13 + 0x118) + (ulong)uVar1 * 8), lVar15 == 0)) {
      lVar15 = (ulong)uVar1 * 8;
      uVar1 = uVar1 + 1;
      if (uVar2 < uVar1) {
        uVar18 = (ulong)uVar1;
        if (uVar18 < uVar8) {
          *(uint *)(lVar13 + 0x120) = uVar1;
          lVar16 = *(long *)(lVar13 + 0x118);
        }
        else {
          if (uVar18 <= uVar8) goto LAB_00b6dbdc;
          if (*(uint *)(lVar13 + 0x124) < uVar18) {
            FUN_00ffe354(lVar13 + 0x118,lVar13 + 0x128,uVar18,8);
            uVar8 = (ulong)*(uint *)(lVar13 + 0x120);
          }
          lVar16 = *(long *)(lVar13 + 0x118);
          uVar6 = *(undefined8 *)(lVar13 + 0x128);
          puVar12 = (undefined8 *)(lVar16 + uVar8 * 8);
          puVar17 = (undefined8 *)(lVar16 + uVar18 * 8);
          if (puVar12 != puVar17) {
            uVar10 = (ulong)puVar12 >> 3 & 1;
            uVar7 = (ulong)((long)puVar17 - (long)(puVar12 + 1)) >> 3;
            uVar18 = uVar7 + 1;
            uVar11 = uVar18;
            if (uVar10 < uVar18) {
              uVar11 = uVar10;
            }
            if (uVar18 < 7) {
              uVar11 = uVar18;
LAB_00b6dc64:
              *puVar12 = uVar6;
              puVar17 = puVar12 + 1;
              if (uVar11 == 1) {
LAB_00b6dd48:
                puVar12 = puVar17;
              }
              else {
                puVar12[1] = uVar6;
                puVar17 = puVar12 + 2;
                if (uVar11 == 2) goto LAB_00b6dd48;
                puVar12[2] = uVar6;
                puVar17 = puVar12 + 3;
                if (uVar11 == 3) goto LAB_00b6dd48;
                puVar12[3] = uVar6;
                puVar17 = puVar12 + 4;
                if (uVar11 == 4) goto LAB_00b6dd48;
                puVar12[4] = uVar6;
                puVar17 = puVar12 + 5;
                if (uVar11 != 6) goto LAB_00b6dd48;
                puVar12[5] = uVar6;
                puVar12 = puVar12 + 6;
              }
              if (uVar11 != uVar18) {
                if (uVar7 != uVar11) {
LAB_00b6dcdc:
                  uVar10 = ((uVar18 - uVar11) - 2 >> 1) + 1;
                  uVar7 = 0;
                  puVar17 = (undefined8 *)(lVar16 + (uVar11 + uVar8) * 8);
                  do {
                    puVar17[1] = uVar6;
                    *puVar17 = uVar6;
                    uVar7 = uVar7 + 1;
                    puVar17 = puVar17 + 2;
                  } while (uVar7 < uVar10);
                  puVar12 = puVar12 + uVar10 * 2;
                  if (uVar10 * 2 == uVar18 - uVar11) goto LAB_00b6dd0c;
                }
                goto LAB_00b6dd08;
              }
            }
            else {
              if (uVar11 != 0) goto LAB_00b6dc64;
              if (uVar7 != 0) goto LAB_00b6dcdc;
LAB_00b6dd08:
              *puVar12 = uVar6;
            }
LAB_00b6dd0c:
            lVar16 = *(long *)(lVar13 + 0x118);
          }
          *(uint *)(lVar13 + 0x120) = uVar1;
        }
      }
      else {
LAB_00b6dbdc:
        lVar16 = *(long *)(lVar13 + 0x118);
      }
      uVar6 = FUN_00a016b8(uVar3);
      *(undefined8 *)(lVar16 + lVar15) = uVar6;
      lVar15 = *(long *)(*(long *)(lVar13 + 0x118) + lVar15);
      FUN_00a01eb0(lVar13,lVar15);
    }
    iVar14 = iVar14 + 1;
    FUN_00a80a88(*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(lVar15 + 0x70));
    FUN_00b592bc(&local_48,lVar15);
    if (iVar14 == iVar4) goto LAB_00b6dd1c;
    lVar13 = *(long *)(param_1 + 0x20);
    plVar9 = *(long **)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0x40);
  } while( true );
}

