// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d4a324
// address: 0xd4a324
// body: available
// range: 0xd4a324-0xd4a55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d4a324(long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  void *pvVar6;
  uint uVar7;
  long local_a0;
  long lStack_98;
  long local_90;
  long local_80;
  long lStack_78;
  long local_70;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long local_28;
  long lStack_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  if ((*param_2 == 0) || (*param_3 == 0)) {
    return 1;
  }
  local_40 = param_2[2];
  lStack_38 = param_2[3];
  local_28 = *param_3;
  lStack_20 = param_3[1];
  local_18 = param_3[2];
  lStack_10 = param_3[3];
  local_50 = *param_2;
  lStack_48 = param_2[1];
  local_30 = param_2[4];
  local_8 = param_3[4];
  cVar3 = FUN_00d472e0(param_1 + 0x40,&local_50,&local_58);
  if (cVar3 == '\0') {
    bVar1 = *(byte *)(param_1 + 0x40);
    local_58 = param_1 + 0x308;
    if ((bVar1 & 1) != 0) goto LAB_00d4a3b0;
    lVar5 = *(long *)(param_1 + 0x48);
    local_58 = lVar5 + (ulong)*(uint *)(param_1 + 0x50) * 0x58;
LAB_00d4a3e0:
    lVar5 = lVar5 + (ulong)*(uint *)(param_1 + 0x50) * 0x58;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x40);
LAB_00d4a3b0:
    lVar5 = param_1 + 0x308;
    if ((bVar1 & 1) == 0) {
      lVar5 = *(long *)(param_1 + 0x48);
      goto LAB_00d4a3e0;
    }
  }
  if (local_58 != lVar5) {
    return *(undefined1 *)(local_58 + 0x50);
  }
  local_80 = param_2[2];
  lStack_78 = param_2[3];
  local_a0 = param_3[2];
  lStack_98 = param_3[3];
  local_70 = param_2[4];
  local_90 = param_3[4];
  uVar4 = FUN_00d48550(param_1,*param_2,param_2[1],&local_80,*param_3,param_3[1],&local_a0,0,0);
  bVar1 = *(byte *)(param_1 + 0x40);
  uVar7 = *(uint *)(param_1 + 0x40) >> 1;
  if (uVar7 == 0) {
    uVar7 = 0;
    if ((bVar1 & 1) != 0) goto LAB_00d4a4c8;
    goto LAB_00d4a4a0;
  }
  iVar2 = uVar7 - 1;
  if (iVar2 == 0) {
    if (((bVar1 & 1) != 0) || (*(int *)(param_1 + 0x50) == 2)) goto LAB_00d4a4c8;
    uVar7 = 2;
LAB_00d4a4ac:
    operator_delete(*(void **)(param_1 + 0x48));
    if (uVar7 < 9) {
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 1;
      goto LAB_00d4a4c8;
    }
  }
  else {
    uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2) & 0x1f);
    if (uVar7 - 9 < 0x37) {
      uVar7 = 0x40;
      if ((bVar1 & 1) == 0) {
LAB_00d4a4a0:
        if (uVar7 == *(uint *)(param_1 + 0x50)) goto LAB_00d4a4c8;
        goto LAB_00d4a4ac;
      }
    }
    else {
      if ((bVar1 & 1) == 0) goto LAB_00d4a4a0;
      if (uVar7 < 9) goto LAB_00d4a4c8;
    }
  }
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
  pvVar6 = operator_new((ulong)uVar7 * 0x58);
  *(uint *)(param_1 + 0x50) = uVar7;
  *(void **)(param_1 + 0x48) = pvVar6;
LAB_00d4a4c8:
  FUN_00d463e8(param_1 + 0x40);
  FUN_009b65bc(param_1 + 0x308);
  return uVar4;
}

