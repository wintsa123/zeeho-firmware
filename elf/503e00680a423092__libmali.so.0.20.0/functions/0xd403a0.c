// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00802a30。
// rea decompile_all
// name: FUN_00d403a0
// address: 0xd403a0
// body: available
// range: 0xd403a0-0xd40667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d403a0(undefined8 *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long local_18;
  long *local_10;
  undefined1 auStack_8 [8];
  
  if (*(byte *)(param_2 + 2) == 0x11) {
    plVar5 = (long *)*param_1;
    uVar2 = *(uint *)(plVar5 + 1);
    if (*(uint *)((long)plVar5 + 0xc) <= uVar2) {
      FUN_00ffe354(plVar5,plVar5 + 2,0,8);
      uVar2 = *(uint *)(plVar5 + 1);
    }
    *(long **)(*plVar5 + (ulong)uVar2 * 8) = param_2;
    *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
    return;
  }
  if (*(byte *)(param_2 + 2) < 0x18) {
    return;
  }
  plVar5 = (long *)*param_1;
  uVar2 = *(uint *)(plVar5 + 1);
  local_10 = param_2;
  if (*(uint *)((long)plVar5 + 0xc) <= uVar2) {
    FUN_00ffe354(plVar5,plVar5 + 2,0,8);
    uVar2 = *(uint *)(plVar5 + 1);
  }
  *(long **)(*plVar5 + (ulong)uVar2 * 8) = local_10;
  *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
  uVar2 = (uint)*(byte *)(param_2 + 2);
  if (*(byte *)(param_2 + 2) < 0x18) {
    uVar3 = (uint)*(ushort *)((long)param_2 + 0x12);
    if (uVar3 == 0x30) goto LAB_00d40508;
LAB_00d40458:
    if (uVar3 == 0x2e) {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar5 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar5 = (long *)param_2[-1];
      }
      lVar4 = *plVar5;
      if (lVar4 != 0) goto LAB_00d4052c;
    }
    local_10 = &local_18;
    if (uVar2 == 0x35) {
      if ((param_2[-6] != 0) &&
         (local_18 = param_2[-6], cVar1 = FUN_00802a30(auStack_8,param_2[-3]), cVar1 != '\0'))
      goto LAB_00d40530;
      if (param_2[-3] == 0) {
        return;
      }
      *local_10 = param_2[-3];
      cVar1 = FUN_00802a30(auStack_8,param_2[-6]);
    }
    else {
      if (uVar2 != 5) {
        return;
      }
      if (*(short *)((long)param_2 + 0x12) != 0x1d) {
        return;
      }
      plVar5 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      if (*plVar5 != 0) {
        local_18 = *plVar5;
        cVar1 = FUN_00802bd4(auStack_8,plVar5[3]);
        if (cVar1 != '\0') goto LAB_00d40530;
        plVar5 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      if (plVar5[3] == 0) {
        return;
      }
      *local_10 = plVar5[3];
      cVar1 = FUN_00802bd4(auStack_8,
                           param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
    }
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    if (uVar2 != 0x48) {
LAB_00d4040c:
      uVar3 = uVar2 - 0x18;
      goto LAB_00d40458;
    }
LAB_00d40508:
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar5 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar5 = (long *)param_2[-1];
    }
    lVar4 = *plVar5;
    if (lVar4 == 0) {
      if (uVar2 < 0x18) {
        uVar3 = (uint)*(ushort *)((long)param_2 + 0x12);
        goto LAB_00d40458;
      }
      goto LAB_00d4040c;
    }
LAB_00d4052c:
    local_18 = lVar4;
  }
LAB_00d40530:
  if ((*(byte *)(local_18 + 0x10) < 0x18) && (*(byte *)(local_18 + 0x10) != 0x11)) {
    return;
  }
  plVar5 = (long *)*param_1;
  uVar2 = *(uint *)(plVar5 + 1);
  if (*(uint *)((long)plVar5 + 0xc) <= uVar2) {
    FUN_00ffe354(plVar5,plVar5 + 2,0,8);
    uVar2 = *(uint *)(plVar5 + 1);
  }
  *(long *)(*plVar5 + (ulong)uVar2 * 8) = local_18;
  *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
  return;
}

