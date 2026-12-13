// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00982f74
// address: 0x982f74
// body: available
// range: 0x982f74-0x98349b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00982f74(long param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  uint3 local_10;
  undefined1 uStack_d;
  undefined2 local_c;
  undefined2 local_a;
  long local_8;
  
  lVar4 = FUN_0097e2e8(param_1,*(undefined2 *)(param_3 + 2),param_2);
  lVar8 = (ulong)*(uint *)(param_3 + 8) * 8;
  if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x10) != 0) {
    auVar14 = FUN_00ef0c6c();
    if (auVar14._8_8_ != 0) {
      FUN_009813d8(param_1,lVar4,3,auVar14._0_8_,auVar14._8_8_);
    }
    lVar8 = (ulong)*(uint *)(param_3 + 8) << 3;
  }
  if (*(long *)(param_3 + (0x18 - lVar8)) != 0) {
    FUN_00982f3c(param_1,lVar4);
  }
  if (*param_3 == '\x0f') {
    pcVar6 = param_3;
  }
  else {
    pcVar6 = *(char **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
  }
  if (*(int *)(param_3 + 0x18) != 0) {
    FUN_0097ec28(param_1,lVar4,*(int *)(param_3 + 0x18),pcVar6);
  }
  if ((*(short *)(param_3 + 2) == 0x1c) && ((*(uint *)(param_3 + 0x1c) >> 5 & 1) != 0)) {
    puVar7 = (undefined8 *)FUN_0097e1d0(param_1 + 0x58);
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
    FUN_0097e9e0(param_1,puVar7,0,&local_10,0x12);
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
    FUN_0097e9e0(param_1,puVar7,0,&local_10,6);
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
    FUN_0097e9e0(param_1,puVar7,0,&local_10,0x10);
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xf);
    FUN_0097e9e0(param_1,puVar7,0,&local_10,*(undefined8 *)(param_3 + 0x28));
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
    FUN_0097e9e0(param_1,puVar7,0,&local_10,0x1c);
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
    FUN_0097e9e0(param_1,puVar7,0,&local_10,6);
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
    FUN_0097e9e0(param_1,puVar7,0,&local_10,0x22);
    FUN_00980788(param_1,lVar4,0x38,puVar7);
  }
  else {
    uVar11 = *(ulong *)(param_3 + 0x20);
    uVar5 = FUN_0099e034(param_3);
    if ((uVar11 == uVar5) || (uVar5 == 0)) {
      uVar13 = *(ulong *)(param_3 + 0x28) >> 3;
      if (*(uint *)(param_3 + 0x30) >> 3 != 0) {
        _local_10 = CONCAT13(uStack_d,0x10000);
        _local_10 = CONCAT22(stack0xfffffffffffffff2,0xf);
        FUN_0097e9e0(param_1,lVar4 + 8,0x88,&local_10,*(uint *)(param_3 + 0x30) >> 3);
      }
      uVar3 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
      if (uVar3 < 3) goto LAB_009833f8;
LAB_00983108:
      local_10 = (uint3)(ushort)local_10;
      FUN_0097e9e0(param_1,lVar4 + 8,0x38,&local_10,uVar13);
    }
    else {
      lVar8 = lVar4 + 8;
      if (*(char *)(*(long *)(param_1 + 0xd0) + 0xed1) != '\0') {
        local_10 = (uint3)(ushort)local_10;
        FUN_0097e9e0(param_1,lVar8,0xb,&local_10,uVar5 >> 3);
      }
      local_10 = (uint3)(ushort)local_10;
      FUN_0097e9e0(param_1,lVar8,0xd,&local_10,uVar11);
      uVar9 = *(ulong *)(param_3 + 0x28);
      if (*(char *)(*(long *)(param_1 + 0xd0) + 0xed1) == '\0') {
        uVar13 = uVar9 & (uint)-(int)uVar5;
        local_10 = (uint3)(ushort)local_10;
        FUN_0097e9e0(param_1,lVar8,0x6b,&local_10);
      }
      else {
        uVar13 = ((ulong)(uint)-(int)uVar5 & uVar5 + uVar9) - uVar5;
        lVar12 = uVar9 - uVar13;
        pcVar6 = (char *)FUN_009507a4(*(undefined8 *)(param_1 + 0xc0));
        if (*pcVar6 == '\0') {
          lVar12 = (uVar5 - uVar11) - lVar12;
        }
        local_10 = (uint3)(ushort)local_10;
        FUN_0097e9e0(param_1,lVar8,0xc,&local_10,lVar12);
      }
      uVar13 = uVar13 >> 3;
      uVar3 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
      if (uVar3 < 3) {
LAB_009833f8:
        puVar7 = (undefined8 *)FUN_0097e1d0(param_1 + 0x58);
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        local_10 = 0x1000b;
        FUN_0097e9e0(param_1,puVar7,0,&local_10,0x23);
        _local_10 = CONCAT13(uStack_d,0x10000);
        _local_10 = CONCAT22(stack0xfffffffffffffff2,0xf);
        FUN_0097e9e0(param_1,puVar7,0,&local_10,uVar13);
        FUN_00980788(param_1,lVar4,0x38,puVar7);
      }
      else if (*(char *)(*(long *)(param_1 + 0xd0) + 0xed1) != '\0') goto LAB_00983108;
    }
  }
  uVar2 = *(uint *)(param_3 + 0x1c);
  uVar10 = 2;
  uVar1 = uVar2 & 3;
  if (uVar1 != 2) {
    if (uVar1 == 1) {
      _local_10 = CONCAT13(uStack_d,0x10000);
      _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
      FUN_0097e9e0(param_1,lVar4 + 8,0x32,&local_10,3);
      uVar2 = *(uint *)(param_3 + 0x1c);
      goto joined_r0x00983338;
    }
    if (uVar1 != 3) goto joined_r0x00983338;
    uVar10 = 1;
  }
  _local_10 = CONCAT13(uStack_d,0x10000);
  _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
  FUN_0097e9e0(param_1,lVar4 + 8,0x32,&local_10,uVar10);
  uVar2 = *(uint *)(param_3 + 0x1c);
joined_r0x00983338:
  if ((uVar2 >> 5 & 1) != 0) {
    uStack_d = (undefined1)((uint)_local_10 >> 0x18);
    _local_10 = CONCAT13(uStack_d,0x10000);
    _local_10 = CONCAT22(stack0xfffffffffffffff2,0xb);
    FUN_0097e9e0(param_1,lVar4 + 8,0x4c,&local_10,1);
  }
  if (((*(char **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x20) != (char *)0x0) &&
      (**(char **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x20) == '\x1b')) &&
     (lVar8 = FUN_0097d5f8(param_1), lVar8 != 0)) {
    _local_10 = 6;
    local_c = 0x3fed;
    local_a = 0x13;
    local_8 = lVar8;
    FUN_0097e44c(lVar4 + 8,param_1 + 0x58,&local_10);
  }
  if ((*(uint *)(param_3 + 0x1c) >> 6 & 1) != 0) {
    FUN_00980090(param_1,lVar4,0x34);
  }
  return lVar4;
}

