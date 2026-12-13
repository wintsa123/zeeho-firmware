// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00abf85c
// address: 0xabf85c
// body: available
// range: 0xabf85c-0xabfceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00abf85c(long param_1,long *param_2,undefined8 *param_3)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  undefined8 local_8;
  
  uVar6 = (ulong)*(uint *)(param_1 + 0x5dd8);
  uVar11 = *(uint *)(*(long *)(param_1 + 0x390) + 0x120);
  lVar15 = *(long *)(*(long *)(param_1 + 0x390) + 0x118);
  uVar16 = (ulong)uVar11;
  if (uVar6 <= uVar16) {
    if (uVar16 <= uVar6) goto LAB_00abf8f4;
    if (*(uint *)(param_1 + 0x5ddc) < uVar16) {
      FUN_00ffe354(param_1 + 0x5dd0,param_1 + 0x5de0,uVar16,8);
      uVar6 = (ulong)*(uint *)(param_1 + 0x5dd8);
    }
    lVar9 = *(long *)(param_1 + 0x5dd0);
    for (puVar8 = (undefined4 *)(lVar9 + uVar6 * 8); puVar8 != (undefined4 *)(lVar9 + uVar16 * 8);
        puVar8 = puVar8 + 2) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        *(undefined1 *)(puVar8 + 1) = 0;
        *(undefined1 *)((long)puVar8 + 5) = 0;
        *(undefined1 *)((long)puVar8 + 6) = 0;
      }
    }
  }
  *(uint *)(param_1 + 0x5dd8) = uVar11;
LAB_00abf8f4:
  local_8 = 0;
  uVar6 = 0;
  if (uVar16 != 0) {
    do {
      lVar18 = uVar6 * 8;
      lVar17 = *(long *)(param_1 + 0x5dd0);
      puVar1 = (uint *)(lVar17 + lVar18);
      lVar9 = lVar15 + uVar6 * 0x28;
      uVar11 = *(uint *)(*(long *)(lVar15 + uVar6 * 0x28) + 0x30);
      *(uint *)(lVar17 + lVar18) = uVar11;
      lVar12 = *param_2;
      if (lVar12 == 0) {
        puVar8 = &DAT_013f1858;
      }
      else {
        lVar13 = (ulong)uVar11 * 0x18;
        puVar8 = (undefined4 *)(*(long *)(lVar12 + 0x200) + lVar13);
        if (*(int *)(*(long *)(lVar12 + 0x200) + lVar13) != *(int *)(lVar12 + 4)) {
          FUN_00b650e8(lVar12);
          puVar8 = (undefined4 *)(*(long *)(lVar12 + 0x200) + lVar13);
        }
      }
      param_2[1] = (long)puVar8;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(lVar9 + 0x20);
      if (*(char *)(lVar9 + 0x21) == '\0') {
        bVar4 = false;
      }
      else {
        uVar10 = *(ulong *)(lVar9 + 0x10) & 0xfffffffffffffff8;
        if (uVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xabfbd0);
          (*pcVar3)();
        }
        bVar4 = **(short **)(*(long *)(uVar10 + 0x10) + 0x18) != 9;
      }
      *(bool *)((long)puVar1 + 5) = bVar4;
      *(bool *)((long)puVar1 + 6) = (*(ulong *)(lVar9 + 0x18) & 0xfffffffffffffff8) != 0;
      uVar10 = *(ulong *)(param_2[1] + 8) & 0xfffffffffffffff8;
      if (uVar10 != 0) {
        if (*(char *)(lVar9 + 0x20) == '\0') {
          uVar11 = 0;
        }
        else {
          uVar11 = *(uint *)(lVar17 + lVar18);
          uVar2 = *(uint *)(uVar10 + 0x18) | (uint)(*(ulong *)(param_2[1] + 8) >> 1) & 3;
          uVar10 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x2e0) + 0x108) + (ulong)uVar11 * 0x10);
          if ((*(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3) < uVar2) {
            if ((*(uint *)((*(ulong *)(lVar9 + 8) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(lVar9 + 8) >> 1) & 3) <= uVar2) {
              uVar11 = (uint)(uVar2 < (*(uint *)((*(ulong *)(lVar9 + 0x10) & 0xfffffffffffffff8) +
                                                0x18) | (uint)(*(ulong *)(lVar9 + 0x10) >> 1) & 3));
              goto LAB_00abfaac;
            }
            *(undefined1 *)(puVar1 + 1) = 2;
          }
          else {
            *(undefined1 *)(puVar1 + 1) = 4;
          }
          plVar14 = *(long **)(param_1 + 0x390);
          lVar12 = *(long *)(*(long *)(*plVar14 + 0x60) + (ulong)uVar11 * 8);
          uVar10 = *(ulong *)(*(long *)(*(long *)(plVar14[6] + 0x98) + 0x108) +
                             (ulong)*(uint *)(lVar12 + 0x30) * 0x10);
          if ((lVar12 + 0x18U != (*(ulong *)(lVar12 + 0x18) & 0xfffffffffffffff8)) &&
             (uVar7 = FUN_00a242c0(lVar12,*(undefined8 *)(lVar12 + 0x20)), lVar12 + 0x18U != uVar7))
          {
            uVar10 = FUN_009ec9b0(*(undefined8 *)(plVar14[6] + 0x98),uVar7);
          }
          if (*(uint *)((*(ulong *)(lVar9 + 8) & 0xfffffffffffffff8) + 0x18) <
              *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18)) {
            return 0;
          }
          uVar11 = 1;
        }
LAB_00abfaac:
        if (*(char *)(lVar9 + 0x21) == '\0') {
LAB_00abfab4:
          if (uVar11 == 0) goto LAB_00abfadc;
          uVar19 = uVar11;
        }
        else {
          plVar14 = *(long **)(param_1 + 0x390);
          uVar7 = *(ulong *)(param_2[1] + 0x10);
          lVar12 = (ulong)*(uint *)(*(long *)(*(long *)(*plVar14 + 0x60) +
                                             (ulong)*(uint *)(lVar17 + lVar18) * 8) + 0x30) * 0x10;
          uVar10 = *(ulong *)(plVar14[7] + lVar12);
          if (((uVar10 & 0xfffffffffffffff8) == 0) ||
             ((*(ulong *)(plVar14[7] + lVar12 + 8) & 0xfffffffffffffff8) != 0)) {
            uVar10 = FUN_00af4ae8(plVar14 + 6,plVar14[5]);
          }
          if ((*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3) <
              (*(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3)) {
            uVar2 = *(uint *)((*(ulong *)(param_2[1] + 0x10) & 0xfffffffffffffff8) + 0x18) |
                    (uint)(*(ulong *)(param_2[1] + 0x10) >> 1) & 3;
            if ((*(uint *)((*(ulong *)(lVar9 + 0x10) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(lVar9 + 0x10) >> 1) & 3) < uVar2) {
              uVar19 = uVar11 + 1;
              *(undefined1 *)((long)puVar1 + 5) = 2;
            }
            else {
              uVar19 = uVar11 + 1;
              if (uVar2 <= (*(uint *)((*(ulong *)(lVar9 + 8) & 0xfffffffffffffff8) + 0x18) |
                           (uint)(*(ulong *)(lVar9 + 8) >> 1) & 3)) goto LAB_00abfab4;
            }
          }
          else {
            uVar19 = uVar11 + 1;
            *(undefined1 *)((long)puVar1 + 5) = 4;
          }
        }
        do {
          FUN_00fe3480(&local_8,*(undefined8 *)
                                 (*(long *)(*(long *)(param_1 + 0x310) + 0x100) + (ulong)*puVar1 * 8
                                 ));
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
LAB_00abfadc:
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (uVar6 != uVar16);
  }
  *param_3 = local_8;
  FUN_00af3928(*(undefined8 *)(param_1 + 0x310),*(undefined8 *)(param_1 + 0x5dd0),
               *(undefined4 *)(param_1 + 0x5dd8));
  uVar5 = FUN_00af3e10(*(undefined8 *)(param_1 + 0x310));
  return uVar5;
}

