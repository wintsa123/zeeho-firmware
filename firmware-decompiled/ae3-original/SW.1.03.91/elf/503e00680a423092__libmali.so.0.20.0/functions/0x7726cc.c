// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_007726cc
// address: 0x7726cc
// body: available
// range: 0x7726cc-0x7730f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007726cc(undefined8 *param_1,undefined8 *param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined4 param_6,uint param_7)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  size_t sVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  uint local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  uint5 local_38;
  undefined3 uStack_33;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  char *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *param_1 = "__aux_pilot__";
  *(undefined4 *)(param_1 + 6) = 0x80;
  pvVar4 = operator_new(0x1800);
  param_1[4] = pvVar4;
  puVar1 = param_1 + 0x59;
  FUN_007725d0(param_1 + 4);
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((long)param_1 + 0x59) = 1;
  param_1[0xc] = "TBAA Pilot Memory Operations";
  param_1[0xd] = 0;
  param_1[0xf] = param_1 + 0x11;
  param_1[0x31] = param_1 + 0x33;
  *(undefined4 *)((long)param_1 + 0x84) = 0x10;
  *(undefined4 *)((long)param_1 + 0x194) = 0x10;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  param_1[0x57] = param_2;
  uVar11 = *param_2;
  param_1[0x58] = uVar11;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = uVar11;
  param_1[0x5d] = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 100) = 0x80;
  pvVar4 = operator_new(0x2000);
  param_1[0x62] = pvVar4;
  FUN_00670af4(param_1 + 0x62);
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)((long)param_1 + 0x349) = 1;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0x100;
  puVar5 = malloc(0x20);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0x6a] = puVar5;
  param_1[0x6b] = 4;
  *(uint *)(param_1 + 0x6d) = param_7 >> 1;
  *puVar5 = 0;
  puVar5[1] = 0;
  uVar11 = param_1[0x5c];
  puVar5[2] = 0;
  puVar5[3] = 0;
  *(undefined1 *)(param_1 + 0x6e) = param_3;
  *(undefined1 *)((long)param_1 + 0x371) = param_5;
  *(undefined1 *)((long)param_1 + 0x372) = param_4;
  local_80 = FUN_00f04f3c(uVar11);
  local_78 = FUN_00f04f48(param_1[0x5c]);
  local_68 = &local_58;
  local_5c = 1;
  if (*(char *)(param_1 + 0x6e) != '\0') {
    local_58 = local_78;
  }
  local_60 = (uint)(*(char *)(param_1 + 0x6e) != '\0');
  uVar11 = FUN_00f04e94(param_1[0x58]);
  uVar11 = FUN_00f07558(uVar11,local_68,local_60,0);
  local_10 = CONCAT62(local_10._2_6_,0x101);
  if (*(char *)*param_1 != '\0') {
    local_10 = CONCAT71(local_10._1_7_,3);
    local_20 = (char *)*param_1;
  }
  uVar13 = param_1[0x57];
  local_38 = (uint5)(uint)local_38;
  lVar6 = FUN_00f0bd04(0x80);
  FUN_00ec6a40(lVar6,uVar11,0,0xffffffff,&local_20,uVar13,&local_38);
  param_1[1] = lVar6;
  FUN_00ec4f80(lVar6);
  FUN_00ed90f4();
  lVar7 = FUN_00efcee8(lVar6,"function_metadata",0x11);
  if ((lVar7 == 0) ||
     (lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10), lVar7 == 0)) {
    uVar13 = **(undefined8 **)(lVar6 + 0x28);
    pcVar12 = operator_new(0x18);
    *pcVar12 = ' ';
    pcVar12[1] = '\x01';
    pcVar12[2] = '\0';
    pcVar12[3] = '\0';
    pcVar12[4] = '\0';
    pcVar12[5] = '\0';
    pcVar12[6] = '\0';
    pcVar12[7] = '\0';
    *(undefined8 *)(pcVar12 + 8) = uVar13;
    pcVar12[0x10] = '\0';
    pcVar12[0x11] = '\0';
    pcVar12[0x12] = '\0';
    pcVar12[0x13] = '\0';
    pcVar12[0x14] = '\0';
    pcVar12[0x15] = '\0';
    pcVar12[0x16] = '\0';
    pcVar12[0x17] = '\0';
    puVar5 = (undefined8 *)FUN_00ed90f4(uVar13);
    uVar11 = FUN_0102a4f4(*puVar5,0x80);
    *(undefined8 *)(pcVar12 + 0x10) = uVar11;
    FUN_00edb2d0(uVar13,pcVar12);
    local_20 = pcVar12;
    uVar11 = FUN_00ef5c94(uVar13,&local_20,1,0,1);
    FUN_00efcc8c(lVar6,"function_metadata",0x11,uVar11);
    lVar7 = *(long *)(pcVar12 + 0x10);
  }
  *(uint *)(lVar7 + 0x34) = *(uint *)(lVar7 + 0x34) | 0x20000000;
  local_70 = param_1[0x58];
  pcVar12 = (char *)param_1[0xc];
  if (pcVar12 == (char *)0x0) {
    sVar8 = 0;
  }
  else {
    sVar8 = strlen(pcVar12);
  }
  uVar11 = FUN_00eec530(&local_70,pcVar12,sVar8);
  uVar13 = FUN_00eec564(&local_70,"Pilot Store",0xb,uVar11,0);
  param_1[0xe] = uVar13;
  local_10 = CONCAT62(local_10._2_6_,0x100);
  uVar14 = param_1[0x58];
  uVar13 = param_1[1];
  local_20 = "entry";
  local_10._0_1_ = 3;
  pvVar4 = operator_new(0x40);
  FUN_00e7e364(pvVar4,uVar14,&local_20,uVar13,0);
  param_1[2] = pvVar4;
  param_1[0x5a] = pvVar4;
  param_1[0x55] = 0;
  param_1[0x5b] = (long)pvVar4 + 0x28;
  if (*(char *)(param_1 + 0x6e) == '\0') {
    FUN_0070f9d8(auStack_50,param_1[0x57]);
    switch(param_6) {
    case 0:
      pcVar12 = "gl_mali_rmu_data_area_ptr_vert";
      break;
    case 1:
      pcVar12 = "gl_mali_rmu_data_area_ptr_frag";
      break;
    default:
      pcVar12 = "gl_mali_rmu_data_area_ptr_tese";
      break;
    case 3:
      pcVar12 = "gl_mali_rmu_data_area_ptr_comp";
      break;
    case 4:
      pcVar12 = "gl_mali_rmu_data_area_ptr_tesc";
      break;
    case 6:
      pcVar12 = "gl_mali_rmu_data_area_ptr_geom";
    }
    FUN_0070fb04(auStack_50,pcVar12,0x1e);
    FUN_0070fadc(auStack_50,0xffffffff);
    FUN_0070fc24(auStack_50,100);
    FUN_0070fc14(auStack_50,1);
    FUN_0070fb58(auStack_50,3,3,1);
    FUN_0070fc04(auStack_50,8);
    uVar11 = FUN_00ef5ed8(param_1[0x58],local_48);
    lVar6 = FUN_00ec6cdc(param_1[0x57],0x53c,0,0);
    local_10._0_2_ = 0x101;
    _local_38 = uVar11;
    pcVar12 = (char *)FUN_0075d9d0(puVar1,*(undefined8 *)(lVar6 + 0x18),lVar6,&local_38,1,&local_20,
                                   0);
    lVar6 = FUN_00ec6cdc(param_1[0x57],0x57f,&local_80,1);
    _local_38 = uVar11;
    uVar13 = FUN_00f04f3c(param_1[0x5c]);
    local_30 = FUN_00e9566c(uVar13,8,0);
    local_10 = CONCAT62(local_10._2_6_,0x101);
    uVar13 = FUN_0075d9d0(puVar1,*(undefined8 *)(lVar6 + 0x18),lVar6,&local_38,2,&local_20,0);
    lVar6 = FUN_00ec6cdc(param_1[0x57],0x5aa,&local_78,1);
    local_20 = pcVar12;
    local_18 = uVar13;
    uVar13 = FUN_00f04f3c(param_1[0x5c]);
    local_10 = FUN_00e9566c(uVar13,0xffffffff,0);
    local_28 = 1;
    local_27 = 1;
    local_8 = uVar11;
    uVar11 = FUN_0075d9d0(puVar1,*(undefined8 *)(lVar6 + 0x18),lVar6,&local_20,4,&local_38,0);
    param_1[0x56] = 0;
    param_1[3] = uVar11;
  }
  else {
    lVar6 = param_1[1];
    if ((*(ushort *)(lVar6 + 0x12) & 1) != 0) {
      FUN_00ec527c(lVar6);
    }
    uVar14 = *(undefined8 *)(lVar6 + 0x58);
    uVar13 = FUN_00f09308(local_78,1);
    pcVar12 = (char *)FUN_00eec564(&local_70,"Pilot Load",10,uVar11,0);
    local_18 = 0;
    local_20 = pcVar12;
    uVar11 = FUN_00eec6a4(&local_70,"Pilot Constant Memory",0x15,&local_20,1);
    uVar11 = FUN_00eec800(&local_70,uVar11,pcVar12,0,1);
    param_1[0xd] = uVar11;
    bVar3 = *(char *)((long)param_1 + 0x371) == '\0';
    uVar11 = 0x20;
    if (bVar3) {
      uVar11 = 0x18;
    }
    uVar10 = 0x38;
    if (bVar3) {
      uVar10 = 0x30;
    }
    uVar9 = FUN_00f04f48(param_1[0x5c]);
    uVar10 = FUN_00e9566c(uVar9,uVar10,0);
    local_10._0_2_ = 0x101;
    uVar10 = FUN_003c1f60(puVar1,uVar14,uVar10,&local_20,0,0);
    param_1[3] = uVar10;
    local_10._0_2_ = 0x101;
    uVar10 = FUN_003c55a0(puVar1,0x2f,uVar10,uVar13,&local_20);
    param_1[3] = uVar10;
    uVar10 = FUN_00770e94(param_1,uVar10,"fau_buffer_addr",0xf);
    param_1[3] = uVar10;
    uVar10 = FUN_00f04f48(param_1[0x5c]);
    uVar11 = FUN_00e9566c(uVar10,uVar11,0);
    local_10 = CONCAT62(local_10._2_6_,0x101);
    uVar10 = FUN_003c1f60(puVar1,uVar14,uVar11,&local_20,0,0);
    param_1[0x56] = uVar10;
    uVar11 = uVar13;
    if (*(char *)((long)param_1 + 0x371) == '\0') {
      uVar11 = FUN_00f09308(uVar13,1);
    }
    local_10 = CONCAT62(local_10._2_6_,0x101);
    uVar11 = FUN_003c55a0(puVar1,0x2f,uVar10,uVar11,&local_20);
    param_1[0x56] = uVar11;
    if (*(char *)((long)param_1 + 0x371) == '\0') {
      uVar11 = FUN_00770e94(param_1,uVar11,"uniform_remap_ptr",0x11);
      cVar2 = *(char *)((long)param_1 + 0x371);
      param_1[0x56] = uVar11;
    }
    else {
      uVar11 = FUN_00770e94(param_1,uVar11,"srt_root_and_size",0x11);
      cVar2 = *(char *)((long)param_1 + 0x371);
      param_1[0x56] = uVar11;
    }
    if (cVar2 == '\0') {
      if (*(char *)((long)param_1 + 0x372) != '\0') {
        uVar11 = FUN_00f04f48(param_1[0x5c]);
        uVar11 = FUN_00e9566c(uVar11,0x38,0);
        local_10._0_2_ = 0x101;
        uVar11 = FUN_003c1f60(puVar1,uVar14,uVar11,&local_20,0,0);
        local_10._0_2_ = 0x101;
        uVar11 = FUN_003c55a0(puVar1,0x2f,uVar11,uVar13,&local_20);
        uVar11 = FUN_00770e94(param_1,uVar11,"RSD_ptr",7);
        uVar13 = FUN_00f04f48(param_1[0x5c]);
        uVar13 = FUN_00e9566c(uVar13,0x10,0);
        local_10._0_2_ = 0x101;
        uVar11 = FUN_003c1f60(puVar1,uVar11,uVar13,&local_20,0,0);
        uVar13 = FUN_00f04f24(param_1[0x5c]);
        uVar13 = FUN_00f09308(uVar13,1);
        local_10._0_2_ = 0x101;
        uVar11 = FUN_003c55a0(puVar1,0x2f,uVar11,uVar13,&local_20);
        uVar11 = FUN_00770e94(param_1,uVar11,"number_uniform_buffers",0x16);
        param_1[0x55] = uVar11;
        local_10 = CONCAT62(local_10._2_6_,0x101);
        uVar11 = FUN_003c55a0(puVar1,0x26,uVar11,local_80,&local_20);
        param_1[0x55] = uVar11;
      }
    }
    else {
      uVar14 = FUN_00f04f48(param_1[0x5c]);
      uVar14 = FUN_00e9566c(uVar14,0xffffffffffffffc0,0);
      local_10._0_2_ = 0x101;
      uVar11 = FUN_003c32a0(puVar1,uVar11,uVar14,&local_20);
      param_1[0x56] = uVar11;
      local_10 = CONCAT62(local_10._2_6_,0x100);
      local_20 = "srt_root";
      local_10 = CONCAT71(local_10._1_7_,3);
      uVar11 = FUN_003c55a0(puVar1,0x2f,uVar11,uVar13,&local_20);
      param_1[0x56] = uVar11;
    }
  }
  uVar11 = FUN_00f06fbc(param_1[0x58],8);
  uVar11 = FUN_00f0849c(uVar11,0x200);
  uVar13 = param_1[3];
  uVar11 = thunk_FUN_00f09308(uVar11,1);
  local_10._0_2_ = 0x101;
  uVar11 = FUN_003c55a0(puVar1,0x2f,uVar13,uVar11,&local_20);
  param_1[3] = uVar11;
  if (*(char *)((long)param_1 + 0x372) == '\0') {
    param_1[0x53] = 0;
  }
  else {
    uVar11 = FUN_00f04f48(param_1[0x5c]);
    uVar11 = FUN_00e9566c(uVar11,0x8000000000000000,0);
    param_1[0x53] = uVar11;
    if (*(char *)((long)param_1 + 0x372) != '\0') {
      uVar13 = FUN_00f09308(local_80,1);
      local_10._0_2_ = 0x101;
      uVar11 = FUN_003c55a0(puVar1,0x2f,uVar11,uVar13,&local_20);
      param_1[0x54] = uVar11;
      goto LAB_00772bdc;
    }
  }
  param_1[0x54] = 0;
LAB_00772bdc:
  if (local_68 != &local_58) {
    free(local_68);
  }
  return;
}

