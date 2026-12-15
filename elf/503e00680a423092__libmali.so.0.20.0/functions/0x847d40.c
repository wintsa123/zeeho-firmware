// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00847d40
// address: 0x847d40
// body: available
// range: 0x847d40-0x847fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00847d40(long *param_1,long param_2,ulong param_3,ulong *param_4,undefined8 *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  long local_30;
  undefined4 local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_30 = *(long *)(param_2 + 0x40);
  uVar7 = *param_5;
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  uVar2 = *(ushort *)(param_2 + 0x18);
  if ((*(code **)(*param_1 + 0x478) != (code *)&LAB_0062b1dc) &&
     (cVar5 = (**(code **)(*param_1 + 0x478))(param_1,param_2,param_3,param_4,param_5),
     cVar5 != '\0')) {
    bVar4 = param_5[4] != 0;
    goto LAB_00847dc4;
  }
  bVar4 = false;
  if (2 < uVar2 - 0x82) goto LAB_00847dc4;
  lVar6 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  sVar3 = *(short *)(lVar6 + 0x18);
  bVar4 = sVar3 == 10 || sVar3 == 0x21;
  if (sVar3 != 10 && sVar3 != 0x21) goto LAB_00847dc4;
  lVar8 = *(long *)(lVar6 + 0x50);
  lVar6 = lVar8 + 0x18;
  if (uVar2 == 0x84) {
    if ((uint)param_4[1] < 0x41) {
      if ((*param_4 & (*(ulong *)(lVar8 + 0x18) ^ 0xffffffffffffffff)) != 0) goto LAB_00847e2c;
    }
    else {
      cVar5 = FUN_00fda2c8(param_4,lVar6);
      if (cVar5 == '\0') goto LAB_00847e2c;
    }
  }
  else {
LAB_00847e2c:
    if (*(uint *)(lVar8 + 0x20) < 0x41) {
      cVar5 = (*(ulong *)(lVar8 + 0x18) & (*param_4 ^ 0xffffffffffffffff)) == 0;
    }
    else {
      cVar5 = FUN_00fda2c8(lVar6,param_4);
    }
    if (cVar5 == '\0') {
      lVar8 = (param_3 & 0xffffffff) * 0x10;
      local_18 = (uint)param_4[1];
      uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar8);
      uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar8 + 8);
      if (local_18 < 0x41) {
        local_20 = (void *)*param_4;
      }
      else {
        FUN_00fd8bd8(&local_20,param_4);
      }
      FUN_007c4b68(&local_10,&local_20,lVar6);
      auVar10 = FUN_007e2c9c(uVar7,&local_10,&local_30,uVar1,uVar9,0,0);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      auVar11 = FUN_007e3d8c(uVar7,uVar2,&local_30,uVar1,uVar9,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1],param_8,auVar10,0);
      param_5[2] = param_2;
      *(int *)(param_5 + 3) = (int)param_3;
      *(undefined1 (*) [12])(param_5 + 4) = auVar11;
      goto LAB_00847dc4;
    }
  }
  bVar4 = false;
LAB_00847dc4:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return bVar4;
}

