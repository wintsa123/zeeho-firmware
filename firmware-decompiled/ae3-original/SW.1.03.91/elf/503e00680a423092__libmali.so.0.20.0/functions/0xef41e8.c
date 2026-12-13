// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ef41e8
// address: 0xef41e8
// body: available
// range: 0xef41e8-0xef4497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef41e8(uint *param_1,uint param_2)

{
  uint *puVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  void *pvVar5;
  long *plVar6;
  long **pplVar7;
  uint uVar8;
  long **pplVar9;
  long *local_68;
  long *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long *local_48 [9];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) == 0) {
      plVar6 = *(long **)(param_1 + 2);
      uVar8 = param_1[4];
      *(byte *)param_1 = (byte)*param_1 | 1;
      goto LAB_00ef43d4;
    }
  }
  else {
    uVar8 = param_2 - 1 | param_2 - 1 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar4 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    if ((*param_1 & 1) == 0) {
      plVar6 = *(long **)(param_1 + 2);
      uVar8 = param_1[4];
      pvVar5 = operator_new((ulong)uVar4 * 0x18);
      param_1[4] = uVar4;
      *(void **)(param_1 + 2) = pvVar5;
LAB_00ef43d4:
      FUN_00ef1788(param_1);
      for (plVar3 = plVar6; plVar6 + (ulong)uVar8 * 3 != plVar3; plVar3 = plVar3 + 3) {
        if ((*plVar3 != -4) && (*plVar3 != -8)) {
          FUN_00ef1ab0(param_1,plVar3,&local_60);
          *local_60 = *plVar3;
          lVar2 = plVar3[2];
          local_60[1] = plVar3[1];
          local_60[2] = lVar2;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
      }
      operator_delete(plVar6);
      return;
    }
    plVar6 = *(long **)(param_1 + 2);
    puVar1 = param_1 + 0x1a;
    if ((plVar6 == (long *)0xfffffffffffffffc) || (plVar6 == (long *)&DAT_fffffffffffffff8)) {
      pplVar9 = &local_60;
    }
    else {
      local_58 = *(undefined8 *)(param_1 + 4);
      uStack_50 = *(undefined8 *)(param_1 + 6);
      pplVar9 = local_48;
      local_60 = plVar6;
    }
    pplVar7 = &local_60;
    if (puVar1 != param_1 + 8) {
      plVar6 = *(long **)(param_1 + 8);
      if ((plVar6 != (long *)0xfffffffffffffffc) && (plVar6 != (long *)0xfffffffffffffff8)) {
        if (pplVar9 != (long **)0x0) {
          *pplVar9 = plVar6;
        }
        if (pplVar9 + 1 != (long **)0x0) {
          plVar6 = *(long **)(param_1 + 0xc);
          pplVar9[1] = *(long **)(param_1 + 10);
          pplVar9[2] = plVar6;
        }
        pplVar9 = pplVar9 + 3;
      }
      if (puVar1 != param_1 + 0xe) {
        plVar6 = *(long **)(param_1 + 0xe);
        if ((plVar6 != (long *)0xfffffffffffffffc) && (plVar6 != (long *)0xfffffffffffffff8)) {
          if (pplVar9 != (long **)0x0) {
            *pplVar9 = plVar6;
          }
          if (pplVar9 + 1 != (long **)0x0) {
            plVar6 = *(long **)(param_1 + 0x12);
            pplVar9[1] = *(long **)(param_1 + 0x10);
            pplVar9[2] = plVar6;
          }
          pplVar9 = pplVar9 + 3;
        }
        if (((puVar1 != param_1 + 0x14) &&
            (plVar6 = *(long **)(param_1 + 0x14), plVar6 != (long *)0xfffffffffffffffc)) &&
           (plVar6 != (long *)0xfffffffffffffff8)) {
          if (pplVar9 != (long **)0x0) {
            *pplVar9 = plVar6;
          }
          if (pplVar9 + 1 != (long **)0x0) {
            plVar6 = *(long **)(param_1 + 0x18);
            pplVar9[1] = *(long **)(param_1 + 0x16);
            pplVar9[2] = plVar6;
          }
          pplVar9 = pplVar9 + 3;
        }
      }
    }
    *(byte *)param_1 = (byte)*param_1 & 0xfe;
    pvVar5 = operator_new((ulong)uVar4 * 0x18);
    param_1[4] = uVar4;
    *(void **)(param_1 + 2) = pvVar5;
    FUN_00ef1788(param_1);
    for (; pplVar9 != pplVar7; pplVar7 = pplVar7 + 3) {
      if ((*pplVar7 != (long *)0xfffffffffffffffc) && (*pplVar7 != (long *)0xfffffffffffffff8)) {
        FUN_00ef1ab0(param_1,pplVar7,&local_68);
        *local_68 = (long)*pplVar7;
        plVar6 = pplVar7[2];
        local_68[1] = (long)pplVar7[1];
        local_68[2] = (long)plVar6;
        *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      }
    }
  }
  return;
}

