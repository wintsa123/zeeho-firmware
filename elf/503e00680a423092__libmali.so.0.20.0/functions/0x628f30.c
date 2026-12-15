// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00628f30
// address: 0x628f30
// body: available
// range: 0x628f30-0x6290f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00628f30(uint *param_1,ulong *param_2,ulong *param_3)

{
  uint *puVar1;
  uint *puVar2;
  code *pcVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ulong *puVar9;
  uint *puVar10;
  ulong *puVar11;
  int iVar12;
  
  uVar8 = *param_1;
  puVar1 = param_1 + 2;
  param_1[1] = 0;
  *param_1 = uVar8 & 1;
  if ((uVar8 & 1) == 0) {
    puVar10 = *(uint **)(param_1 + 2);
    lVar7 = (ulong)param_1[4] * 0x98;
  }
  else {
    lVar7 = 0x9800;
    puVar10 = puVar1;
  }
  puVar2 = (uint *)((long)puVar10 + lVar7);
  for (; puVar2 != puVar10; puVar10 = puVar10 + 0x26) {
    if (puVar10 != (uint *)0x0) {
      puVar10[0] = 0;
      puVar10[1] = 0;
      puVar10[2] = 0xffffffff;
    }
  }
  do {
    if (param_2 == param_3) {
      return;
    }
    while ((uVar4 = *param_2, uVar4 != 0 || (1 < (int)param_2[1] + 2U))) {
      if ((*param_1 & 1) == 0) {
        puVar10 = *(uint **)puVar1;
        if (param_1[4] == 0) {
          uRam0000000000000000 = *param_2;
          _DAT_00000008 = (undefined4)param_2[1];
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x6290f4);
          (*pcVar3)();
        }
        uVar8 = param_1[4] - 1;
      }
      else {
        uVar8 = 0xff;
        puVar10 = puVar1;
      }
      iVar12 = 1;
      puVar11 = (ulong *)0x0;
      uVar6 = ((uint)(uVar4 >> 9) ^ (uint)(uVar4 >> 4)) + (uint)param_2[1];
LAB_00628fd4:
      uVar6 = uVar8 & uVar6;
      puVar9 = (ulong *)(puVar10 + (ulong)uVar6 * 0x26);
      if ((uVar4 == *(ulong *)(puVar10 + (ulong)uVar6 * 0x26)) &&
         ((uint)param_2[1] == (uint)puVar9[1])) goto LAB_0062905c;
      if (*(ulong *)(puVar10 + (ulong)uVar6 * 0x26) != 0) {
LAB_00628fec:
        uVar6 = iVar12 + uVar6;
        iVar12 = iVar12 + 1;
        goto LAB_00628fd4;
      }
      if ((uint)puVar9[1] != 0xffffffff) {
        if (((uint)puVar9[1] == 0xfffffffe) && (puVar11 == (ulong *)0x0)) {
          puVar11 = puVar9;
        }
        goto LAB_00628fec;
      }
      if (puVar11 == (ulong *)0x0) {
        puVar11 = puVar9;
      }
      puVar9 = puVar11;
LAB_0062905c:
      *puVar9 = *param_2;
      puVar11 = param_2 + 0x13;
      *(uint *)(puVar9 + 1) = (uint)param_2[1];
      pvVar5 = memcpy(puVar9 + 2,param_2 + 2,0x80);
      *(int *)((long)pvVar5 + 0x80) = (int)param_2[0x12];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      param_2 = puVar11;
      if (param_3 == puVar11) {
        return;
      }
    }
    param_2 = param_2 + 0x13;
  } while( true );
}

