// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d6c9f4
// address: 0xd6c9f4
// body: available
// range: 0xd6c9f4-0xd6cd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd6cbfc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6c9f4(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  uVar9 = uVar9 | uVar9 >> 8;
  puVar15 = (ulong *)*param_1;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 * 0x1a0);
  *param_1 = (long)puVar10;
  if (puVar15 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 0x34;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 0x34) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 0x34;
  for (; puVar10 != puVar1; puVar10 = puVar10 + 0x34) {
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = 0xfffffffffffffff8;
    }
  }
  puVar6 = puVar15 + 7;
  puVar5 = puVar15;
  uVar7 = uRam0000000000000000;
  do {
    if (puVar5 == puVar15 + (ulong)uVar2 * 0x34) {
      uRam0000000000000000 = uVar7;
      operator_delete(puVar15);
      return;
    }
    uRam0000000000000000 = *puVar5;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar11 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xd6cc0c);
        (*pcVar8)();
      }
      uVar4 = (int)param_1[2] - 1;
      uVar9 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
              uVar4;
      puVar17 = (ulong *)(lVar11 + (ulong)uVar9 * 0x1a0);
      uVar12 = *(ulong *)(lVar11 + (ulong)uVar9 * 0x1a0);
      puVar16 = puVar17;
      if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar13 = puVar17;
          }
          uVar9 = uVar9 + iVar14;
          iVar14 = iVar14 + 1;
          uVar9 = uVar9 & uVar4;
          puVar17 = (ulong *)(lVar11 + (ulong)uVar9 * 0x1a0);
          uVar12 = *(ulong *)(lVar11 + (ulong)uVar9 * 0x1a0);
          puVar16 = puVar17;
          if (uRam0000000000000000 == uVar12) goto LAB_00d6caec;
        } while (uVar12 != 0xfffffffffffffff8);
        puVar16 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar16 = puVar17;
        }
      }
LAB_00d6caec:
      *puVar16 = uRam0000000000000000;
      uRam0000000000000000 = uVar7;
      *(char *)(puVar16 + 0x33) = (char)puVar5[0x33];
      if ((char)puVar5[0x33] != '\0') {
        *(undefined4 *)(puVar16 + 3) = 0;
        puVar16[1] = 0;
        *(undefined4 *)(puVar16 + 2) = 0;
        *(undefined4 *)((long)puVar16 + 0x14) = 0;
        puVar16[1] = puVar5[1];
        puVar5[1] = 0;
        uVar12 = puVar16[2];
        *(int *)(puVar16 + 2) = (int)puVar5[2];
        *(int *)(puVar5 + 2) = (int)uVar12;
        uVar3 = *(undefined4 *)((long)puVar16 + 0x14);
        *(undefined4 *)((long)puVar16 + 0x14) = *(undefined4 *)((long)puVar5 + 0x14);
        *(undefined4 *)((long)puVar5 + 0x14) = uVar3;
        uVar12 = puVar16[3];
        *(int *)(puVar16 + 3) = (int)puVar5[3];
        *(int *)(puVar5 + 3) = (int)uVar12;
        puVar16[5] = 0;
        puVar16[6] = 0;
        puVar16[4] = 0;
        puVar16[4] = puVar5[4];
        puVar5[4] = 0;
        uVar12 = puVar16[5];
        puVar16[5] = puVar5[5];
        puVar5[5] = uVar12;
        uVar12 = puVar16[6];
        puVar16[6] = puVar5[6];
        puVar5[6] = uVar12;
        puVar16[7] = (ulong)(puVar16 + 9);
        *(undefined4 *)(puVar16 + 8) = 0;
        *(undefined4 *)((long)puVar16 + 0x44) = 8;
        if ((int)puVar5[8] == 0) {
          puVar16[0x21] = (ulong)(puVar16 + 0x23);
          *(undefined4 *)(puVar16 + 0x22) = 0;
          *(undefined4 *)((long)puVar16 + 0x114) = 8;
          iVar14 = (int)puVar6[0x1b];
        }
        else {
          FUN_00d63e10(puVar16 + 7,puVar6);
          puVar16[0x21] = (ulong)(puVar16 + 0x23);
          *(undefined4 *)(puVar16 + 0x22) = 0;
          *(undefined4 *)((long)puVar16 + 0x114) = 8;
          iVar14 = (int)puVar6[0x1b];
        }
        if (iVar14 != 0) {
          FUN_00d63f54(puVar16 + 0x21,puVar5 + 0x21);
        }
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      uVar7 = uRam0000000000000000;
      if ((char)puVar5[0x33] != '\0') {
        if ((ulong *)puVar6[0x1a] != puVar5 + 0x23) {
          free((ulong *)puVar6[0x1a]);
        }
        if ((ulong *)*puVar6 != puVar5 + 9) {
          free((ulong *)*puVar6);
        }
        if ((void *)puVar5[4] != (void *)0x0) {
          operator_delete((void *)puVar5[4]);
        }
        operator_delete((void *)puVar5[1]);
        uVar7 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar7;
    puVar5 = puVar5 + 0x34;
    puVar6 = puVar6 + 0x34;
    uVar7 = uRam0000000000000000;
  } while( true );
}

