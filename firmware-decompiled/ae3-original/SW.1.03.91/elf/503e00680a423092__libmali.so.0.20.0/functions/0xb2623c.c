// 功能：功能未能确认；检查 local_8 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b2623c
// address: 0xb2623c
// body: available
// range: 0xb2623c-0xb265ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00b2623c(long *param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,long param_5
                    ,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  undefined4 local_c;
  ulong local_8;
  
  local_c = 0;
  uVar8 = param_2[4];
  uVar7 = *(undefined8 *)(uVar8 + 0x38);
  if (((*(ushort *)param_2[3] & 0xfffb) == 0x13) || (*(ushort *)param_2[3] == 0x15)) {
    lVar2 = *param_1;
    if (*(code **)(lVar2 + 0x40) == (code *)&LAB_006615c0) goto LAB_00b2628c;
    iVar1 = (**(code **)(lVar2 + 0x40))(param_1,param_5,&local_c);
    if (iVar1 == 0) goto LAB_00b26288;
    puVar3 = (ulong *)FUN_00b24a94(uVar7,param_2,param_3,param_4,local_c,param_1);
    if (puVar3 == (ulong *)0x0) {
      return (ulong *)0x0;
    }
    FUN_00a240d8(uVar8 + 0x10,puVar3);
    uVar8 = *param_2;
    puVar3[1] = (ulong)param_2;
    *puVar3 = *puVar3 & 7 | uVar8 & 0xfffffffffffffff8;
    *(ulong **)((uVar8 & 0xfffffffffffffff8) + 8) = puVar3;
    *param_2 = (ulong)puVar3 | *param_2 & 7;
  }
  else {
LAB_00b26288:
    lVar2 = *param_1;
LAB_00b2628c:
    if (*(code **)(lVar2 + 0x1e0) == (code *)&LAB_006616ac) {
      return (ulong *)0x0;
    }
    puVar3 = (ulong *)(**(code **)(lVar2 + 0x1e0))
                                (param_1,uVar7,param_2,param_3,param_4,param_2,param_5,param_6);
    if (puVar3 == (ulong *)0x0) {
      return (ulong *)0x0;
    }
  }
  local_8 = param_2[8];
  if ((local_8 & 0xfffffffffffffff8) == 0) {
LAB_00b26360:
    local_8 = *(ulong *)(param_5 + 0x40);
    uVar8 = local_8 & 0xfffffffffffffff8;
    lVar2 = 0;
    piVar5 = (int *)0x0;
    if (uVar8 != 0) {
      if ((local_8 & 7) == 0) {
        if ((local_8 & 7) != 0) {
          uVar8 = 0;
        }
        *(ulong *)(param_5 + 0x40) = uVar8;
        lVar2 = 1;
        piVar5 = (int *)(param_5 + 0x40);
      }
      else if ((((uint)local_8 & 7) == 3) &&
              (piVar5 = (int *)(local_8 & 0xfffffffffffffff8), piVar5 != (int *)0x0)) {
        lVar2 = (long)*piVar5;
        piVar5 = piVar5 + 2;
      }
      else {
        lVar2 = 0;
        piVar5 = (int *)0x0;
      }
    }
    FUN_00a59054(puVar3,uVar7,piVar5,lVar2);
    return puVar3;
  }
  uVar8 = local_8 & 7;
  if ((local_8 & 7) == 0) {
    local_8 = local_8 & 0xfffffffffffffff8;
    if (uVar8 != 0) {
      local_8 = 0;
    }
    param_2[8] = local_8;
  }
  else if (((((uint)local_8 & 7) != 3) || ((int *)(local_8 & 0xfffffffffffffff8) == (int *)0x0)) ||
          (*(int *)(local_8 & 0xfffffffffffffff8) == 0)) goto LAB_00b26360;
  uVar8 = local_8 & 0xfffffffffffffff8;
  lVar2 = 0;
  puVar4 = (ulong *)0x0;
  if (uVar8 != 0) {
    if ((local_8 & 7) == 0) {
      if ((local_8 & 7) != 0) {
        uVar8 = 0;
      }
      param_2[8] = uVar8;
      lVar2 = 1;
      puVar4 = param_2 + 8;
    }
    else if ((((uint)local_8 & 7) == 3) &&
            (piVar5 = (int *)(local_8 & 0xfffffffffffffff8), piVar5 != (int *)0x0)) {
      lVar2 = (long)*piVar5;
      puVar4 = (ulong *)(piVar5 + 2);
    }
    else {
      lVar2 = 0;
      puVar4 = (ulong *)0x0;
    }
  }
  piVar5 = (int *)(param_5 + 0x40);
  FUN_00a59054(puVar3,uVar7,puVar4,lVar2);
  local_8 = *(ulong *)(param_5 + 0x40);
  if ((local_8 & 0xfffffffffffffff8) == 0) {
LAB_00b26434:
    piVar5 = (int *)0x0;
    if ((local_8 & 0xfffffffffffffff8) == 0) {
      return puVar3;
    }
LAB_00b26444:
    if ((local_8 & 7) == 0) {
      *(ulong *)(param_5 + 0x40) = local_8 & 0xfffffffffffffff8;
      piVar9 = (int *)(param_5 + 0x48);
    }
    else {
      if ((((uint)local_8 & 7) != 3) ||
         (piVar9 = (int *)(local_8 & 0xfffffffffffffff8), piVar9 == (int *)0x0)) goto LAB_00b264d8;
      piVar9 = piVar9 + (long)*piVar9 * 2 + 2;
    }
  }
  else {
    uVar8 = local_8 & 7;
    if ((local_8 & 7) == 0) {
      local_8 = local_8 & 0xfffffffffffffff8;
      if (uVar8 != 0) {
        local_8 = 0;
      }
      *(ulong *)(param_5 + 0x40) = local_8;
      piVar9 = (int *)0x0;
      if (local_8 == 0) goto LAB_00b2647c;
      goto LAB_00b26444;
    }
    if ((((uint)local_8 & 7) != 3) || ((local_8 & 0xfffffffffffffff8) == 0)) goto LAB_00b26434;
    piVar5 = (int *)((local_8 & 0xfffffffffffffff8) + 8);
    if ((local_8 & 0xfffffffffffffff8) != 0) goto LAB_00b26444;
LAB_00b264d8:
    piVar9 = (int *)0x0;
  }
  if (piVar9 == piVar5) {
    return puVar3;
  }
LAB_00b2647c:
  do {
    piVar6 = piVar5 + 2;
    FUN_00a5922c(puVar3,uVar7,*(undefined8 *)piVar5);
    piVar5 = piVar6;
  } while (piVar6 != piVar9);
  return puVar3;
}

