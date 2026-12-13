// 功能：功能未能确认；函数体调用了 FUN_00d6b2c0。
// rea decompile_all
// name: FUN_00d6b8a4
// address: 0xd6b8a4
// body: available
// range: 0xd6b8a4-0xd6bb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6b8a4(long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  puVar6 = (undefined4 *)FUN_00d6b2c0();
  lVar7 = FUN_00d6b2c0(param_1,param_3);
  while (uVar2 = puVar6[2], uVar2 != 0xffffffff) {
    while( true ) {
      if (*(uint *)(lVar7 + 8) == 0xffffffff) goto LAB_00d6b9c0;
      lVar8 = *(long *)(param_1 + 0x18);
      puVar6 = (undefined4 *)(lVar8 + (ulong)uVar2 * 0x20);
      uVar3 = puVar6[6];
      uVar2 = uVar3;
      if (uVar3 == 0xffffffff) {
        lVar7 = lVar8 + (ulong)*(uint *)(lVar7 + 8) * 0x20;
        uVar2 = *(uint *)(lVar7 + 0x18);
      }
      else {
        do {
          puVar1 = (undefined4 *)(lVar8 + (ulong)uVar2 * 0x20);
          uVar2 = puVar1[6];
        } while (uVar2 != 0xffffffff);
        uVar4 = *puVar1;
        while( true ) {
          puVar6[6] = uVar4;
          puVar6 = (undefined4 *)(lVar8 + (ulong)uVar3 * 0x20);
          uVar3 = puVar6[6];
          if (uVar3 == 0xffffffff) break;
          lVar8 = *(long *)(param_1 + 0x18);
        }
        lVar8 = *(long *)(param_1 + 0x18);
        lVar7 = lVar8 + (ulong)*(uint *)(lVar7 + 8) * 0x20;
        uVar2 = *(uint *)(lVar7 + 0x18);
      }
      if (uVar2 == 0xffffffff) break;
      uVar9 = (ulong)uVar2;
      uVar11 = uVar9;
      do {
        puVar1 = (undefined4 *)(lVar8 + uVar11 * 0x20);
        uVar2 = puVar1[6];
        uVar11 = (ulong)uVar2;
      } while (uVar2 != 0xffffffff);
      uVar4 = *puVar1;
      while( true ) {
        *(undefined4 *)(lVar7 + 0x18) = uVar4;
        lVar7 = lVar8 + uVar9 * 0x20;
        uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
        if (*(uint *)(lVar7 + 0x18) == 0xffffffff) break;
        lVar8 = *(long *)(param_1 + 0x18);
      }
      uVar2 = puVar6[2];
      if (uVar2 == 0xffffffff) goto LAB_00d6b9a0;
    }
  }
LAB_00d6b9a0:
  if (*(int *)(lVar7 + 8) != -1) {
    puVar6[2] = *(int *)(lVar7 + 8);
    lVar8 = FUN_00d6b2c0(param_1);
    *(undefined4 *)(lVar8 + 0xc) = *puVar6;
  }
LAB_00d6b9c0:
  iVar5 = puVar6[3];
  while (iVar5 != -1) {
    if (*(int *)(lVar7 + 0xc) == -1) goto LAB_00d6bad0;
    *(ulong *)(puVar6 + 4) = *(ulong *)(puVar6 + 4) | *(ulong *)(lVar7 + 0x10);
    lVar10 = *(long *)(param_1 + 0x18);
    lVar8 = lVar10 + (ulong)*(uint *)(lVar7 + 0xc) * 0x20;
    uVar3 = *(uint *)(lVar8 + 0x18);
    uVar2 = uVar3;
    if (uVar3 == 0xffffffff) {
      *(undefined4 *)(lVar7 + 0x18) = *puVar6;
      lVar7 = *(long *)(param_1 + 0x18);
      puVar6 = (undefined4 *)(lVar7 + (ulong)(uint)puVar6[3] * 0x20);
      uVar2 = puVar6[6];
      if (uVar2 != 0xffffffff) goto LAB_00d6ba60;
    }
    else {
      do {
        puVar1 = (undefined4 *)(lVar10 + (ulong)uVar2 * 0x20);
        uVar2 = puVar1[6];
      } while (uVar2 != 0xffffffff);
      uVar4 = *puVar1;
      while( true ) {
        *(undefined4 *)(lVar8 + 0x18) = uVar4;
        lVar8 = lVar10 + (ulong)uVar3 * 0x20;
        uVar3 = *(uint *)(lVar8 + 0x18);
        if (uVar3 == 0xffffffff) break;
        lVar10 = *(long *)(param_1 + 0x18);
      }
      *(undefined4 *)(lVar7 + 0x18) = *puVar6;
      lVar7 = *(long *)(param_1 + 0x18);
      puVar6 = (undefined4 *)(lVar7 + (ulong)(uint)puVar6[3] * 0x20);
      uVar2 = puVar6[6];
      if (uVar2 != 0xffffffff) {
LAB_00d6ba60:
        uVar9 = (ulong)uVar2;
        uVar11 = uVar9;
        do {
          puVar1 = (undefined4 *)(lVar7 + uVar11 * 0x20);
          uVar2 = puVar1[6];
          uVar11 = (ulong)uVar2;
        } while (uVar2 != 0xffffffff);
        uVar4 = *puVar1;
        while( true ) {
          puVar6[6] = uVar4;
          puVar6 = (undefined4 *)(lVar7 + uVar9 * 0x20);
          uVar9 = (ulong)(uint)puVar6[6];
          if (puVar6[6] == 0xffffffff) break;
          lVar7 = *(long *)(param_1 + 0x18);
        }
      }
    }
    lVar7 = lVar8;
    iVar5 = puVar6[3];
  }
  if (*(int *)(lVar7 + 0xc) != -1) {
    puVar6[3] = *(int *)(lVar7 + 0xc);
    lVar8 = FUN_00d6b2c0(param_1);
    *(undefined4 *)(lVar8 + 8) = *puVar6;
  }
LAB_00d6bad0:
  *(ulong *)(puVar6 + 4) = *(ulong *)(puVar6 + 4) | *(ulong *)(lVar7 + 0x10);
  *(undefined4 *)(lVar7 + 0x18) = *puVar6;
  return;
}

