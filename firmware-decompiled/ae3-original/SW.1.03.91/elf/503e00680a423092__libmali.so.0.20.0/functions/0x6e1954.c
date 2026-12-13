// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006e1954
// address: 0x6e1954
// body: available
// range: 0x6e1954-0x6e257f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e1954(long *param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  char local_71;
  char local_70 [8];
  char local_68;
  undefined7 uStack_67;
  char local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *param_2 == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127eff0,0,bVar1,&local_60,&local_58);
  if (cVar2 == '\0') {
    if (local_60 != '\0') {
      *param_2 = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,4);
      *param_2 = lVar5;
    }
    else {
      lVar5 = *param_2;
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006dd5b0(param_1,"offset",lVar5,&local_68);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[1] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127eff8,0,bVar1,&local_68,&local_60);
  if (cVar2 == '\0') {
    if (local_68 != '\0') {
      param_2[1] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,0x60);
      param_2[1] = lVar5;
    }
    else {
      lVar5 = param_2[1];
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006dd5b0(param_1,"array_size",lVar5,&local_58);
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    FUN_006e2580(param_1,"element_type",lVar5 + 8,&local_58,0,local_70);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_5f,local_60));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[2] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f020,0,bVar1,&local_60,&local_58);
  if (cVar2 == '\0') {
    if (local_60 != '\0') {
      param_2[2] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,0x1c);
      param_2[2] = lVar5;
    }
    else {
      lVar5 = param_2[2];
    }
    FUN_006ddd28(param_1,lVar5);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[3] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f028,0,bVar1,&local_60,&local_58);
  if (cVar2 == '\0') {
    if (local_60 != '\0') {
      param_2[3] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,0x20);
      param_2[3] = lVar5;
    }
    else {
      lVar5 = param_2[3];
    }
    FUN_006e2e7c(param_1,lVar5);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[4] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f030,0,bVar1,&local_71,&local_68);
  if (cVar2 == '\0') {
    if (local_71 != '\0') {
      param_2[4] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,0x20);
      param_2[4] = lVar5;
    }
    else {
      lVar5 = param_2[4];
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006ddcbc(param_1,"nof_columns",lVar5,&local_58);
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"is_row_major",0,0,&local_60,&local_58);
    if (cVar2 != '\0') {
      FUN_006e1798(param_1,lVar5 + 1,0,local_70);
      (**(code **)(*param_1 + 0x80))(param_1,local_58);
    }
    puVar4 = (undefined8 *)(lVar5 + 4);
    FUN_006df710(param_1,"major_stride",lVar5 + 2,&local_58);
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = local_40 & 0xffffffff00000000;
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = memcmp(puVar4,&local_58,0x1c);
      bVar1 = iVar3 == 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"column_type",0,bVar1,local_70,&local_60);
    if (cVar2 == '\0') {
      if (local_70[0] != '\0') {
        *puVar4 = local_58;
        *(undefined8 *)(lVar5 + 0xc) = uStack_50;
        *(undefined8 *)(lVar5 + 0x14) = local_48;
        *(undefined4 *)(lVar5 + 0x1c) = (undefined4)local_40;
      }
    }
    else {
      FUN_006ddd28(param_1,puVar4);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_5f,local_60));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_67,local_68));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[5] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f078,0,bVar1,&local_60,&local_58);
  if (cVar2 == '\0') {
    if (local_60 != '\0') {
      param_2[5] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,0x60);
      param_2[5] = lVar5;
    }
    else {
      lVar5 = param_2[5];
    }
    FUN_006e266c(param_1,lVar5);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[6] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f080,0,bVar1,local_70,&local_60);
  if (cVar2 == '\0') {
    if (local_70[0] != '\0') {
      param_2[6] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      piVar6 = (int *)FUN_0102a4f4(*puVar4,4);
      param_2[6] = (long)piVar6;
    }
    else {
      piVar6 = (int *)param_2[6];
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    if ((*piVar6 == 0) && (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
      *piVar6 = 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"scalar_size",0,0,&local_68,&local_58);
    if (cVar2 != '\0') {
      FUN_006da8a4(param_1,piVar6);
      (**(code **)(*param_1 + 0x80))(param_1,local_58);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_5f,local_60));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[7] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f088,0,bVar1,local_70,&local_60);
  if (cVar2 == '\0') {
    if (local_70[0] != '\0') {
      param_2[7] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      piVar6 = (int *)FUN_0102a4f4(*puVar4,4);
      param_2[7] = (long)piVar6;
    }
    else {
      piVar6 = (int *)param_2[7];
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    if ((*piVar6 == 0) && (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
      *piVar6 = 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"scalar_size",0,0,&local_68,&local_58);
    if (cVar2 != '\0') {
      FUN_006da8a4(param_1,piVar6);
      (**(code **)(*param_1 + 0x80))(param_1,local_58);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_5f,local_60));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[8] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f090,0,bVar1,local_70,&local_60);
  if (cVar2 == '\0') {
    if (local_70[0] != '\0') {
      param_2[8] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      piVar6 = (int *)FUN_0102a4f4(*puVar4,4);
      param_2[8] = (long)piVar6;
    }
    else {
      piVar6 = (int *)param_2[8];
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    if ((*piVar6 == 0) && (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
      *piVar6 = 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"scalar_size",0,0,&local_68,&local_58);
    if (cVar2 != '\0') {
      FUN_006da8a4(param_1,piVar6);
      (**(code **)(*param_1 + 0x80))(param_1,local_58);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_5f,local_60));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[9] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f098,0,bVar1,&local_60,&local_58);
  if (cVar2 == '\0') {
    if (local_60 != '\0') {
      param_2[9] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,4);
      param_2[9] = lVar5;
    }
    else {
      lVar5 = param_2[9];
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006dd5b0(param_1,&DAT_011bbf30,lVar5,&local_68);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = param_2[10] == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f0a0,0,bVar1,&local_60,&local_58);
  if (cVar2 == '\0') {
    if (local_60 != '\0') {
      param_2[10] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar4 = (undefined8 *)FUN_0101d180(param_1);
      lVar5 = FUN_0102a4f4(*puVar4,0x20);
      param_2[10] = lVar5;
    }
    else {
      lVar5 = param_2[10];
    }
    FUN_006e3338(param_1,lVar5);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

