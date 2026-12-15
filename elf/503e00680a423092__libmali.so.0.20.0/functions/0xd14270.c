// 功能：功能未能确认；可见将 0 写入 plVar17 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d14270
// address: 0xd14270
// body: available
// range: 0xd14270-0xd14587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d14270(uint *param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  void *pvVar8;
  ulong *puVar9;
  ulong *puVar10;
  uint uVar11;
  uint *puVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  long *plVar17;
  long local_160 [44];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar6 = param_1[4];
    puVar16 = *(ulong **)(param_1 + 2);
    uVar11 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar11;
    puVar2 = puVar16 + (ulong)uVar6 * 0xb;
    puVar9 = puVar16;
  }
  else {
    uVar11 = param_2 - 1 | param_2 - 1 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = uVar11 | uVar11 >> 8;
    uVar6 = (uVar11 | uVar11 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    if ((*param_1 & 1) != 0) {
      puVar12 = param_1 + 2;
      plVar17 = local_160;
      if (param_1 + 0x5a != puVar12) {
        do {
          lVar7 = *(long *)puVar12;
          if ((lVar7 != -8) && (lVar7 != -0x10)) {
            if (plVar17 != (long *)0x0) {
              *plVar17 = lVar7;
            }
            if (plVar17 + 1 != (long *)0x0) {
              uVar11 = puVar12[4];
              plVar17[1] = (long)(plVar17 + 3);
              *(undefined4 *)(plVar17 + 2) = 0;
              *(undefined4 *)((long)plVar17 + 0x14) = 4;
              if (uVar11 != 0) {
                FUN_00d13e9c(plVar17 + 1,puVar12 + 2);
              }
            }
            plVar17 = plVar17 + 0xb;
            if (*(uint **)(puVar12 + 2) != puVar12 + 6) {
              free(*(uint **)(puVar12 + 2));
            }
          }
          puVar12 = puVar12 + 0x16;
        } while (param_1 + 0x5a != puVar12);
      }
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      pvVar8 = operator_new((ulong)uVar6 * 0x58);
      param_1[4] = uVar6;
      *(void **)(param_1 + 2) = pvVar8;
      FUN_00d140a4(param_1,local_160,plVar17);
      return;
    }
    puVar16 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar9 = operator_new((ulong)uVar6 * 0x58);
    param_1[4] = uVar6;
    *(ulong **)(param_1 + 2) = puVar9;
    uVar11 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar11;
    puVar2 = puVar16 + (ulong)uVar1 * 0xb;
  }
  if (uVar11 == 0) {
    lVar7 = (ulong)uVar6 * 0x58;
  }
  else {
    puVar9 = (ulong *)(param_1 + 2);
    lVar7 = 0x160;
  }
  puVar10 = (ulong *)((long)puVar9 + lVar7);
  while( true ) {
    puVar3 = puVar16;
    uVar4 = uRam0000000000000000;
    if (puVar9 == puVar10) break;
    if (puVar9 != (ulong *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
    }
    puVar9 = puVar9 + 0xb;
  }
  do {
    if (puVar2 == puVar3) {
      uRam0000000000000000 = uVar4;
      operator_delete(puVar16);
      return;
    }
    uRam0000000000000000 = *puVar3;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      if ((*param_1 & 1) == 0) {
        puVar12 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xd144b0);
          (*pcVar5)();
        }
        uVar11 = param_1[4] - 1;
      }
      else {
        puVar12 = param_1 + 2;
        uVar11 = 3;
      }
      uVar6 = uVar11 & ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                       (uint)uRam0000000000000000 >> 9);
      puVar9 = (ulong *)(puVar12 + (ulong)uVar6 * 0x16);
      uVar13 = *(ulong *)(puVar12 + (ulong)uVar6 * 0x16);
      puVar10 = puVar9;
      if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar14 = puVar9;
          }
          uVar6 = uVar6 + iVar15;
          iVar15 = iVar15 + 1;
          uVar6 = uVar6 & uVar11;
          puVar9 = (ulong *)(puVar12 + (ulong)uVar6 * 0x16);
          uVar13 = *(ulong *)(puVar12 + (ulong)uVar6 * 0x16);
          puVar10 = puVar9;
          if (uRam0000000000000000 == uVar13) goto LAB_00d14428;
        } while (uVar13 != 0xfffffffffffffff8);
        puVar10 = puVar14;
        if (puVar14 == (ulong *)0x0) {
          puVar10 = puVar9;
        }
      }
LAB_00d14428:
      *puVar10 = uRam0000000000000000;
      uRam0000000000000000 = uVar4;
      puVar10[1] = (ulong)(puVar10 + 3);
      *(uint *)(puVar10 + 2) = 0;
      *(uint *)((long)puVar10 + 0x14) = 4;
      if ((uint)puVar3[2] != 0) {
        FUN_00d13e9c(puVar10 + 1,puVar3 + 1);
      }
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar4 = uRam0000000000000000;
      if ((ulong *)puVar3[1] != puVar3 + 3) {
        free((ulong *)puVar3[1]);
        uVar4 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar4;
    puVar3 = puVar3 + 0xb;
    uVar4 = uRam0000000000000000;
  } while( true );
}

