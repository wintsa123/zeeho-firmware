// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00c16db4。
// rea decompile_all
// name: FUN_00c8ba00
// address: 0xc8ba00
// body: available
// range: 0xc8ba00-0xc8bbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c8ba00(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  long *plVar10;
  long lVar11;
  ulong *local_18;
  ulong local_10;
  undefined4 local_8;
  
  lVar11 = param_2[1];
  if (lVar11 == 0) {
    param_2 = (undefined8 *)0x0;
  }
  else {
    plVar10 = (long *)*param_1;
    do {
      uVar2 = FUN_00f0b6b8(lVar11);
      local_8 = (undefined4)plVar10[1];
      uVar1 = *(uint *)(plVar10 + 0x104);
      lVar5 = plVar10[0x102];
      local_10 = uVar2;
      if (uVar1 == 0) {
LAB_00c8ba8c:
        uVar1 = uVar1 * 2;
LAB_00c8ba90:
        FUN_00c16db4(plVar10 + 0x102,uVar1);
        FUN_00c16f50(plVar10 + 0x102,&local_10,&local_18);
        iVar4 = (int)plVar10[0x103] + 1;
        puVar7 = local_18;
LAB_00c8bb24:
        *(int *)(plVar10 + 0x103) = iVar4;
        if (*puVar7 != 0xfffffffffffffff8) {
          *(int *)((long)plVar10 + 0x81c) = *(int *)((long)plVar10 + 0x81c) + -1;
        }
        *puVar7 = local_10;
        *(undefined4 *)(puVar7 + 1) = local_8;
        uVar1 = *(uint *)(plVar10 + 1);
        if (*(uint *)((long)plVar10 + 0xc) <= uVar1) {
          FUN_00ffe354(plVar10,plVar10 + 2,0,8);
          uVar1 = *(uint *)(plVar10 + 1);
        }
        *(ulong *)(*plVar10 + (ulong)uVar1 * 8) = uVar2;
        *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
      }
      else {
        uVar3 = (ulong)(((uint)(uVar2 >> 4) & 0xfffffff ^ (uint)uVar2 >> 9) & uVar1 - 1);
        puVar7 = (ulong *)(lVar5 + uVar3 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar3 * 0x10);
        if (uVar2 != uVar6) {
          if (uVar6 != 0xfffffffffffffff8) {
            iVar4 = 1;
            puVar9 = (ulong *)0x0;
            puVar8 = puVar7;
            do {
              uVar3 = (ulong)((int)uVar3 + iVar4 & uVar1 - 1);
              if ((puVar9 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
                puVar9 = puVar8;
              }
              iVar4 = iVar4 + 1;
              puVar8 = (ulong *)(lVar5 + uVar3 * 0x10);
              uVar6 = *(ulong *)(lVar5 + uVar3 * 0x10);
              if (uVar2 == uVar6) goto LAB_00c8ba60;
            } while (uVar6 != 0xfffffffffffffff8);
            puVar7 = puVar9;
            if (puVar9 == (ulong *)0x0) {
              puVar7 = puVar8;
            }
          }
          iVar4 = (int)plVar10[0x103] + 1;
          if (uVar1 * 3 <= (uint)(iVar4 * 4)) goto LAB_00c8ba8c;
          if ((uVar1 - *(int *)((long)plVar10 + 0x81c)) - iVar4 <= uVar1 >> 3) goto LAB_00c8ba90;
          goto LAB_00c8bb24;
        }
      }
LAB_00c8ba60:
      lVar11 = *(long *)(lVar11 + 8);
    } while (lVar11 != 0);
    if (param_2 == param_3) {
      param_3 = (undefined8 *)FUN_00e939c8(*param_2);
    }
    FUN_00f11284(param_2,param_3);
  }
  return param_2;
}

