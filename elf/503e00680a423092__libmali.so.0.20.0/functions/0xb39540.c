// 功能：功能未能确认；通过 *param_2 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b39540
// address: 0xb39540
// body: available
// range: 0xb39540-0xb3972b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00b39540(undefined8 *param_1,long *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [72];
  
  local_108 = 0xa0000000a;
  uStack_100 = 0x100;
  local_f8 = 0;
  uStack_f0 = 0;
  local_118 = 1;
  uStack_110 = 0x400000000;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  local_58 = auStack_48;
  local_4c = 0x10;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_50 = 0;
  local_d0 = local_118;
  uStack_c8 = uStack_110;
  local_c0 = local_108;
  uStack_b8 = uStack_100;
  local_b0 = local_f8;
  uStack_a8 = uStack_f0;
  local_a0 = local_e8;
  uStack_98 = uStack_e0;
  local_90 = local_d8;
  FUN_00b38034(&local_118,param_2);
  cVar6 = FUN_00b37fec(&local_118);
  if (cVar6 == '\0') {
    cVar6 = FUN_00b38010(&local_118);
    if (cVar6 == '\0') {
      *param_1 = &DAT_0140e830;
      goto LAB_00b3961c;
    }
    puVar4 = &local_d0;
    cVar6 = FUN_00b38010(&local_118);
    if (cVar6 == '\0') {
      puVar4 = (undefined8 *)0x0;
    }
    if (*(code **)(*param_2 + 0x28) == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xb396a4);
      (*pcVar5)();
    }
    lVar8 = (**(code **)(*param_2 + 0x28))(param_2);
    if (puVar4[0xc] == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
      lVar8 = puVar4[0xc] +
              (ulong)*(ushort *)(*(long *)(lVar8 + 8) + (ulong)*param_3 * 0x40 + 6) * 10;
      piVar9 = (int *)(puVar4[9] + (ulong)*(ushort *)(lVar8 + 2) * 0x10);
      piVar3 = (int *)(puVar4[9] + (ulong)*(ushort *)(lVar8 + 4) * 0x10);
      if (piVar9 != piVar3) {
        uVar10 = 0;
        do {
          piVar1 = piVar9 + 4;
          uVar2 = uVar10 + *piVar9;
          if (uVar7 < uVar2) {
            uVar7 = uVar2;
          }
          uVar10 = piVar9[2] + uVar10;
          if (piVar9[2] < 0) {
            uVar10 = uVar2;
          }
          piVar9 = piVar1;
        } while (piVar3 != piVar1);
      }
    }
  }
  else {
    uVar7 = FUN_00b38ac0(&local_118,param_3);
  }
  FUN_00b38fe0(&local_118,param_3);
  FUN_00b393c0(param_1,uVar7);
LAB_00b3961c:
  if (local_58 != auStack_48) {
    free(local_58);
  }
  return param_1;
}

