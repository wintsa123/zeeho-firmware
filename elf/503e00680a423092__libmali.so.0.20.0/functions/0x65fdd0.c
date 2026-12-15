// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00a80f5c。
// rea decompile_all
// name: FUN_0065fdd0
// address: 0x65fdd0
// body: available
// range: 0x65fdd0-0x6600a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0065fdd0(long param_1,long param_2,undefined8 *param_3,long *param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((param_2 == 0) || (**(short **)(param_2 + 0x18) != 8)) {
    uVar8 = 0;
LAB_0065fe10:
    return *(uint *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                ((ulong)*(uint *)(*(long *)(param_2 + 0x28) + 4) & 0x7fffffff) *
                                0x10) & 0xfffffffffffffff8) + 0x18) == uVar8;
  }
  uVar8 = 0;
  lVar10 = *(long *)(param_2 + 0x28);
  uVar11 = *(ulong *)(lVar10 + 0x70);
  uVar4 = *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) + (uVar11 & 0xffffffff) * 4);
  lVar5 = param_2;
  uVar9 = uVar4;
  if (uVar4 == 0) goto LAB_0065ffb0;
  do {
    if ((uVar4 & uVar8) != 0) {
      return false;
    }
    puVar6 = (uint *)*param_3;
    puVar1 = puVar6 + *(uint *)(param_3 + 1);
    for (lVar7 = (long)((ulong)*(uint *)(param_3 + 1) * 4) >> 4; lVar7 != 0; lVar7 = lVar7 + -1) {
      if (((*puVar6 & uVar4) != 0) && (uVar4 != (*puVar6 | uVar4))) goto LAB_0065ff18;
      if (((puVar6[1] & uVar4) != 0) && (uVar4 != (puVar6[1] | uVar4))) {
        if (puVar1 != puVar6 + 1) {
          return false;
        }
        goto LAB_0065ff20;
      }
      if (((puVar6[2] & uVar4) != 0) && (uVar4 != (puVar6[2] | uVar4))) {
        puVar6 = puVar6 + 2;
        goto LAB_0065ff18;
      }
      if (((puVar6[3] & uVar4) != 0) && (uVar4 != (puVar6[3] | uVar4))) {
        puVar6 = puVar6 + 3;
        goto LAB_0065ff18;
      }
      puVar6 = puVar6 + 4;
    }
    lVar7 = (long)puVar1 - (long)puVar6 >> 2;
    if (lVar7 == 2) {
LAB_00660084:
      if (((*puVar6 & uVar4) != 0) && (uVar4 != (*puVar6 | uVar4))) {
LAB_0065ff18:
        if (puVar1 != puVar6) {
          return false;
        }
        goto LAB_0065ff20;
      }
      puVar6 = puVar6 + 1;
LAB_00660020:
      if ((*puVar6 & uVar4) == 0) goto LAB_0065ff20;
      if (uVar4 != (*puVar6 | uVar4)) goto LAB_0065ff18;
      uVar8 = *(uint *)(param_4 + 1);
      if (*(uint *)((long)param_4 + 0xc) <= uVar8) goto LAB_00660048;
    }
    else {
      if (lVar7 == 3) {
        if (((*puVar6 & uVar4) == 0) || (uVar4 == (*puVar6 | uVar4))) {
          puVar6 = puVar6 + 1;
          goto LAB_00660084;
        }
        goto LAB_0065ff18;
      }
      if (lVar7 == 1) goto LAB_00660020;
LAB_0065ff20:
      uVar8 = *(uint *)(param_4 + 1);
      if (*(uint *)((long)param_4 + 0xc) <= uVar8) {
LAB_00660048:
        FUN_00ffe354(param_4,param_4 + 2,0,0x28);
        uVar8 = *(uint *)(param_4 + 1);
      }
    }
    puVar2 = (undefined8 *)(*param_4 + (ulong)uVar8 * 0x28);
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = *(undefined8 *)(lVar10 + 0x48);
      *puVar2 = *(undefined8 *)(lVar10 + 0x40);
      puVar2[1] = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + 0x58);
      puVar2[2] = *(undefined8 *)(lVar10 + 0x50);
      puVar2[3] = uVar3;
      *(int *)(puVar2 + 4) = (int)uVar11;
      uVar8 = *(uint *)(param_4 + 1);
    }
    *(uint *)(param_4 + 1) = uVar8 + 1;
    lVar5 = FUN_00a80f5c(*(undefined8 *)(param_1 + 0x70),
                         *(undefined4 *)(*(long *)(lVar5 + 0x28) + 0x24));
    uVar8 = uVar9;
    while( true ) {
      if ((lVar5 == 0) || (**(short **)(lVar5 + 0x18) != 8)) goto LAB_0065fe10;
      lVar10 = *(long *)(lVar5 + 0x28);
      uVar11 = *(ulong *)(lVar10 + 0x70);
      uVar4 = *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) + (uVar11 & 0xffffffff) * 4);
      uVar9 = uVar4 | uVar8;
      if (uVar8 != uVar9) break;
LAB_0065ffb0:
      lVar5 = FUN_00a80f5c(*(undefined8 *)(param_1 + 0x70),*(undefined4 *)(lVar10 + 0x24));
      uVar8 = uVar9;
    }
  } while( true );
}

