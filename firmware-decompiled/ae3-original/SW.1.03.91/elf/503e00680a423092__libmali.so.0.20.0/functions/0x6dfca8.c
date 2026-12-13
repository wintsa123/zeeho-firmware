// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_006dfca8
// address: 0x6dfca8
// body: available
// range: 0x6dfca8-0x6e024f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006dfca8(long *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_10 [7];
  char local_9;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"allow_merging_workgroups",0,0,&local_9,&local_8);
  if (cVar2 != '\0') {
    FUN_006ddb00(param_1,param_2,0,auStack_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"allow_forward_pixel_kill",0,0,&local_9,&local_8);
  if (cVar2 != '\0') {
    FUN_006ddb00(param_1,param_2 + 1,0,auStack_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 8) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127ed18,0,bVar1,&local_9,&local_8);
  if (cVar2 == '\0') {
    if (local_9 != '\0') {
      *(undefined8 *)(param_2 + 8) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)FUN_0101d180(param_1);
      lVar4 = FUN_0102a4f4(*puVar3,8);
      *(long *)(param_2 + 8) = lVar4;
    }
    else {
      lVar4 = *(long *)(param_2 + 8);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006dd5b0(param_1,"ffbd_hi",lVar4,auStack_10);
    FUN_006dd5b0(param_1,"ffbd_lo",lVar4 + 4,auStack_10);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x10) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127ed30,0,bVar1,&local_9,&local_8);
  if (cVar2 == '\0') {
    if (local_9 != '\0') {
      *(undefined8 *)(param_2 + 0x10) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)FUN_0101d180(param_1);
      uVar5 = FUN_0102a4f4(*puVar3,2);
      *(undefined8 *)(param_2 + 0x10) = uVar5;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x10);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006df710(param_1,"preload_compute",uVar5,auStack_10);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x18) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127ed48,0,bVar1,&local_9,&local_8);
  if (cVar2 == '\0') {
    if (local_9 != '\0') {
      *(undefined8 *)(param_2 + 0x18) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)FUN_0101d180(param_1);
      uVar5 = FUN_0102a4f4(*puVar3,0x28);
      *(undefined8 *)(param_2 + 0x18) = uVar5;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x18);
    }
    FUN_006df77c(param_1,uVar5);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x20) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127ed50,0,bVar1,&local_9,&local_8);
  if (cVar2 == '\0') {
    if (local_9 != '\0') {
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)FUN_0101d180(param_1);
      uVar5 = FUN_0102a4f4(*puVar3,2);
      *(undefined8 *)(param_2 + 0x20) = uVar5;
    }
    else {
      uVar5 = *(undefined8 *)(param_2 + 0x20);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006df710(param_1,"preload_vertex",uVar5,auStack_10);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x28) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127ed68,0,bVar1,&local_9,&local_8);
  if (cVar2 == '\0') {
    if (local_9 != '\0') {
      *(undefined8 *)(param_2 + 0x28) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)FUN_0101d180(param_1);
      lVar4 = FUN_0102a4f4(*puVar3,6);
      *(long *)(param_2 + 0x28) = lVar4;
    }
    else {
      lVar4 = *(long *)(param_2 + 0x28);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006df710(param_1,"varying0",lVar4,auStack_10);
    FUN_006df710(param_1,"varying1",lVar4 + 2,auStack_10);
    FUN_006ddcbc(param_1,"primary_shader_wait",lVar4 + 4,auStack_10);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

