// 功能：功能未能确认；可见调用方 glDispatchComputeIndirect。
// rea decompile_all
// name: FUN_002e7f00
// address: 0x2e7f00
// body: available
// range: 0x2e7f00-0x2e86cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e7f00(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  int aiStack_32898 [4];
  undefined1 auStack_32888 [8];
  uint uStack_32880;
  uint uStack_32848;
  uint uStack_32844;
  undefined1 auStack_32840 [8];
  uint uStack_32838;
  uint uStack_32800;
  uint uStack_327fc;
  undefined1 auStack_327f8 [48];
  long lStack_327c8;
  long lStack_32780;
  undefined1 *puStack_32778;
  undefined8 uStack_32770;
  undefined8 uStack_32768;
  undefined8 uStack_32760;
  undefined8 uStack_32758;
  undefined8 uStack_32750;
  undefined8 uStack_32748;
  undefined8 uStack_32740;
  undefined8 uStack_32738;
  undefined8 uStack_32730;
  undefined8 uStack_32728;
  undefined8 uStack_32720;
  undefined8 uStack_32718;
  undefined8 uStack_32710;
  undefined8 uStack_32708;
  undefined8 uStack_32700;
  undefined8 uStack_326f8;
  undefined8 uStack_326f0;
  undefined1 *puStack_326e8;
  undefined1 auStack_326e0 [256];
  undefined1 auStack_325e0 [17072];
  undefined4 uStack_2e330;
  undefined4 uStack_2e32c;
  undefined4 uStack_2e328;
  uint uStack_2e324;
  undefined4 local_4118;
  undefined4 local_4114;
  undefined4 local_4110;
  undefined4 local_410c;
  undefined4 local_4108;
  undefined4 local_4104;
  undefined4 local_4100;
  undefined4 local_40fc;
  undefined1 local_40f8;
  undefined1 local_40f7;
  undefined4 local_40f4;
  undefined4 local_4030;
  undefined4 local_402c;
  undefined4 local_4028;
  undefined4 local_4024;
  undefined4 local_4020;
  undefined4 *local_10;
  long *local_8;
  
  uStack_2e330 = 0;
  uStack_2e32c = 0;
  uStack_2e328 = 0;
  local_10 = &local_4118;
  uStack_2e324 = 0;
  local_40f4 = 0xfffffffe;
  local_4030 = 0;
  local_402c = 0;
  local_4028 = 0;
  local_4024 = 0;
  local_4020 = 0;
  local_4108 = 0;
  local_4104 = 0;
  local_4118 = 0;
  local_4114 = 0;
  local_4110 = 0xffff;
  local_410c = 0xffff;
  local_4100 = 0;
  local_40fc = 0;
  local_40f8 = 0;
  local_40f7 = 0;
  FUN_0028f8a0(param_1,auStack_327f8);
  if (lStack_327c8 == 0) {
    FUN_002b8d80(param_1,3,0x109);
    return;
  }
  lVar7 = *(long *)(param_1 + 0xc6b0);
  cVar2 = FUN_00276c40(param_1,lVar7,param_2,1,0xc);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_0025d6e0(lVar7,&uStack_2e330,0,0);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_002f0c60(param_1,&uStack_2e330);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_002cf7c0(param_1,&uStack_2e330,1);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_0028ed00(param_1,&uStack_2e330);
  if (cVar2 == '\0') {
    return;
  }
  uStack_32770 = 0;
  uStack_32768 = 0;
  uStack_32760 = 0;
  uStack_32758 = 0;
  uStack_32750 = 0;
  uStack_32738 = 0;
  uStack_32730 = 0;
  uStack_32708 = 0;
  uStack_32728 = 0;
  uStack_32720 = 0;
  uStack_32718 = 0;
  uStack_32710 = 0;
  uStack_326f0 = 0;
  puStack_326e8 = auStack_32888;
  puStack_32778 = (undefined1 *)0x1;
  uStack_32748 = 0x100000001;
  uStack_32740 = 1;
  uStack_326f8 = 0x100000000;
  uStack_32700 = 0x10000000001;
  iVar3 = FUN_0035cee0(param_1 + 0x667d0,&puStack_32778,local_10);
  if (iVar3 != 0) {
    FUN_002b8dc0(param_1,iVar3);
    return;
  }
  FUN_00360ea0(auStack_325e0);
  FUN_00360f80(auStack_325e0,*local_8 + 8);
  FUN_003614e0(auStack_325e0,4,param_2 + *(long *)(*(long *)(lVar7 + 0x38) + 0x50),0xc);
  uVar8 = *(undefined8 *)(local_10 + (ulong)uStack_32880 * 0x10 + 0x44);
  lVar7 = FUN_003309a0(local_8);
  if (lVar7 == 0) {
    FUN_002b8dc0(param_1,1);
    FUN_00360f00(auStack_325e0);
    return;
  }
  lVar7 = FUN_00304820(param_1,2);
  if (lVar7 == 0) {
    FUN_00360f00(auStack_325e0);
    return;
  }
  FUN_003607c0(auStack_325e0,lVar7);
  uVar5 = (ulong)uStack_2e324;
  uStack_2e324 = uStack_2e324 + 1;
  *(long *)(&uStack_2e328 + (uVar5 + 0x542e) * 2) = lVar7 + 0x40;
  FUN_003614e0(auStack_325e0,0x2c,uVar8,0xc0);
  if (lStack_32780 != 0) {
    *(undefined4 *)(lStack_32780 + 0x20) = 1;
    *(undefined4 *)(lStack_32780 + 0x24) = 1;
    *(undefined4 *)(lStack_32780 + 0x28) = 1;
    FUN_003614e0(auStack_325e0,3,lStack_32780,0x70);
  }
  puStack_326e8 = auStack_32840;
  uStack_32770 = 0;
  uStack_32768 = 0;
  uStack_32760 = 0;
  uStack_32758 = 0;
  uStack_32750 = 0;
  uStack_32738 = 0;
  uStack_32730 = 0;
  uStack_32708 = 0;
  uStack_32728 = 0;
  uStack_32720 = 0;
  uStack_32718 = 0;
  uStack_32710 = 0;
  uStack_326f0 = 0;
  puStack_32778 = (undefined1 *)0x1;
  uStack_32748 = 0x100000001;
  uStack_32740 = 1;
  uStack_326f8 = 0x100000000;
  uStack_32700 = 0x10000000000;
  iVar3 = FUN_0035cee0(auStack_325e0,&puStack_32778,local_10);
  if (iVar3 != 0) {
    FUN_002b8dc0(param_1,iVar3);
    FUN_00360f00(auStack_325e0);
    return;
  }
  FUN_00360f00(auStack_325e0);
  uVar5 = (ulong)uStack_32838;
  *(byte *)(*(long *)(local_10 + uVar5 * 0x10 + 0x44) + 0x11) =
       *(byte *)(*(long *)(local_10 + uVar5 * 0x10 + 0x44) + 0x11) | 8;
  *(undefined8 *)(local_10 + (ulong)uStack_32848 * 0x10 + 0x4a) =
       *(undefined8 *)(local_10 + uVar5 * 0x10 + 0x44);
  *(undefined1 *)(local_10 + uVar5 * 0x10 + 0x4c) = 0;
  if (uStack_327fc < uStack_32800) {
    iVar3 = 0;
    uVar4 = uStack_32844;
    if (uStack_32844 < uStack_32848) {
      FUN_003606e0(local_10,aiStack_32898,auStack_326e0,0);
      goto LAB_002e8560;
    }
LAB_002e848c:
    iVar6 = iVar3 + 1;
    aiStack_32898[uStack_32848] = iVar3;
    if (uVar4 < uStack_32848 + 1) {
      FUN_003606e0(local_10,aiStack_32898,auStack_326e0,iVar6);
      if (iVar6 == 1) goto LAB_002e8560;
    }
    else {
      aiStack_32898[uStack_32848 + 1] = iVar6;
      iVar6 = iVar3 + 2;
      if (uStack_32848 + 2 <= uVar4) {
        aiStack_32898[uStack_32848 + 2] = iVar6;
        iVar6 = iVar3 + 3;
        if (uStack_32848 + 3 <= uVar4) {
          aiStack_32898[uStack_32848 + 3] = iVar6;
          iVar6 = iVar3 + 4;
        }
      }
      FUN_003606e0(local_10,aiStack_32898,auStack_326e0,iVar6);
    }
  }
  else {
    aiStack_32898[uStack_32800] = 0;
    if (uStack_327fc < uStack_32800 + 1) {
      iVar3 = 1;
      uVar4 = uStack_32844;
      if (uStack_32844 < uStack_32848) {
        FUN_003606e0(local_10,aiStack_32898,auStack_326e0,1);
        goto LAB_002e8560;
      }
      goto LAB_002e848c;
    }
    aiStack_32898[uStack_32800 + 1] = 1;
    if (uStack_327fc < uStack_32800 + 2) {
      iVar6 = 2;
    }
    else {
      aiStack_32898[uStack_32800 + 2] = 2;
      if (uStack_327fc < uStack_32800 + 3) {
        iVar6 = 3;
      }
      else {
        iVar6 = 4;
        aiStack_32898[uStack_32800 + 3] = 3;
      }
    }
    uVar4 = uStack_32844;
    iVar3 = iVar6;
    if (uStack_32848 <= uStack_32844) goto LAB_002e848c;
    FUN_003606e0(local_10,aiStack_32898,auStack_326e0);
  }
  iVar3 = 1;
  do {
    iVar1 = iVar3 + 1;
    FUN_00360680(local_10,iVar3,iVar3 + -1);
    iVar3 = iVar1;
  } while (iVar1 != iVar6);
LAB_002e8560:
  local_10[4] = 0x8000000;
  FUN_002f03e0(param_1,&uStack_2e330);
  return;
}

