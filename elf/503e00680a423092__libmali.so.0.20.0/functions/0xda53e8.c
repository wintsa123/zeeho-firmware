// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00da53e8
// address: 0xda53e8
// body: available
// range: 0xda53e8-0xda58eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00da53e8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  if (param_1 == param_2) {
    return param_3;
  }
  if (*(byte *)(param_2 + 2) < 0x11) {
    return (undefined8 *)0x0;
  }
  bVar2 = *(byte *)(param_1 + 2);
  uVar10 = (uint)bVar2;
  if (bVar2 < 0x18) {
    return (undefined8 *)0x0;
  }
  uVar7 = (uint)bVar2;
  if (0x11 < uVar7 - 0x24) goto LAB_00da5494;
  if (((uVar7 - 0x28 & 0xf7) == 0) || ((uVar7 & 0xfffffffd) == 0x24)) {
    if (*(char *)(param_4 + 5) == '\0') {
      iVar6 = uVar7 - 0x18;
    }
    else {
      cVar5 = FUN_00ecdef4(param_1);
      if (cVar5 != '\0') {
        return (undefined8 *)0x0;
      }
      if (*(char *)(param_4 + 5) != '\0') {
        cVar5 = FUN_00ecdee8(param_1);
        if (cVar5 != '\0') {
          return (undefined8 *)0x0;
        }
        uVar10 = (uint)*(byte *)(param_1 + 2);
        goto LAB_00da5454;
      }
      uVar10 = (uint)*(byte *)(param_1 + 2);
      iVar6 = *(byte *)(param_1 + 2) - 0x18;
    }
  }
  else {
LAB_00da5454:
    iVar6 = uVar10 - 0x18;
    if (((((uVar10 - 0x31 & 0xff) < 2) || (uVar10 - 0x2a < 2)) && (*(char *)(param_4 + 5) != '\0'))
       && ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) != 0)) {
      return (undefined8 *)0x0;
    }
  }
  puVar8 = (undefined8 *)param_1[-6];
  puVar9 = (undefined8 *)param_1[-3];
  if ((puVar8 != (undefined8 *)0x0) && (puVar8 == param_2)) {
    puVar8 = (undefined8 *)FUN_00da1b28(iVar6,param_3,puVar9,param_4,2);
    return puVar8;
  }
  if ((puVar9 != (undefined8 *)0x0) && (puVar9 == param_2)) {
    puVar8 = (undefined8 *)FUN_00da1b28(iVar6,puVar8,param_3,param_4,2);
    return puVar8;
  }
LAB_00da5494:
  if ((uVar10 - 0x4c & 0xff) < 2) {
    puVar8 = (undefined8 *)param_1[-6];
    if ((puVar8 != (undefined8 *)0x0) && (puVar8 == param_2)) {
      puVar8 = (undefined8 *)
               FUN_00da4f8c(*(ushort *)((long)param_1 + 0x12) & 0x7fff,param_3,param_1[-3],param_4,2
                           );
      return puVar8;
    }
    if (((undefined8 *)param_1[-3] != (undefined8 *)0x0) && ((undefined8 *)param_1[-3] == param_2))
    {
      puVar8 = (undefined8 *)
               FUN_00da4f8c(*(ushort *)((long)param_1 + 0x12) & 0x7fff,puVar8,param_3,param_4,2);
      return puVar8;
    }
  }
  else if (uVar10 == 0x39) {
    local_50 = local_40;
    uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    local_48 = 0;
    local_44 = 8;
    if (8 < uVar3) {
      FUN_00ffe354(&local_50,local_50,uVar3,8);
    }
    local_48 = (uint)uVar3;
    if (local_50 + uVar3 != local_50) {
      memset(local_50,0,((long)(local_50 + uVar3) - (long)(local_50 + 1) & 0xfffffffffffffff8U) + 8)
      ;
    }
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      puVar8 = param_1 + uVar3 * -3;
    }
    else {
      puVar8 = (undefined8 *)param_1[-1];
      uVar3 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    }
    puVar9 = puVar8;
    puVar4 = local_50;
    while (puVar9 != puVar8 + uVar3 * 3) {
      puVar1 = param_3;
      if ((undefined8 *)*puVar9 != param_2) {
        puVar1 = (undefined8 *)*puVar9;
      }
      *puVar4 = puVar1;
      puVar9 = puVar9 + 3;
      puVar4 = puVar4 + 1;
    }
    puVar8 = (undefined8 *)FUN_00d9e78c(param_1[7],local_50,local_48,param_4);
    if (local_50 == local_40) {
      return puVar8;
    }
    free(local_50);
    return puVar8;
  }
  if (0x10 < *(byte *)(param_3 + 2)) {
    return (undefined8 *)0x0;
  }
  uVar7 = *(uint *)((long)param_1 + 0x14) & 0xfffffff;
  local_48 = 0;
  local_44 = 8;
  local_50 = local_40;
  if (uVar7 != 0) {
    lVar11 = 0;
    do {
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
        puVar8 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar8 = (undefined8 *)param_1[-1];
      }
      puVar8 = *(undefined8 **)((long)puVar8 + lVar11);
      if (param_2 == puVar8) {
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,local_40,0,8);
        }
        local_50[local_48] = param_3;
      }
      else {
        if (0x10 < *(byte *)(puVar8 + 2)) break;
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,local_40,0,8);
        }
        local_50[local_48] = puVar8;
      }
      local_48 = local_48 + 1;
      lVar11 = lVar11 + 0x18;
    } while (lVar11 != ((ulong)(uVar7 - 1) + 1) * 0x18);
    if (local_48 != (*(uint *)((long)param_1 + 0x14) & 0xfffffff)) {
      if (local_50 == local_40) {
        return (undefined8 *)0x0;
      }
      free(local_50);
      return (undefined8 *)0x0;
    }
    uVar10 = (uint)*(byte *)(param_1 + 2);
  }
  if ((uVar10 - 0x4c & 0xff) < 2) {
    puVar8 = (undefined8 *)
             FUN_00d7859c(*(ushort *)((long)param_1 + 0x12) & 0x7fff,*local_50,local_50[1],*param_4,
                          param_4[1]);
  }
  else if ((uVar10 == 0x37) && ((*(ushort *)((long)param_1 + 0x12) & 1) == 0)) {
    puVar8 = (undefined8 *)FUN_00d814dc(*local_50,*param_1,*param_4);
  }
  else {
    puVar8 = (undefined8 *)FUN_00d840e8(param_1,local_50,local_48,*param_4,param_4[1]);
  }
  if (local_50 == local_40) {
    return puVar8;
  }
  free(local_50);
  return puVar8;
}

