// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009c5d94
// address: 0x9c5d94
// body: available
// range: 0x9c5d94-0x9c6023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c5d94(uint *param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  void *pvVar7;
  ulong *puVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  long *plVar14;
  ulong *puVar15;
  ulong uVar16;
  long local_200 [64];
  
  if (param_2 < 0x20) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar16 = (ulong)param_1[4];
    puVar15 = *(ulong **)(param_1 + 2);
    uVar6 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar6;
    puVar2 = puVar15 + uVar16 * 2;
    puVar8 = puVar15;
  }
  else {
    uVar6 = param_2 - 1 | param_2 - 1 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    uVar16 = (ulong)uVar6;
    if ((*param_1 & 1) != 0) {
      plVar14 = local_200;
      for (puVar10 = param_1 + 2; param_1 + 0x82 != puVar10; puVar10 = puVar10 + 4) {
        lVar9 = *(long *)puVar10;
        if ((lVar9 != -8) && (lVar9 != -0x10)) {
          if (plVar14 != (long *)0x0) {
            *plVar14 = lVar9;
          }
          if (plVar14 != (long *)&DAT_fffffffffffffff8) {
            plVar14[1] = *(long *)(puVar10 + 2);
          }
          plVar14 = plVar14 + 2;
        }
      }
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      pvVar7 = operator_new(uVar16 << 4);
      param_1[4] = uVar6;
      *(void **)(param_1 + 2) = pvVar7;
      FUN_009c5c34(param_1,local_200,plVar14);
      return;
    }
    puVar15 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar8 = operator_new(uVar16 << 4);
    param_1[4] = uVar6;
    *(ulong **)(param_1 + 2) = puVar8;
    puVar2 = puVar15 + (ulong)uVar1 * 2;
    uVar6 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar6;
  }
  if (uVar6 == 0) {
    lVar9 = uVar16 << 4;
  }
  else {
    puVar8 = (ulong *)(param_1 + 2);
    lVar9 = 0x200;
  }
  puVar12 = (ulong *)((long)puVar8 + lVar9);
  while( true ) {
    puVar3 = puVar15;
    uVar4 = uRam0000000000000000;
    if (puVar8 == puVar12) break;
    if (puVar8 != (ulong *)0x0) {
      *puVar8 = 0xfffffffffffffff8;
    }
    puVar8 = puVar8 + 2;
  }
  do {
    if (puVar2 == puVar3) {
      uRam0000000000000000 = uVar4;
      operator_delete(puVar15);
      return;
    }
    uRam0000000000000000 = *puVar3;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      if ((*param_1 & 1) == 0) {
        puVar10 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x9c5f74);
          (*pcVar5)();
        }
        uVar6 = param_1[4] - 1;
      }
      else {
        puVar10 = param_1 + 2;
        uVar6 = 0x1f;
      }
      uVar16 = (ulong)(uVar6 & ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9));
      puVar8 = (ulong *)(puVar10 + uVar16 * 4);
      uVar11 = *(ulong *)(puVar10 + uVar16 * 4);
      if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar12 = puVar8;
          }
          uVar1 = (int)uVar16 + iVar13;
          iVar13 = iVar13 + 1;
          uVar16 = (ulong)(uVar1 & uVar6);
          puVar8 = (ulong *)(puVar10 + uVar16 * 4);
          uVar11 = *(ulong *)(puVar10 + uVar16 * 4);
          if (uRam0000000000000000 == uVar11) goto LAB_009c5f14;
        } while (uVar11 != 0xfffffffffffffff8);
        if (puVar12 != (ulong *)0x0) {
          puVar8 = puVar12;
        }
      }
LAB_009c5f14:
      *puVar8 = uRam0000000000000000;
      uRam0000000000000000 = uVar4;
      puVar8[1] = puVar3[1];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    puVar3 = puVar3 + 2;
    uVar4 = uRam0000000000000000;
  } while( true );
}

