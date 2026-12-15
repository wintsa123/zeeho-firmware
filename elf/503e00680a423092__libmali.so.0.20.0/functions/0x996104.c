// 功能：功能未能确认；通过 *plVar8 + 0x70 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00996104
// address: 0x996104
// body: available
// range: 0x996104-0x99638b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00996104(long *param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_210;
  uint local_208;
  undefined4 local_204;
  undefined8 auStack_200 [64];
  
  if ((int)param_1[1] != 0) {
    (**(code **)(**(long **)(param_2 + 0x88) + 0xa0))(*(long **)(param_2 + 0x88),param_3,0);
    uVar4 = FUN_00952cb0(param_2);
    if (4 < uVar4) {
      FUN_00995f34(param_1,param_2,param_3);
    }
    (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))(*(long **)(param_2 + 0x88),param_1[4],0);
    uVar2 = *(uint *)(param_1 + 1);
    local_204 = 0x40;
    uVar11 = (ulong)uVar2;
    local_208 = 0;
    local_210 = auStack_200;
    if (0x40 < uVar11) {
      FUN_00ffe354(&local_210,auStack_200,uVar11,8);
    }
    local_208 = uVar2;
    if (local_210 != local_210 + uVar11) {
      memset(local_210,0,
             ((long)(local_210 + uVar11) - (long)(local_210 + 1) & 0xfffffffffffffff8U) + 8);
    }
    if ((int)param_1[1] == 0) {
      plVar12 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 2) * 0x10);
      plVar3 = plVar12;
    }
    else {
      plVar8 = (long *)*param_1;
      plVar12 = plVar8 + (ulong)*(uint *)(param_1 + 2) * 2;
      plVar3 = plVar12;
      if ((plVar8 != plVar12) && ((*plVar8 == -8 || (plVar3 = plVar8, *plVar8 == -0x10)))) {
        do {
          plVar8 = plVar8 + 2;
          plVar3 = plVar8;
          if (plVar12 == plVar8) break;
        } while ((*plVar8 == -8) || (*plVar8 == -0x10));
      }
    }
joined_r0x00996220:
    if (plVar3 != plVar12) {
      puVar1 = local_210 + *(uint *)(plVar3 + 1);
      if (*(char *)((long)plVar3 + 0xc) == '\0') {
        uVar6 = FUN_00f827e8(*plVar3,0,*(undefined8 *)(param_2 + 0x80),0);
      }
      else {
        plVar8 = (long *)FUN_0095077c(param_2);
        uVar6 = (**(code **)(*plVar8 + 0x70))(plVar8,*plVar3);
      }
      *puVar1 = uVar6;
      plVar8 = plVar3 + 2;
      do {
        plVar7 = plVar8;
        plVar3 = plVar12;
        if (plVar7 == plVar12) break;
        plVar8 = plVar7 + 2;
      } while ((*plVar7 == -8) || (plVar3 = plVar7, *plVar7 == -0x10));
      goto joined_r0x00996220;
    }
    puVar1 = local_210 + local_208;
    if (puVar1 != local_210) {
      puVar9 = local_210;
      do {
        puVar10 = puVar9 + 1;
        uVar14 = *puVar9;
        uVar13 = *(undefined8 *)(param_2 + 0x88);
        uVar6 = FUN_009507a4(param_2);
        uVar5 = FUN_00e9f3a8(uVar6,0);
        FUN_00f95854(uVar13,uVar14,uVar5,0);
        puVar9 = puVar10;
      } while (puVar1 != puVar10);
    }
    if (local_210 != auStack_200) {
      free(local_210);
      return;
    }
  }
  return;
}

