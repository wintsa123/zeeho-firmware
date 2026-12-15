// 功能：功能未能确认；可见将 2 写入 lVar8 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_00d48550
// address: 0xd48550
// body: available
// range: 0xd48550-0xd48d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d48550(undefined8 *param_1,undefined8 param_2,long *param_3,ulong *param_4,
                 undefined8 param_5,long *param_6,ulong *param_7,long *param_8,long *param_9)

{
  undefined8 *puVar1;
  ulong uVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined5 uStack_d5;
  long *local_d0;
  long *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  long *local_a8;
  long *plStack_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  long *local_80;
  long *local_78;
  ulong local_70;
  ulong local_68;
  ulong uStack_60;
  long *local_58;
  long *local_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  long *plStack_30;
  long *local_28;
  ulong uStack_20;
  ulong local_18;
  ulong uStack_10;
  undefined1 local_8 [8];
  
  if ((param_3 != (long *)0xffffffffffffffff) && (((ulong)param_3 & 0x7fffffffffffffff) == 0)) {
    return '\0';
  }
  if ((param_6 != (long *)0xffffffffffffffff) && (((ulong)param_6 & 0x7fffffffffffffff) == 0)) {
    return '\0';
  }
  plVar6 = (long *)FUN_00f0d5a0(param_2);
  plVar7 = (long *)FUN_00f0d5a0(param_5);
  if ((char)plVar6[2] == '\t') {
    return '\0';
  }
  if ((char)plVar7[2] == '\t') {
    return '\0';
  }
  if ((plVar6 == plVar7) && (cVar3 = FUN_00d4679c(param_1,plVar6), cVar3 != '\0')) {
    return '\x03';
  }
  if (*(char *)(*plVar6 + 8) != '\x0f') {
    return '\0';
  }
  if (*(char *)(*plVar7 + 8) != '\x0f') {
    return '\0';
  }
  if (param_8 == (long *)0x0) {
    param_8 = (long *)FUN_00e4323c(plVar6,param_1[1],6);
  }
  if (param_9 == (long *)0x0) {
    param_9 = (long *)FUN_00e4323c(plVar7,param_1[1],6);
  }
  if (((char)param_8[2] == '\x0f') &&
     (cVar3 = FUN_00ec7e44(param_1[2],*(uint *)(*param_8 + 8) >> 8), cVar3 == '\0')) {
    return '\0';
  }
  if (((char)param_9[2] == '\x0f') &&
     (cVar3 = FUN_00ec7e44(param_1[2],*(uint *)(*param_9 + 8) >> 8), cVar3 == '\0')) {
    return '\0';
  }
  if (param_9 != param_8) {
    cVar3 = FUN_00d3d4a4(param_8);
    if ((cVar3 != '\0') && (cVar3 = FUN_00d3d4a4(param_9), cVar3 != '\0')) {
      return '\0';
    }
    if ((*(byte *)(param_8 + 2) < 0x11) && (cVar3 = FUN_00d3d4a4(param_9), cVar3 != '\0')) {
      if (0x10 < *(byte *)(param_9 + 2)) {
        return '\0';
      }
LAB_00d48968:
      cVar3 = FUN_00d3d4a4(param_8);
      if (cVar3 == '\0') goto LAB_00d486bc;
      bVar4 = *(byte *)(param_8 + 2);
      if (0x10 < bVar4) {
        return '\0';
      }
    }
    else {
      if (*(byte *)(param_9 + 2) < 0x11) goto LAB_00d48968;
LAB_00d486bc:
      bVar4 = *(byte *)(param_8 + 2);
    }
    if ((bVar4 == 0x11) && (cVar3 = FUN_00d3dda4(param_9), cVar3 != '\0')) {
      return '\0';
    }
    if (((char)param_9[2] == '\x11') && (cVar3 = FUN_00d3dda4(param_8), cVar3 != '\0')) {
      return '\0';
    }
    cVar3 = FUN_00d43c48(param_8);
    if ((cVar3 != '\0') && (cVar3 = FUN_00d43cd4(param_9), cVar3 != '\0')) {
      return '\0';
    }
    cVar3 = FUN_00d43c48(param_9);
    if ((cVar3 != '\0') && (cVar3 = FUN_00d43cd4(param_8), cVar3 != '\0')) {
      return '\0';
    }
  }
  uVar5 = FUN_00ec7e44(param_1[2],0);
  if (((-1 < (long)param_3) &&
      (cVar3 = FUN_00d441cc(param_9,param_3,param_1[1],param_1[3],uVar5), cVar3 != '\0')) ||
     ((-1 < (long)param_6 &&
      (cVar3 = FUN_00d441cc(param_8,param_6,param_1[1],param_1[3],uVar5), cVar3 != '\0')))) {
    return '\0';
  }
  local_70 = *param_7;
  local_68 = param_7[1];
  local_c0 = *param_4;
  uStack_b8 = param_4[1];
  local_b0 = param_4[2];
  uStack_60 = param_7[2];
  local_d0 = plVar6;
  local_c8 = param_3;
  local_a8 = plVar6;
  plStack_a0 = param_3;
  local_98 = local_c0;
  uStack_90 = uStack_b8;
  local_88 = local_b0;
  local_80 = plVar7;
  local_78 = param_6;
  if (plVar7 < plVar6) {
    local_58 = plVar7;
    local_50 = param_6;
    local_48 = local_70;
    uStack_40 = local_68;
    local_38 = uStack_60;
    FUN_00d463ac(&local_a8,&local_80);
  }
  local_48 = local_98;
  uStack_40 = uStack_90;
  local_38 = local_88;
  plStack_30 = local_80;
  local_28 = local_78;
  uStack_20 = local_70;
  puVar1 = param_1 + 8;
  uStack_10 = uStack_60;
  local_18 = local_68;
  local_58 = local_a8;
  local_50 = plStack_a0;
  local_8[0] = 1;
  FUN_00d47988(&local_d0,puVar1,&local_58,local_8);
  if ((char)local_c0 == '\0') {
    return (char)local_d0[10];
  }
  bVar4 = *(byte *)(plVar6 + 2);
  if (bVar4 < 0x18) {
    if ((bVar4 != 5) || (*(short *)((long)plVar6 + 0x12) != 0x21)) goto LAB_00d48880;
LAB_00d48a9c:
    if (*(short *)((long)plVar6 + 0x12) == 0x21) {
LAB_00d48d3c:
      cVar3 = FUN_00d48da0(param_1,plVar6,param_3,param_4,plVar7,param_6,param_7,param_8,param_9);
      if (cVar3 != '\x01') goto LAB_00d48be4;
      bVar4 = *(byte *)(plVar6 + 2);
      plVar10 = param_3;
      plVar11 = plVar7;
LAB_00d488a8:
      plVar12 = param_8;
      if ((char)plVar11[2] != 'N') goto LAB_00d488b4;
      param_3 = plVar10;
      plVar7 = plVar11;
      if (bVar4 != 0x4e) goto LAB_00d48a30;
      goto LAB_00d48c9c;
    }
    if ((char)plVar7[2] == 'N') {
LAB_00d48a30:
      plVar11 = plVar6;
      plVar10 = param_6;
      local_48 = param_4[2];
      local_58 = (long *)*param_4;
      local_50 = (long *)param_4[1];
      uVar2 = *param_7;
      uVar9 = param_7[1];
      param_4[2] = param_7[2];
      param_7[2] = local_48;
      *param_4 = uVar2;
      param_4[1] = uVar9;
      *param_7 = (ulong)local_58;
      param_7[1] = (ulong)local_50;
      bVar4 = *(byte *)(plVar7 + 2);
      param_6 = param_3;
      plVar12 = param_9;
      plVar6 = plVar7;
      param_9 = param_8;
      goto LAB_00d488b4;
    }
    bVar4 = 5;
  }
  else {
    if (bVar4 == 0x39) goto LAB_00d48d3c;
LAB_00d48880:
    bVar4 = *(byte *)(plVar7 + 2);
    plVar10 = param_3;
    plVar11 = plVar7;
    plVar12 = param_8;
    if (bVar4 < 0x18) {
      if ((bVar4 == 5) && (*(short *)((long)plVar7 + 0x12) == 0x21)) goto LAB_00d48b60;
    }
    else if (bVar4 == 0x39) {
LAB_00d48b60:
      local_48 = param_4[2];
      param_4[2] = param_7[2];
      local_58 = (long *)*param_4;
      local_50 = (long *)param_4[1];
      uVar2 = param_7[1];
      *param_4 = *param_7;
      param_4[1] = uVar2;
      *param_7 = (ulong)local_58;
      param_7[1] = (ulong)local_50;
      param_7[2] = local_48;
      plVar10 = param_6;
      plVar11 = plVar6;
      param_6 = param_3;
      plVar12 = param_9;
      plVar6 = plVar7;
      param_9 = param_8;
    }
    bVar4 = *(byte *)(plVar6 + 2);
    param_3 = plVar10;
    plVar7 = plVar11;
    param_8 = plVar12;
    if (0x17 < bVar4) {
      if (bVar4 == 0x39) goto LAB_00d48d3c;
      goto LAB_00d488a8;
    }
    if (bVar4 == 5) goto LAB_00d48a9c;
    if ((char)plVar11[2] == 'N') goto LAB_00d48a30;
LAB_00d488b4:
    param_3 = plVar10;
    plVar7 = plVar11;
    param_8 = plVar12;
    if (bVar4 == 0x4e) {
LAB_00d48c9c:
      cVar3 = FUN_00d47d08(param_1,plVar6,plVar10,param_4,plVar11,param_6,param_7,param_9);
      if (cVar3 != '\x01') goto LAB_00d48be4;
      bVar4 = *(byte *)(plVar6 + 2);
      param_3 = plVar10;
      plVar7 = plVar11;
    }
  }
  plVar10 = param_3;
  plVar11 = plVar7;
  plVar12 = param_8;
  if (((char)plVar7[2] == 'P') && (bVar4 != 0x50)) {
    local_48 = param_4[2];
    local_58 = (long *)*param_4;
    local_50 = (long *)param_4[1];
    uVar2 = param_7[1];
    uVar9 = param_7[2];
    *param_4 = *param_7;
    param_4[1] = uVar2;
    param_4[2] = uVar9;
    *param_7 = (ulong)local_58;
    param_7[1] = (ulong)local_50;
    param_7[2] = local_48;
    plVar10 = param_6;
    plVar11 = plVar6;
    param_6 = param_3;
    plVar12 = param_9;
    plVar6 = plVar7;
    param_9 = param_8;
  }
  if (((char)plVar6[2] != 'P') ||
     (cVar3 = FUN_00d4aeb4(param_1,plVar6,plVar10,param_4,plVar11,param_6,param_7,param_9),
     cVar3 == '\x01')) {
    if (((param_9 == plVar12) && ((-1 < (long)plVar10 && (-1 < (long)param_6)))) &&
       (((cVar3 = FUN_00dbcee0(param_9,&local_58,param_1[1],param_1[3],
                               (ulong)CONCAT51(uStack_d5,uVar5) << 0x10), cVar3 != '\0' &&
         ((plVar10 == local_58 && (local_58 != (long *)0xffffffffffffffff)))) ||
        ((cVar3 = FUN_00dbcee0(param_9,&local_58,param_1[1],param_1[3],
                               (ulong)CONCAT51(uStack_d5,uVar5) << 0x10), cVar3 != '\0' &&
         ((param_6 == local_58 && (local_58 != (long *)0xffffffffffffffff)))))))) {
      lVar8 = FUN_00d47b94(puVar1,&local_a8);
      *(undefined1 *)(lVar8 + 0x50) = 2;
      return '\x02';
    }
    local_58 = (long *)*param_1;
    local_50 = param_1;
    cVar3 = FUN_00d4a55c(&local_58,&local_a8,&local_80);
    lVar8 = FUN_00d47b94(puVar1,&local_a8);
    *(char *)(lVar8 + 0x50) = cVar3;
    return cVar3;
  }
LAB_00d48be4:
  lVar8 = FUN_00d47b94(puVar1,&local_a8);
  *(char *)(lVar8 + 0x50) = cVar3;
  return cVar3;
}

