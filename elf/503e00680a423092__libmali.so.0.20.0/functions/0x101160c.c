// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0101160c
// address: 0x101160c
// body: available
// range: 0x101160c-0x1011af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0101160c(undefined8 *param_1,undefined1 (*param_2) [12])

{
  byte bVar1;
  undefined1 auVar2 [12];
  uint uVar3;
  size_t sVar4;
  char *__s;
  long *plVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined **local_30;
  undefined8 local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined4 local_10;
  undefined1 (*local_8) [12];
  
  if ((*(char *)((long)param_1 + 0x11) == '\x01') && (bVar1 = *(byte *)(param_1 + 2), 1 < bVar1)) {
    if (bVar1 == 3) {
      __s = (char *)*param_1;
      if (__s == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = strlen(__s);
      }
      auVar9._8_8_ = sVar4;
      auVar9._0_8_ = __s;
      return auVar9;
    }
    if (bVar1 == 4) {
      auVar8._0_8_ = *(long *)*param_1;
      auVar8._8_8_ = *(undefined8 *)(auVar8._0_8_ + -0x18);
      return auVar8;
    }
  }
  local_18 = (undefined1 *)0x0;
  local_10 = 1;
  local_20 = (undefined1 *)0x0;
  local_28 = 0;
  local_30 = &PTR_LAB_013968c0;
  local_8 = param_2;
  FUN_0101efd8(&local_30,0,0,0);
  plVar5 = (long *)*param_1;
  switch(*(undefined1 *)(param_1 + 2)) {
  case 2:
    FUN_01010d90(plVar5,&local_30,*plVar5,(char)plVar5[2]);
    FUN_01010d90(plVar5,&local_30,plVar5[1],*(undefined1 *)((long)plVar5 + 0x11));
    break;
  case 3:
    if (plVar5 != (long *)0x0) {
      sVar4 = strlen((char *)plVar5);
      if ((ulong)((long)local_20 - (long)local_18) < sVar4) {
        FUN_0101f278(&local_30,plVar5,sVar4);
      }
      else if (sVar4 != 0) {
        memcpy(local_18,plVar5,sVar4);
        local_18 = local_18 + sVar4;
      }
    }
    break;
  case 4:
    FUN_0101f278(&local_30,*plVar5,*(undefined8 *)(*plVar5 + -0x18));
    break;
  case 5:
    uVar6 = plVar5[1];
    if ((ulong)((long)local_20 - (long)local_18) < uVar6) {
      FUN_0101f278(&local_30,(void *)*plVar5,uVar6);
    }
    else if (uVar6 != 0) {
      memcpy(local_18,(void *)*plVar5,uVar6);
      local_18 = local_18 + uVar6;
    }
    break;
  case 6:
    FUN_0101f278(&local_30,*plVar5,(int)plVar5[1]);
    break;
  case 7:
    FUN_0101fbe0(&local_30,plVar5);
    break;
  case 8:
    if (local_18 < local_20) {
      *local_18 = (char)plVar5;
      local_18 = local_18 + 1;
    }
    else {
      FUN_0101f140(&local_30);
    }
    break;
  case 9:
    FUN_0101f034(&local_30,(ulong)plVar5 & 0xffffffff);
    break;
  case 10:
    FUN_0101f054(&local_30,(long)(int)plVar5);
    break;
  case 0xb:
    FUN_0101f034(&local_30,*plVar5);
    break;
  case 0xc:
    FUN_0101f054(&local_30,*plVar5);
    break;
  case 0xd:
    FUN_0101f074(&local_30,*plVar5);
    break;
  case 0xe:
    FUN_0101f094(&local_30,*plVar5);
    break;
  case 0xf:
    FUN_0101f0b4(&local_30,*plVar5);
  }
  plVar5 = (long *)param_1[1];
  switch(*(undefined1 *)((long)param_1 + 0x11)) {
  case 2:
    FUN_01010d90(plVar5,&local_30,*plVar5,(char)plVar5[2]);
    FUN_01010d90(plVar5,&local_30,plVar5[1],*(undefined1 *)((long)plVar5 + 0x11));
    break;
  case 3:
    if (plVar5 != (long *)0x0) {
      sVar4 = strlen((char *)plVar5);
      if ((ulong)((long)local_20 - (long)local_18) < sVar4) {
        FUN_0101f278(&local_30,plVar5,sVar4);
      }
      else if (sVar4 != 0) {
        memcpy(local_18,plVar5,sVar4);
        local_18 = local_18 + sVar4;
      }
    }
    break;
  case 4:
    FUN_0101f278(&local_30,*plVar5,*(undefined8 *)(*plVar5 + -0x18));
    break;
  case 5:
    uVar6 = plVar5[1];
    if ((ulong)((long)local_20 - (long)local_18) < uVar6) {
      FUN_0101f278(&local_30,(void *)*plVar5,uVar6);
    }
    else if (uVar6 != 0) {
      memcpy(local_18,(void *)*plVar5,uVar6);
      local_18 = local_18 + uVar6;
    }
    break;
  case 6:
    FUN_0101f278(&local_30,*plVar5,(int)plVar5[1]);
    break;
  case 7:
    FUN_0101fbe0(&local_30,plVar5);
    break;
  case 8:
    if (local_18 < local_20) {
      *local_18 = (char)plVar5;
      local_18 = local_18 + 1;
    }
    else {
      FUN_0101f140(&local_30);
    }
    break;
  case 9:
    FUN_0101f034(&local_30,(ulong)plVar5 & 0xffffffff);
    break;
  case 10:
    FUN_0101f054(&local_30,(long)(int)plVar5);
    break;
  case 0xb:
    FUN_0101f034(&local_30,*plVar5);
    break;
  case 0xc:
    FUN_0101f054(&local_30,*plVar5);
    break;
  case 0xd:
    FUN_0101f074(&local_30,*plVar5);
    break;
  case 0xe:
    FUN_0101f094(&local_30,*plVar5);
    break;
  case 0xf:
    FUN_0101f0b4(&local_30,*plVar5);
  }
  local_30 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_30);
  uVar3 = *(uint *)(*param_2 + 8);
  if (*(uint *)param_2[1] <= uVar3) {
    FUN_00ffe354(param_2,param_2[1] + 4,0,1);
    uVar3 = *(uint *)(*param_2 + 8);
  }
  *(undefined1 *)(*(long *)*param_2 + (ulong)uVar3) = 0;
  auVar2 = *param_2;
  *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(*param_2 + 8);
  auVar7._12_4_ = 0;
  auVar7._0_12_ = auVar2;
  return auVar7;
}

