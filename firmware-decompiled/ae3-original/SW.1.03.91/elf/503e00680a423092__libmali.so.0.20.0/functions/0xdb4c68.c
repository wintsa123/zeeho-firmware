// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00db4c68
// address: 0xdb4c68
// body: available
// range: 0xdb4c68-0xdb4f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00db4c68(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  int iVar10;
  long *plVar11;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  local_20 = (long *)0x0;
  plVar11 = (long *)*param_1;
  if (param_3 != plVar11) {
    if (param_3 != (long *)0x0) {
      plVar4 = param_3;
LAB_00db4cac:
      plVar4 = (long *)*plVar4;
      if (plVar11 != plVar4) goto LAB_00db4ca8;
      local_20 = (long *)*param_3;
      if (plVar11 == (long *)*param_3) {
        local_20 = param_3;
      }
      else {
        while (plVar11 != (long *)*local_20) {
          local_20 = (long *)*local_20;
        }
      }
      puVar1 = param_1 + 9;
      local_10 = local_20;
      local_8 = plVar11;
      cVar2 = FUN_00db35e0(puVar1,&local_10,&local_18);
      if (cVar2 == '\0') {
        uVar7 = *(uint *)(param_1 + 0xb);
        iVar3 = *(int *)(param_1 + 10) + 1;
        if ((uint)(iVar3 * 4) < uVar7 * 3) {
          if ((uVar7 - *(int *)((long)param_1 + 0x54)) - iVar3 <= uVar7 >> 3) goto LAB_00db4f2c;
        }
        else {
          uVar7 = uVar7 * 2;
LAB_00db4f2c:
          FUN_00db4a00(puVar1,uVar7);
          FUN_00db35e0(puVar1,&local_10,&local_18);
          iVar3 = *(int *)(param_1 + 10) + 1;
        }
        *(int *)(param_1 + 10) = iVar3;
        if (*local_18 != -8) {
          *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + -1;
        }
        *local_18 = (long)local_10;
        local_18[1] = (long)local_8;
        plVar11 = local_8;
      }
      else {
        plVar11 = (long *)local_18[1];
      }
      goto LAB_00db4d14;
    }
    plVar11 = (long *)0x0;
  }
LAB_00db4d14:
  lVar5 = FUN_00e7d0bc(param_2);
  if ((lVar5 == 0) || (iVar3 = FUN_00ecef9c(), iVar3 == 0)) {
    plVar11 = (long *)0x0;
  }
  else {
    iVar10 = 0;
    do {
      lVar6 = FUN_00ecf01c(lVar5,iVar10);
      if (param_2 != lVar6) {
        uVar9 = param_1[1];
        local_18 = (long *)FUN_00ecf01c(lVar5,iVar10);
        cVar2 = FUN_00ce15f8(uVar9,&local_18,&local_10);
        if (cVar2 == '\0') {
          local_10 = (long *)0x0;
        }
        else {
          local_10 = (long *)local_10[1];
        }
        plVar8 = (long *)*param_1;
        plVar4 = local_10;
        if (plVar8 == local_10) {
          *(undefined1 *)(param_1 + 0xc) = 1;
        }
        else {
          do {
            if (plVar4 == (long *)0x0) goto LAB_00db4e20;
            plVar4 = (long *)*plVar4;
          } while (plVar8 != plVar4);
          if (local_20 != (long *)0x0) goto LAB_00db4dc0;
          lVar6 = FUN_00db4b38(param_1 + 9,&local_10);
          local_10 = *(long **)(lVar6 + 8);
          plVar8 = (long *)*param_1;
        }
LAB_00db4e20:
        if (plVar8 != local_10) {
          if (local_10 == (long *)0x0) {
            if ((plVar8 == plVar11) || (plVar11 == (long *)0x0)) {
              plVar11 = (long *)0x0;
            }
          }
          else {
            if (plVar8 != (long *)0x0) {
              plVar4 = plVar8;
              do {
                plVar4 = (long *)*plVar4;
                if (local_10 == plVar4) goto LAB_00db4e48;
              } while (plVar4 != (long *)0x0);
            }
            local_10 = (long *)*local_10;
LAB_00db4e48:
            if ((plVar8 == plVar11) || (plVar11 == (long *)0x0)) {
LAB_00db4e78:
              plVar11 = local_10;
            }
            else if ((plVar11 != local_10) && (local_10 != (long *)0x0)) {
              plVar4 = local_10;
              do {
                plVar4 = (long *)*plVar4;
                if (plVar11 == plVar4) goto LAB_00db4e78;
              } while (plVar4 != (long *)0x0);
            }
          }
        }
      }
LAB_00db4dc0:
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar3);
  }
  if (local_20 != (long *)0x0) {
    lVar5 = FUN_00db4b38(param_1 + 9,&local_20);
    *(long **)(lVar5 + 8) = plVar11;
    plVar11 = param_3;
  }
  return plVar11;
LAB_00db4ca8:
  if (plVar4 == (long *)0x0) goto LAB_00db4ebc;
  goto LAB_00db4cac;
LAB_00db4ebc:
  plVar11 = param_3;
  goto LAB_00db4d14;
}

