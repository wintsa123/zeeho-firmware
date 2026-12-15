// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d140a4
// address: 0xd140a4
// body: available
// range: 0xd140a4-0xd1426f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d140a4(uint *param_1,ulong *param_2,ulong *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  uint uVar9;
  uint *puVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  
  puVar1 = param_1 + 2;
  uVar5 = *param_1;
  param_1[1] = 0;
  *param_1 = uVar5 & 1;
  if ((uVar5 & 1) == 0) {
    puVar10 = *(uint **)(param_1 + 2);
    lVar6 = (ulong)param_1[4] * 0x58;
  }
  else {
    lVar6 = 0x160;
    puVar10 = puVar1;
  }
  puVar2 = (uint *)((long)puVar10 + lVar6);
  for (; uVar3 = uRam0000000000000000, puVar2 != puVar10; puVar10 = puVar10 + 0x16) {
    if (puVar10 != (uint *)0x0) {
      puVar10[0] = 0xfffffff8;
      puVar10[1] = 0xffffffff;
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
        puVar10 = *(uint **)puVar1;
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xd141c8);
          (*pcVar4)();
        }
        uVar9 = param_1[4] - 1;
        uVar5 = uVar9 & (uVar5 >> 4 ^ uVar5 >> 9);
        puVar8 = (ulong *)(puVar10 + (ulong)uVar5 * 0x16);
        uVar11 = *(ulong *)(puVar10 + (ulong)uVar5 * 0x16);
      }
      else {
        uVar9 = 3;
        uVar5 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ uVar5 >> 9) & 3;
        puVar8 = (ulong *)(puVar1 + (ulong)uVar5 * 0x16);
        uVar11 = *(ulong *)(puVar1 + (ulong)uVar5 * 0x16);
        puVar10 = puVar1;
      }
      puVar7 = puVar8;
      if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar12 = puVar8;
          }
          uVar5 = uVar5 + iVar13;
          iVar13 = iVar13 + 1;
          uVar5 = uVar5 & uVar9;
          puVar8 = (ulong *)(puVar10 + (ulong)uVar5 * 0x16);
          uVar11 = *(ulong *)(puVar10 + (ulong)uVar5 * 0x16);
          puVar7 = puVar8;
          if (uRam0000000000000000 == uVar11) goto LAB_00d14140;
        } while (uVar11 != 0xfffffffffffffff8);
        puVar7 = puVar12;
        if (puVar12 == (ulong *)0x0) {
          puVar7 = puVar8;
        }
      }
LAB_00d14140:
      *puVar7 = uRam0000000000000000;
      uRam0000000000000000 = uVar3;
      puVar7[1] = (ulong)(puVar7 + 3);
      *(uint *)(puVar7 + 2) = 0;
      *(uint *)((long)puVar7 + 0x14) = 4;
      if ((int)param_2[2] != 0) {
        FUN_00d13e9c(puVar7 + 1,param_2 + 1);
      }
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar3 = uRam0000000000000000;
      if ((ulong *)param_2[1] != param_2 + 3) {
        free((ulong *)param_2[1]);
        uVar3 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar3;
    param_2 = param_2 + 0xb;
    uVar3 = uRam0000000000000000;
  } while( true );
}

