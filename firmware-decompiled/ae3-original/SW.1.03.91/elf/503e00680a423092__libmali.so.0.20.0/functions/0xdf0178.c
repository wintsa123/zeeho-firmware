// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00df0178
// address: 0xdf0178
// body: available
// range: 0xdf0178-0xdf0467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf03a4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df0178(long *param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  long *plVar17;
  long *plVar18;
  
  uVar7 = param_2 - 1U | param_2 - 1U >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  puVar8 = (ulong *)*param_1;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar9 = operator_new((ulong)uVar7 << 6);
  *param_1 = (long)puVar9;
  if (puVar8 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 8;
    for (; puVar9 != puVar2; puVar9 = puVar9 + 8) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 8;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  while( true ) {
    puVar4 = puVar8;
    uVar5 = uRam0000000000000000;
    if (puVar9 == puVar2) break;
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
    }
    puVar9 = puVar9 + 8;
  }
  do {
    if (puVar4 == puVar8 + (ulong)uVar3 * 8) {
      uRam0000000000000000 = uVar5;
      operator_delete(puVar8);
      return;
    }
    uRam0000000000000000 = *puVar4;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar11 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xdf03b4);
        (*pcVar6)();
      }
      uVar7 = (int)param_1[2] - 1;
      uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                       (uint)uRam0000000000000000 >> 9) & uVar7);
      puVar12 = (ulong *)(lVar11 + uVar10 * 0x40);
      uVar13 = *(ulong *)(lVar11 + uVar10 * 0x40);
      if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar16 = (ulong *)0x0;
        do {
          if ((puVar16 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar16 = puVar12;
          }
          uVar1 = (int)uVar10 + iVar14;
          iVar14 = iVar14 + 1;
          uVar10 = (ulong)(uVar1 & uVar7);
          puVar12 = (ulong *)(lVar11 + uVar10 * 0x40);
          uVar13 = *(ulong *)(lVar11 + uVar10 * 0x40);
          if (uRam0000000000000000 == uVar13) goto LAB_00df027c;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar16 != (ulong *)0x0) {
          puVar12 = puVar16;
        }
      }
LAB_00df027c:
      *puVar12 = uRam0000000000000000;
      uRam0000000000000000 = uVar5;
      puVar12[1] = (ulong)(puVar12 + 3);
      *(undefined4 *)(puVar12 + 2) = 0;
      *(undefined4 *)((long)puVar12 + 0x14) = 1;
      if ((int)puVar4[2] != 0) {
        FUN_00defe10(puVar12 + 1,puVar4 + 1);
      }
      puVar12[6] = puVar4[6];
      *(char *)(puVar12 + 7) = (char)puVar4[7];
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      puVar16 = (ulong *)puVar4[1];
      puVar12 = puVar16 + (ulong)(uint)puVar4[2] * 3;
      if (puVar16 != puVar16 + (ulong)(uint)puVar4[2] * 3) {
        do {
          puVar15 = puVar12 + -3;
          puVar9 = (undefined8 *)puVar12[-1];
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = &PTR_LAB_01386aa0;
            if (*(uint *)(puVar9 + 0x19) == 0) {
LAB_00df0338:
              plVar18 = (long *)puVar9[0x17];
            }
            else {
              plVar17 = (long *)puVar9[0x17];
              plVar18 = plVar17 + (ulong)*(uint *)(puVar9 + 0x19) * 7;
              if (plVar17 != plVar18) {
                do {
                  if (((*plVar17 != -8) && (*plVar17 != -0x10)) &&
                     ((long *)plVar17[1] != plVar17 + 3)) {
                    free((long *)plVar17[1]);
                  }
                  plVar17 = plVar17 + 7;
                } while (plVar18 != plVar17);
                goto LAB_00df0338;
              }
            }
            operator_delete(plVar18);
            if ((undefined8 *)puVar9[5] != puVar9 + 7) {
              free((undefined8 *)puVar9[5]);
            }
            operator_delete(puVar9);
          }
          puVar12 = puVar15;
        } while (puVar16 != puVar15);
        puVar16 = (ulong *)puVar4[1];
      }
      uVar5 = uRam0000000000000000;
      if (puVar16 != puVar4 + 3) {
        free(puVar16);
        uVar5 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar5;
    puVar4 = puVar4 + 8;
    uVar5 = uRam0000000000000000;
  } while( true );
}

