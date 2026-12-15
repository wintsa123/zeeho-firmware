// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006656c0
// address: 0x6656c0
// body: available
// range: 0x6656c0-0x66595b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006656c0(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  undefined8 local_50;
  undefined8 local_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_28 [3];
  ulong uStack_10;
  ulong local_8;
  
  uVar5 = *(ulong *)(param_1 + 0x40);
  if ((uVar5 & 0xfffffffffffffff8) == 0) {
    return false;
  }
  if ((uVar5 & 7) == 0) {
    uVar6 = uVar5 & 0xfffffffffffffff8;
    if ((uVar5 & 7) != 0) {
      uVar6 = 0;
    }
    *(ulong *)(param_1 + 0x40) = uVar6;
  }
  else {
    if (((uint)uVar5 & 7) != 3) {
      return false;
    }
    if ((int *)(uVar5 & 0xfffffffffffffff8) == (int *)0x0) {
      return false;
    }
    if (*(int *)(uVar5 & 0xfffffffffffffff8) != 1) {
      return false;
    }
  }
  uVar5 = *(ulong *)(param_2 + 0x40);
  if ((uVar5 & 0xfffffffffffffff8) == 0) {
    return false;
  }
  if ((uVar5 & 7) == 0) {
    uVar6 = uVar5 & 0xfffffffffffffff8;
    if ((uVar5 & 7) != 0) {
      uVar6 = 0;
    }
    *(ulong *)(param_2 + 0x40) = uVar6;
  }
  else {
    if (((uint)uVar5 & 7) != 3) {
      return false;
    }
    if ((int *)(uVar5 & 0xfffffffffffffff8) == (int *)0x0) {
      return false;
    }
    if (*(int *)(uVar5 & 0xfffffffffffffff8) != 1) {
      return false;
    }
  }
  local_28[0] = *(ulong *)(param_1 + 0x40);
  if ((local_28[0] & 0xfffffffffffffff8) == 0) {
LAB_00665770:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x66577c);
    (*pcVar2)();
  }
  if ((local_28[0] & 7) == 0) {
    puVar8 = (ulong *)(local_28[0] & 0xfffffffffffffff8);
    if ((local_28[0] & 7) != 0) {
      puVar8 = (ulong *)0x0;
    }
    *(ulong **)(param_1 + 0x40) = puVar8;
  }
  else {
    if ((((uint)local_28[0] & 7) != 3) || ((local_28[0] & 0xfffffffffffffff8) == 0))
    goto LAB_00665770;
    puVar8 = *(ulong **)((local_28[0] & 0xfffffffffffffff8) + 8);
  }
  local_28[0] = *(ulong *)(param_2 + 0x40);
  if ((local_28[0] & 0xfffffffffffffff8) == 0) goto LAB_00665770;
  if ((local_28[0] & 7) == 0) {
    if ((local_28[0] & 7) == 0) {
      puVar7 = (ulong *)(local_28[0] & 0xfffffffffffffff8);
      *(ulong **)(param_2 + 0x40) = puVar7;
    }
    else {
      puVar7 = (ulong *)0x0;
      *(undefined8 *)(param_2 + 0x40) = 0;
    }
  }
  else {
    if ((((uint)local_28[0] & 7) != 3) || ((local_28[0] & 0xfffffffffffffff8) == 0))
    goto LAB_00665770;
    puVar7 = *(ulong **)((local_28[0] & 0xfffffffffffffff8) + 8);
  }
  if (((uint)*puVar8 >> 2 & 1) == 0) {
    uVar5 = *puVar8 & 0xfffffffffffffff8;
    if (puVar8[5] == 0) goto LAB_006658d8;
LAB_00665804:
    if (uVar5 == 0) goto LAB_006658fc;
    uVar4 = 1;
LAB_00665810:
    bVar1 = true;
    uVar5 = *puVar7;
    if (((uint)uVar5 >> 2 & 1) == 0) goto LAB_00665818;
LAB_0066590c:
    if ((puVar7[5] == 0) && (puVar7[6] == 0)) {
      uVar5 = 0;
LAB_006658b4:
      if (puVar7[7] == 0) {
        return false;
      }
      goto joined_r0x006658bc;
    }
  }
  else {
    uVar5 = 0;
    if (puVar8[5] == 0) {
LAB_006658d8:
      if ((puVar8[6] != 0) || (puVar8[7] != 0)) goto LAB_00665804;
      uVar4 = 0xfffffffe;
      if (uVar5 != 0) {
        uVar4 = 0xffffffff;
      }
      goto LAB_00665810;
    }
LAB_006658fc:
    uVar5 = *puVar7;
    bVar1 = false;
    uVar4 = 0;
    if (((uint)uVar5 >> 2 & 1) != 0) goto LAB_0066590c;
LAB_00665818:
    uVar5 = uVar5 & 0xfffffffffffffff8;
    if ((puVar7[5] == 0) && (puVar7[6] == 0)) goto LAB_006658b4;
joined_r0x006658bc:
    if (uVar5 != 0) {
      if (bVar1) {
        return false;
      }
      goto LAB_00665834;
    }
  }
  if (1 < uVar4) {
    return false;
  }
LAB_00665834:
  local_40 = puVar8[5];
  uStack_38 = puVar8[6];
  local_50 = 0;
  local_30 = puVar8[7];
  local_48 = 0xffffffffffffffff;
  local_28[2] = puVar7[5];
  uStack_10 = puVar7[6];
  local_8 = puVar7[7];
  local_28[1] = 0xffffffffffffffff;
  local_28[0] = 0;
  cVar3 = FUN_00d3bde0(param_3,&local_50,local_28);
  return cVar3 == '\0';
}

