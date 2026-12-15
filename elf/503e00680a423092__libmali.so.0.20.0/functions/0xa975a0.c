// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a975a0
// address: 0xa975a0
// body: available
// range: 0xa975a0-0xa97977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa978dc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a975a0(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  puVar16 = (ulong *)*param_1;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 * 0x148);
  *param_1 = (long)puVar9;
  if (puVar16 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0x29;
    for (; puVar1 != puVar9; puVar9 = puVar9 + 0x29) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0x29;
  while( true ) {
    puVar5 = puVar16;
    uVar6 = uRam0000000000000000;
    if (puVar9 == puVar1) break;
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
    }
    puVar9 = puVar9 + 0x29;
  }
  do {
    if (puVar5 == puVar16 + (ulong)uVar2 * 0x29) {
      uRam0000000000000000 = uVar6;
      operator_delete(puVar16);
      return;
    }
    uRam0000000000000000 = *puVar5;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar10 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xa978c8);
        (*pcVar7)();
      }
      uVar4 = (int)param_1[2] - 1;
      uVar8 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
              uVar4;
      puVar15 = (ulong *)(lVar10 + (ulong)uVar8 * 0x148);
      uVar11 = *(ulong *)(lVar10 + (ulong)uVar8 * 0x148);
      puVar14 = puVar15;
      if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar12 = puVar15;
          }
          uVar8 = uVar8 + iVar13;
          iVar13 = iVar13 + 1;
          uVar8 = uVar8 & uVar4;
          puVar15 = (ulong *)(lVar10 + (ulong)uVar8 * 0x148);
          uVar11 = *(ulong *)(lVar10 + (ulong)uVar8 * 0x148);
          puVar14 = puVar15;
          if (uRam0000000000000000 == uVar11) goto LAB_00a97670;
        } while (uVar11 != 0xfffffffffffffff8);
        puVar14 = puVar12;
        if (puVar12 == (ulong *)0x0) {
          puVar14 = puVar15;
        }
      }
LAB_00a97670:
      *puVar14 = uRam0000000000000000;
      uRam0000000000000000 = uVar6;
      uVar11 = puVar5[1];
      *(undefined4 *)(puVar14 + 4) = 0;
      *(char *)(puVar14 + 1) = (char)uVar11;
      puVar14[2] = 0;
      *(undefined4 *)(puVar14 + 3) = 0;
      *(undefined4 *)((long)puVar14 + 0x1c) = 0;
      puVar14[2] = puVar5[2];
      puVar5[2] = 0;
      uVar11 = puVar14[3];
      *(int *)(puVar14 + 3) = (int)puVar5[3];
      *(int *)(puVar5 + 3) = (int)uVar11;
      uVar3 = *(undefined4 *)((long)puVar14 + 0x1c);
      *(undefined4 *)((long)puVar14 + 0x1c) = *(undefined4 *)((long)puVar5 + 0x1c);
      *(undefined4 *)((long)puVar5 + 0x1c) = uVar3;
      uVar11 = puVar14[4];
      *(int *)(puVar14 + 4) = (int)puVar5[4];
      *(int *)(puVar5 + 4) = (int)uVar11;
      *(undefined4 *)(puVar14 + 7) = 0;
      puVar14[5] = 0;
      *(undefined4 *)(puVar14 + 6) = 0;
      *(undefined4 *)((long)puVar14 + 0x34) = 0;
      puVar14[5] = puVar5[5];
      puVar5[5] = 0;
      uVar11 = puVar14[6];
      *(int *)(puVar14 + 6) = (int)puVar5[6];
      *(int *)(puVar5 + 6) = (int)uVar11;
      uVar3 = *(undefined4 *)((long)puVar14 + 0x34);
      *(undefined4 *)((long)puVar14 + 0x34) = *(undefined4 *)((long)puVar5 + 0x34);
      *(undefined4 *)((long)puVar5 + 0x34) = uVar3;
      uVar11 = puVar14[7];
      *(int *)(puVar14 + 7) = (int)puVar5[7];
      *(int *)(puVar5 + 7) = (int)uVar11;
      *(undefined4 *)(puVar14 + 10) = 0;
      puVar14[8] = 0;
      *(undefined4 *)(puVar14 + 9) = 0;
      *(undefined4 *)((long)puVar14 + 0x4c) = 0;
      puVar14[8] = puVar5[8];
      puVar5[8] = 0;
      uVar11 = puVar14[9];
      *(int *)(puVar14 + 9) = (int)puVar5[9];
      *(int *)(puVar5 + 9) = (int)uVar11;
      uVar3 = *(undefined4 *)((long)puVar14 + 0x4c);
      *(undefined4 *)((long)puVar14 + 0x4c) = *(undefined4 *)((long)puVar5 + 0x4c);
      *(undefined4 *)((long)puVar5 + 0x4c) = uVar3;
      uVar11 = puVar14[10];
      *(int *)(puVar14 + 10) = (int)puVar5[10];
      *(int *)(puVar5 + 10) = (int)uVar11;
      *(undefined4 *)(puVar14 + 0xd) = 0;
      puVar14[0xb] = 0;
      *(undefined4 *)(puVar14 + 0xc) = 0;
      *(undefined4 *)((long)puVar14 + 100) = 0;
      puVar14[0xb] = puVar5[0xb];
      puVar5[0xb] = 0;
      uVar11 = puVar14[0xc];
      *(int *)(puVar14 + 0xc) = (int)puVar5[0xc];
      *(int *)(puVar5 + 0xc) = (int)uVar11;
      uVar3 = *(undefined4 *)((long)puVar14 + 100);
      *(undefined4 *)((long)puVar14 + 100) = *(undefined4 *)((long)puVar5 + 100);
      *(undefined4 *)((long)puVar5 + 100) = uVar3;
      uVar11 = puVar14[0xd];
      *(int *)(puVar14 + 0xd) = (int)puVar5[0xd];
      *(int *)(puVar5 + 0xd) = (int)uVar11;
      *(undefined4 *)(puVar14 + 0x10) = 0;
      puVar14[0xe] = 0;
      *(undefined4 *)(puVar14 + 0xf) = 0;
      *(undefined4 *)((long)puVar14 + 0x7c) = 0;
      puVar14[0xe] = puVar5[0xe];
      puVar5[0xe] = 0;
      uVar11 = puVar14[0xf];
      *(int *)(puVar14 + 0xf) = (int)puVar5[0xf];
      *(int *)(puVar5 + 0xf) = (int)uVar11;
      uVar3 = *(undefined4 *)((long)puVar14 + 0x7c);
      *(undefined4 *)((long)puVar14 + 0x7c) = *(undefined4 *)((long)puVar5 + 0x7c);
      *(undefined4 *)((long)puVar5 + 0x7c) = uVar3;
      uVar11 = puVar14[0x10];
      *(int *)(puVar14 + 0x10) = (int)puVar5[0x10];
      *(int *)(puVar5 + 0x10) = (int)uVar11;
      FUN_00ffe140(puVar14 + 0x11,puVar14 + 0x15,8,puVar5 + 0x11);
      FUN_00ffe140(puVar14 + 0x1d,puVar14 + 0x21,8,puVar5 + 0x1d);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      if ((void *)puVar5[0x1d] != (void *)puVar5[0x1e]) {
        free((void *)puVar5[0x1e]);
      }
      if ((void *)puVar5[0x11] != (void *)puVar5[0x12]) {
        free((void *)puVar5[0x12]);
      }
      operator_delete((void *)puVar5[0xe]);
      operator_delete((void *)puVar5[0xb]);
      operator_delete((void *)puVar5[8]);
      operator_delete((void *)puVar5[5]);
      operator_delete((void *)puVar5[2]);
      uVar6 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar6;
    puVar5 = puVar5 + 0x29;
    uVar6 = uRam0000000000000000;
  } while( true );
}

