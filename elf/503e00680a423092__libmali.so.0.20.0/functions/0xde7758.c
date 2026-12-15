// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00de7758
// address: 0xde7758
// body: available
// range: 0xde7758-0xde7a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de7758(long *param_1,uint param_2,long param_3)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  uint unaff_w24;
  undefined8 local_38;
  undefined8 local_30;
  void *local_28;
  uint local_20;
  long *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  plVar9 = param_1 + 1;
  *param_1 = 0;
  plVar1 = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 1;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  param_1[3] = 0;
  local_20 = param_2;
  if (param_2 < 0x41) {
    uVar4 = (uint)*(ushort *)(param_3 + 0x18);
    local_28 = (void *)0x0;
    if (uVar4 == 4) goto LAB_00de7820;
  }
  else {
    FUN_00fd8a88(&local_28,0,0);
    uVar4 = (uint)*(ushort *)(param_3 + 0x18);
    if (*(ushort *)(param_3 + 0x18) == 4) {
LAB_00de7820:
      if (*(long *)(param_3 + 0x28) != 2) goto joined_r0x00de77e8;
      plVar6 = *(long **)(param_3 + 0x20);
      if (*(short *)(*plVar6 + 0x18) != 0) goto joined_r0x00de77e8;
      lVar8 = *(long *)(*plVar6 + 0x20);
      if ((local_20 < 0x41) && (uVar4 = *(uint *)(lVar8 + 0x20), uVar4 < 0x41)) {
        local_28 = (void *)(0xffffffffffffffffU >> (-uVar4 & 0x3f) & *(ulong *)(lVar8 + 0x18));
        local_20 = uVar4;
      }
      else {
        FUN_00fd8db0(&local_28,lVar8 + 0x18);
        plVar6 = *(long **)(param_3 + 0x20);
      }
      param_3 = plVar6[1];
      uVar4 = (uint)*(ushort *)(param_3 + 0x18);
    }
  }
  bVar2 = (uVar4 - 1 & 0xffff) < 3;
  if (bVar2) {
    param_3 = *(long *)(param_3 + 0x20);
    uVar5 = (uint)*(ushort *)(param_3 + 0x18);
  }
  else {
    uVar5 = uVar4;
    uVar4 = unaff_w24;
  }
  if ((uVar5 == 10) && (param_3 != 0x20)) {
    lVar8 = *(long *)(param_3 + -8);
    local_10 = &local_38;
    local_8 = &local_30;
    local_18 = param_1;
    if (*(char *)(lVar8 + 0x10) == 'P') {
      if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
        plVar6 = (long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar6 = *(long **)(lVar8 + -8);
      }
      if (*plVar6 != 0) {
        *param_1 = *plVar6;
        uVar7 = FUN_007a21f8(lVar8,1);
        cVar3 = FUN_00c15e98(&local_10,uVar7);
        if (cVar3 != '\0') {
          uVar7 = FUN_007a21f8(lVar8,2);
          cVar3 = FUN_00c15e98(&local_8,uVar7);
          if (cVar3 != '\0') {
            FUN_007c4338(plVar9,local_38);
            FUN_007c4338(plVar1,local_30);
            if (bVar2) {
              if (uVar4 == 2) {
                FUN_00fda5a0(&local_18,plVar9,param_2);
                FUN_007c43d0(plVar9,&local_18);
                if ((0x40 < (uint)local_10) && (local_18 != (long *)0x0)) {
                  operator_delete__(local_18);
                }
                FUN_00fda5a0(&local_18,plVar1,param_2);
              }
              else if (uVar4 == 3) {
                FUN_00fda408();
                FUN_007c43d0(plVar9,&local_18);
                if ((0x40 < (uint)local_10) && (local_18 != (long *)0x0)) {
                  operator_delete__(local_18);
                }
                FUN_00fda408(&local_18,plVar1,param_2);
              }
              else {
                FUN_00fda330();
                FUN_007c43d0(plVar9,&local_18);
                if ((0x40 < (uint)local_10) && (local_18 != (long *)0x0)) {
                  operator_delete__(local_18);
                }
                FUN_00fda330(&local_18,plVar1,param_2);
              }
              FUN_007c43d0(plVar1,&local_18);
              if ((0x40 < (uint)local_10) && (local_18 != (long *)0x0)) {
                operator_delete__(local_18);
              }
            }
            FUN_00fd8f54(plVar9,&local_28);
            FUN_00fd8f54(plVar1,&local_28);
            goto joined_r0x00de77e8;
          }
        }
      }
    }
  }
  *param_1 = 0;
joined_r0x00de77e8:
  if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
    operator_delete__(local_28);
  }
  return;
}

