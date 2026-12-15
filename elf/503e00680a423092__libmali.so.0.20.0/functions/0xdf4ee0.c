// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00df4ee0
// address: 0xdf4ee0
// body: available
// range: 0xdf4ee0-0xdf51f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df4ee0(uint *param_1,uint param_2)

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
  uint uVar10;
  uint *puVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  long *plVar17;
  long local_180 [48];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar6 = param_1[4];
    puVar16 = *(ulong **)(param_1 + 2);
    uVar10 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar10;
    puVar2 = puVar16 + (ulong)uVar6 * 0xc;
    puVar9 = puVar16;
  }
  else {
    uVar10 = param_2 - 1 | param_2 - 1 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar6 = (uVar10 | uVar10 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    if ((*param_1 & 1) != 0) {
      plVar17 = local_180;
      for (puVar11 = param_1 + 2; param_1 + 0x62 != puVar11; puVar11 = puVar11 + 0x18) {
        lVar7 = *(long *)puVar11;
        if ((lVar7 != -4) && (lVar7 != -0x10)) {
          if (plVar17 != (long *)0x0) {
            *plVar17 = lVar7;
          }
          if (plVar17 != (long *)&DAT_fffffffffffffff8) {
            lVar7 = *(long *)(puVar11 + 2);
            uVar10 = puVar11[6];
            plVar17[2] = *(long *)(puVar11 + 4);
            plVar17[1] = lVar7;
            *(byte *)(plVar17 + 3) = (byte)uVar10;
            FUN_00ffe140(plVar17 + 4,plVar17 + 8,4,puVar11 + 8);
          }
          plVar17 = plVar17 + 0xc;
          if (*(void **)(puVar11 + 8) != *(void **)(puVar11 + 10)) {
            free(*(void **)(puVar11 + 10));
          }
        }
      }
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      pvVar8 = operator_new((ulong)uVar6 * 0x60);
      param_1[4] = uVar6;
      *(void **)(param_1 + 2) = pvVar8;
      FUN_00df4d14(param_1,local_180,plVar17);
      return;
    }
    puVar16 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar9 = operator_new((ulong)uVar6 * 0x60);
    param_1[4] = uVar6;
    *(ulong **)(param_1 + 2) = puVar9;
    uVar10 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar10;
    puVar2 = puVar16 + (ulong)uVar1 * 0xc;
  }
  if (uVar10 == 0) {
    lVar7 = (ulong)uVar6 * 0x60;
  }
  else {
    puVar9 = (ulong *)(param_1 + 2);
    lVar7 = 0x180;
  }
  puVar13 = (ulong *)((long)puVar9 + lVar7);
  while( true ) {
    puVar3 = puVar16;
    uVar4 = uRam0000000000000000;
    if (puVar9 == puVar13) break;
    if (puVar9 != (ulong *)0x0) {
      *puVar9 = 0xfffffffffffffffc;
    }
    puVar9 = puVar9 + 0xc;
  }
  do {
    if (puVar2 == puVar3) {
      uRam0000000000000000 = uVar4;
      operator_delete(puVar16);
      return;
    }
    uRam0000000000000000 = *puVar3;
    if ((uRam0000000000000000 != 0xfffffffffffffffc) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xdf513c);
          (*pcVar5)();
        }
        uVar10 = param_1[4] - 1;
      }
      else {
        puVar11 = param_1 + 2;
        uVar10 = 3;
      }
      uVar6 = uVar10 & ((uint)(uRam0000000000000000 >> 9) ^ (uint)uRam0000000000000000);
      puVar9 = (ulong *)(puVar11 + (ulong)uVar6 * 0x18);
      uVar12 = *(ulong *)(puVar11 + (ulong)uVar6 * 0x18);
      puVar13 = puVar9;
      if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffffc)) {
        iVar15 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar14 = puVar9;
          }
          uVar6 = uVar6 + iVar15;
          iVar15 = iVar15 + 1;
          uVar6 = uVar6 & uVar10;
          puVar9 = (ulong *)(puVar11 + (ulong)uVar6 * 0x18);
          uVar12 = *(ulong *)(puVar11 + (ulong)uVar6 * 0x18);
          puVar13 = puVar9;
          if (uRam0000000000000000 == uVar12) goto LAB_00df509c;
        } while (uVar12 != 0xfffffffffffffffc);
        puVar13 = puVar14;
        if (puVar14 == (ulong *)0x0) {
          puVar13 = puVar9;
        }
      }
LAB_00df509c:
      uRam0000000000000000 = uVar4;
      *puVar13 = *puVar3;
      puVar13[1] = puVar3[1];
      puVar13[2] = puVar3[2];
      *(byte *)(puVar13 + 3) = (byte)puVar3[3];
      FUN_00ffe140(puVar13 + 4,puVar13 + 8,4,puVar3 + 4);
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar4 = uRam0000000000000000;
      if ((void *)puVar3[4] != (void *)puVar3[5]) {
        free((void *)puVar3[5]);
        uVar4 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar4;
    puVar3 = puVar3 + 0xc;
    uVar4 = uRam0000000000000000;
  } while( true );
}

