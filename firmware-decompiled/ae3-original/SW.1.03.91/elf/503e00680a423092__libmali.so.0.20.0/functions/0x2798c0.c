// 功能：功能未能确认；可见将 1 写入 param_4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_002798c0
// address: 0x2798c0
// body: available
// range: 0x2798c0-0x279eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_002798c0(long param_1,uint param_2,long param_3,uint *param_4,undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_8;
  uint local_4;
  
  *param_5 = 0;
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  param_4[0x10] = 0;
  param_4[0x11] = 0;
  uVar6 = 0;
  uVar3 = *(uint *)(param_1 + 0x1e8);
  if ((uVar3 >> 5 & 1) != 0) {
    local_8 = 0;
    local_4 = 0;
    uVar4 = FUN_00280fc0(param_1,0x20);
    FUN_0027d400(param_1,uVar4,&local_8,&local_4);
    if (((param_2 >> 5 & 1) == 0) &&
       ((local_8 < *(uint *)(param_3 + 8) || (local_4 < *(uint *)(param_3 + 0xc))))) {
      uVar3 = *(uint *)(param_1 + 0x1e8);
      uVar6 = 0x20;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x1e8);
    }
  }
  if ((uVar3 >> 4 & 1) != 0) {
    local_8 = 0;
    local_4 = 0;
    uVar4 = FUN_00280fc0(param_1,0x10);
    FUN_0027d400(param_1,uVar4,&local_8,&local_4);
    if (((param_2 >> 4 & 1) == 0) &&
       ((local_8 < *(uint *)(param_3 + 8) || (local_4 < *(uint *)(param_3 + 0xc))))) {
      uVar3 = *(uint *)(param_1 + 0x1e8);
      uVar6 = uVar6 | 0x10;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x1e8);
    }
  }
  if ((uVar3 >> 3 & 1) != 0) {
    local_8 = 0;
    local_4 = 0;
    uVar4 = FUN_00280fc0(param_1,8);
    FUN_0027d400(param_1,uVar4,&local_8,&local_4);
    if (((param_2 >> 3 & 1) == 0) &&
       ((local_8 < *(uint *)(param_3 + 8) || (local_4 < *(uint *)(param_3 + 0xc))))) {
      uVar3 = *(uint *)(param_1 + 0x1e8);
      uVar6 = uVar6 | 8;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x1e8);
    }
  }
  if ((uVar3 >> 2 & 1) != 0) {
    local_8 = 0;
    local_4 = 0;
    uVar4 = FUN_00280fc0(param_1,4);
    FUN_0027d400(param_1,uVar4,&local_8,&local_4);
    if (((param_2 >> 2 & 1) == 0) &&
       ((local_8 < *(uint *)(param_3 + 8) || (local_4 < *(uint *)(param_3 + 0xc))))) {
      uVar3 = *(uint *)(param_1 + 0x1e8);
      uVar6 = uVar6 | 4;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x1e8);
    }
  }
  if ((uVar3 >> 1 & 1) != 0) {
    local_8 = 0;
    local_4 = 0;
    uVar4 = FUN_00280fc0(param_1,2);
    FUN_0027d400(param_1,uVar4,&local_8,&local_4);
    if (((param_2 >> 1 & 1) == 0) &&
       ((local_8 < *(uint *)(param_3 + 8) || (local_4 < *(uint *)(param_3 + 0xc))))) {
      uVar3 = *(uint *)(param_1 + 0x1e8);
      uVar6 = uVar6 | 2;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x1e8);
    }
  }
  if ((uVar3 & 1) != 0) {
    local_8 = 0;
    local_4 = 0;
    uVar4 = FUN_00280fc0(param_1,1);
    FUN_0027d400(param_1,uVar4,&local_8,&local_4);
    if (((param_2 & 1) == 0) &&
       ((local_8 < *(uint *)(param_3 + 8) || (local_4 < *(uint *)(param_3 + 0xc))))) {
      uVar6 = uVar6 | 1;
    }
  }
  if (uVar6 == 0) {
    return 1;
  }
  iVar2 = FUN_002f12e0(param_1,1,0);
  if (iVar2 != 0) goto LAB_00279e54;
  if (uVar6 >> 5 == 0) {
joined_r0x00279c64:
    if ((uVar6 >> 4 & 1) != 0) {
      puVar5 = (undefined4 *)FUN_00280fc0(param_1,0x10);
      uVar3 = FUN_00337b60(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1]);
      iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1],0,0,0,0,0);
      if (iVar2 != 0) goto LAB_00279e38;
      uVar1 = *param_4;
      param_4[(ulong)uVar1 + 0xc] = uVar3;
      *(undefined4 **)(param_4 + (ulong)uVar1 * 2 + 2) = puVar5;
      *param_4 = uVar1 + 1;
    }
    if ((uVar6 >> 3 & 1) != 0) {
      puVar5 = (undefined4 *)FUN_00280fc0(param_1,8);
      uVar3 = FUN_00337b60(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1]);
      iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1],0,0,0,0,0);
      if (iVar2 != 0) goto LAB_00279e38;
      uVar1 = *param_4;
      param_4[(ulong)uVar1 + 0xc] = uVar3;
      *(undefined4 **)(param_4 + (ulong)uVar1 * 2 + 2) = puVar5;
      *param_4 = uVar1 + 1;
    }
    if ((uVar6 >> 2 & 1) != 0) {
      puVar5 = (undefined4 *)FUN_00280fc0(param_1,4);
      uVar3 = FUN_00337b60(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1]);
      iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1],0,0,0,0,0);
      if (iVar2 != 0) goto LAB_00279e38;
      uVar1 = *param_4;
      param_4[(ulong)uVar1 + 0xc] = uVar3;
      *(undefined4 **)(param_4 + (ulong)uVar1 * 2 + 2) = puVar5;
      *param_4 = uVar1 + 1;
    }
    if ((uVar6 >> 1 & 1) != 0) {
      puVar5 = (undefined4 *)FUN_00280fc0(param_1,2);
      uVar3 = FUN_00337b60(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1]);
      iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1],0,0,0,0,0);
      if (iVar2 != 0) goto LAB_00279e38;
      uVar1 = *param_4;
      param_4[(ulong)uVar1 + 0xc] = uVar3;
      *(undefined4 **)(param_4 + (ulong)uVar1 * 2 + 2) = puVar5;
      *param_4 = uVar1 + 1;
    }
    if ((uVar6 & 1) == 0) {
LAB_00279a20:
      *param_5 = 1;
      return 1;
    }
    puVar5 = (undefined4 *)FUN_00280fc0(param_1,1);
    uVar3 = FUN_00337b60(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1]);
    iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1],0,0,0,0,0);
    if (iVar2 == 0) {
      uVar6 = *param_4;
      param_4[(ulong)uVar6 + 0xc] = uVar3;
      *(undefined4 **)(param_4 + (ulong)uVar6 * 2 + 2) = puVar5;
      *param_4 = uVar6 + 1;
      goto LAB_00279a20;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_00280fc0(param_1,0x20);
    uVar3 = FUN_00337b60(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1]);
    iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*puVar5,puVar5[1],0,0,0,0,0);
    if (iVar2 == 0) {
      uVar1 = *param_4;
      param_4[(ulong)uVar1 + 0xc] = uVar3;
      *(undefined4 **)(param_4 + (ulong)uVar1 * 2 + 2) = puVar5;
      *param_4 = uVar1 + 1;
      goto joined_r0x00279c64;
    }
  }
LAB_00279e38:
  *(undefined1 *)(param_4 + 1) = 1;
  if (*param_4 != 0) {
    FUN_002796e0(param_1,param_4);
  }
LAB_00279e54:
  FUN_002b8dc0(*(undefined8 *)(param_1 + 0x208),iVar2);
  return 0;
}

