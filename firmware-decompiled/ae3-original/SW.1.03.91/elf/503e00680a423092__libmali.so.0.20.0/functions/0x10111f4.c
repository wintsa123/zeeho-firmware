// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_010111f4
// address: 0x10111f4
// body: available
// range: 0x10111f4-0x101160b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010111f4(undefined8 *param_1,undefined8 param_2)

{
  size_t sVar1;
  long *plVar2;
  ulong uVar3;
  undefined **local_30;
  undefined8 local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  local_10 = 1;
  local_18 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_28 = 0;
  local_30 = &PTR_LAB_013968c0;
  local_8 = param_2;
  FUN_0101efd8(&local_30,0,0,0);
  plVar2 = (long *)*param_1;
  switch(*(undefined1 *)(param_1 + 2)) {
  case 2:
    FUN_01010d90(plVar2,&local_30,*plVar2,(char)plVar2[2]);
    FUN_01010d90(plVar2,&local_30,plVar2[1],*(undefined1 *)((long)plVar2 + 0x11));
    break;
  case 3:
    if (plVar2 != (long *)0x0) {
      sVar1 = strlen((char *)plVar2);
      if ((ulong)((long)local_20 - (long)local_18) < sVar1) {
        FUN_0101f278(&local_30,plVar2,sVar1);
      }
      else if (sVar1 != 0) {
        memcpy(local_18,plVar2,sVar1);
        local_18 = local_18 + sVar1;
      }
    }
    break;
  case 4:
    FUN_0101f278(&local_30,*plVar2,*(undefined8 *)(*plVar2 + -0x18));
    break;
  case 5:
    uVar3 = plVar2[1];
    if ((ulong)((long)local_20 - (long)local_18) < uVar3) {
      FUN_0101f278(&local_30,(void *)*plVar2,uVar3);
    }
    else if (uVar3 != 0) {
      memcpy(local_18,(void *)*plVar2,uVar3);
      local_18 = local_18 + uVar3;
    }
    break;
  case 6:
    FUN_0101f278(&local_30,*plVar2,(int)plVar2[1]);
    break;
  case 7:
    FUN_0101fbe0(&local_30,plVar2);
    break;
  case 8:
    if (local_18 < local_20) {
      *local_18 = (char)plVar2;
      local_18 = local_18 + 1;
    }
    else {
      FUN_0101f140(&local_30);
    }
    break;
  case 9:
    FUN_0101f034(&local_30,(ulong)plVar2 & 0xffffffff);
    break;
  case 10:
    FUN_0101f054(&local_30,(long)(int)plVar2);
    break;
  case 0xb:
    FUN_0101f034(&local_30,*plVar2);
    break;
  case 0xc:
    FUN_0101f054(&local_30,*plVar2);
    break;
  case 0xd:
    FUN_0101f074(&local_30,*plVar2);
    break;
  case 0xe:
    FUN_0101f094(&local_30,*plVar2);
    break;
  case 0xf:
    FUN_0101f0b4(&local_30,*plVar2);
  }
  plVar2 = (long *)param_1[1];
  switch(*(undefined1 *)((long)param_1 + 0x11)) {
  case 2:
    FUN_01010d90(plVar2,&local_30,*plVar2,(char)plVar2[2]);
    FUN_01010d90(plVar2,&local_30,plVar2[1],*(undefined1 *)((long)plVar2 + 0x11));
    break;
  case 3:
    if (plVar2 != (long *)0x0) {
      sVar1 = strlen((char *)plVar2);
      if ((ulong)((long)local_20 - (long)local_18) < sVar1) {
        FUN_0101f278(&local_30,plVar2,sVar1);
      }
      else if (sVar1 != 0) {
        memcpy(local_18,plVar2,sVar1);
        local_18 = local_18 + sVar1;
      }
    }
    break;
  case 4:
    FUN_0101f278(&local_30,*plVar2,*(undefined8 *)(*plVar2 + -0x18));
    break;
  case 5:
    uVar3 = plVar2[1];
    if ((ulong)((long)local_20 - (long)local_18) < uVar3) {
      FUN_0101f278(&local_30,(void *)*plVar2,uVar3);
    }
    else if (uVar3 != 0) {
      memcpy(local_18,(void *)*plVar2,uVar3);
      local_18 = local_18 + uVar3;
    }
    break;
  case 6:
    FUN_0101f278(&local_30,*plVar2,(int)plVar2[1]);
    break;
  case 7:
    FUN_0101fbe0(&local_30,plVar2);
    break;
  case 8:
    if (local_18 < local_20) {
      *local_18 = (char)plVar2;
      local_18 = local_18 + 1;
    }
    else {
      FUN_0101f140(&local_30);
    }
    break;
  case 9:
    FUN_0101f034(&local_30,(ulong)plVar2 & 0xffffffff);
    break;
  case 10:
    FUN_0101f054(&local_30,(long)(int)plVar2);
    break;
  case 0xb:
    FUN_0101f034(&local_30,*plVar2);
    break;
  case 0xc:
    FUN_0101f054(&local_30,*plVar2);
    break;
  case 0xd:
    FUN_0101f074(&local_30,*plVar2);
    break;
  case 0xe:
    FUN_0101f094(&local_30,*plVar2);
    break;
  case 0xf:
    FUN_0101f0b4(&local_30,*plVar2);
  }
  local_30 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_30);
  return;
}

