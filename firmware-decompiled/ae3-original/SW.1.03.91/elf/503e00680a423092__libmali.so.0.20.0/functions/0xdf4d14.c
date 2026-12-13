// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00df4d14
// address: 0xdf4d14
// body: available
// range: 0xdf4d14-0xdf4edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df4d14(uint *param_1,ulong *param_2,ulong *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  int iVar13;
  
  puVar1 = param_1 + 2;
  uVar5 = *param_1;
  param_1[1] = 0;
  *param_1 = uVar5 & 1;
  if ((uVar5 & 1) == 0) {
    puVar8 = *(uint **)(param_1 + 2);
    lVar6 = (ulong)param_1[4] * 0x60;
  }
  else {
    lVar6 = 0x180;
    puVar8 = puVar1;
  }
  puVar2 = (uint *)((long)puVar8 + lVar6);
  for (; uVar3 = uRam0000000000000000, puVar2 != puVar8; puVar8 = puVar8 + 0x18) {
    if (puVar8 != (uint *)0x0) {
      puVar8[0] = 0xfffffffc;
      puVar8[1] = 0xffffffff;
    }
  }
  do {
    if (param_2 == param_3) {
      uRam0000000000000000 = uVar3;
      return;
    }
    uRam0000000000000000 = *param_2;
    if ((uRam0000000000000000 != 0xfffffffffffffffc) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      if ((*param_1 & 1) == 0) {
        puVar8 = *(uint **)puVar1;
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xdf4e48);
          (*pcVar4)();
        }
        uVar7 = param_1[4] - 1;
        uVar5 = uVar7 & ((uint)(uRam0000000000000000 >> 9) ^ (uint)uRam0000000000000000);
        puVar11 = (ulong *)(puVar8 + (ulong)uVar5 * 0x18);
        uVar9 = *(ulong *)(puVar8 + (ulong)uVar5 * 0x18);
      }
      else {
        uVar7 = 3;
        uVar5 = ((uint)(uRam0000000000000000 >> 9) ^ (uint)uRam0000000000000000) & 3;
        puVar11 = (ulong *)(puVar1 + (ulong)uVar5 * 0x18);
        uVar9 = *(ulong *)(puVar1 + (ulong)uVar5 * 0x18);
        puVar8 = puVar1;
      }
      puVar10 = puVar11;
      if ((uRam0000000000000000 != uVar9) && (uVar9 != 0xfffffffffffffffc)) {
        iVar13 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar12 = puVar11;
          }
          uVar5 = uVar5 + iVar13;
          iVar13 = iVar13 + 1;
          uVar5 = uVar5 & uVar7;
          puVar11 = (ulong *)(puVar8 + (ulong)uVar5 * 0x18);
          uVar9 = *(ulong *)(puVar8 + (ulong)uVar5 * 0x18);
          puVar10 = puVar11;
          if (uRam0000000000000000 == uVar9) goto LAB_00df4da8;
        } while (uVar9 != 0xfffffffffffffffc);
        puVar10 = puVar12;
        if (puVar12 == (ulong *)0x0) {
          puVar10 = puVar11;
        }
      }
LAB_00df4da8:
      uRam0000000000000000 = uVar3;
      *puVar10 = *param_2;
      puVar10[1] = param_2[1];
      puVar10[2] = param_2[2];
      *(char *)(puVar10 + 3) = (char)param_2[3];
      FUN_00ffe140(puVar10 + 4,puVar10 + 8,4,param_2 + 4);
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar3 = uRam0000000000000000;
      if ((void *)param_2[4] != (void *)param_2[5]) {
        free((void *)param_2[5]);
        uVar3 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar3;
    param_2 = param_2 + 0xc;
    uVar3 = uRam0000000000000000;
  } while( true );
}

