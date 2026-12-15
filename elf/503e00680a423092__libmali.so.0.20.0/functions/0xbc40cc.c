// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00bc40cc
// address: 0xbc40cc
// body: available
// range: 0xbc40cc-0xbc422b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc40cc(uint *param_1,ulong *param_2,ulong *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  uint uVar10;
  uint *puVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  
  uVar5 = *param_1;
  puVar1 = param_1 + 2;
  param_1[1] = 0;
  *param_1 = uVar5 & 1;
  if ((uVar5 & 1) == 0) {
    puVar11 = *(uint **)(param_1 + 2);
    lVar6 = (ulong)param_1[4] << 4;
  }
  else {
    lVar6 = 0x100;
    puVar11 = puVar1;
  }
  puVar2 = (uint *)((long)puVar11 + lVar6);
  for (; uVar3 = uRam0000000000000000, puVar2 != puVar11; puVar11 = puVar11 + 4) {
    if (puVar11 != (uint *)0x0) {
      puVar11[0] = 0xfffffff8;
      puVar11[1] = 0xffffffff;
    }
  }
  do {
    if (param_2 == param_3) {
      uRam0000000000000000 = uVar3;
      return;
    }
    uRam0000000000000000 = *param_2;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      uVar5 = (uint)uRam0000000000000000;
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)puVar1;
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xbc41a4);
          (*pcVar4)();
        }
        uVar10 = param_1[4] - 1;
        uVar7 = (ulong)(uVar10 & (uVar5 >> 4 ^ uVar5 >> 9));
        puVar9 = (ulong *)(puVar11 + uVar7 * 4);
        uVar12 = *(ulong *)(puVar11 + uVar7 * 4);
      }
      else {
        uVar10 = 0xf;
        uVar7 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ uVar5 >> 9) & 0xf);
        puVar9 = (ulong *)(puVar1 + uVar7 * 4);
        uVar12 = *(ulong *)(puVar1 + uVar7 * 4);
        puVar11 = puVar1;
      }
      puVar8 = puVar9;
      if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar13 = puVar9;
          }
          uVar5 = (int)uVar7 + iVar14;
          iVar14 = iVar14 + 1;
          uVar7 = (ulong)(uVar5 & uVar10);
          puVar9 = (ulong *)(puVar11 + uVar7 * 4);
          uVar12 = *(ulong *)(puVar11 + uVar7 * 4);
          puVar8 = puVar9;
          if (uRam0000000000000000 == uVar12) goto LAB_00bc4144;
        } while (uVar12 != 0xfffffffffffffff8);
        puVar8 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar8 = puVar9;
        }
      }
LAB_00bc4144:
      *puVar8 = uRam0000000000000000;
      uRam0000000000000000 = uVar3;
      *(uint *)(puVar8 + 1) = (uint)param_2[1];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar3 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar3;
    param_2 = param_2 + 2;
    uVar3 = uRam0000000000000000;
  } while( true );
}

