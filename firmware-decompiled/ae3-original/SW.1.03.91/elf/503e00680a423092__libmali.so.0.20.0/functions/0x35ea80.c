// 功能：功能未能确认；可见对 SUB84、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0035ea80
// address: 0x35ea80
// body: available
// range: 0x35ea80-0x35ee13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0035ea80(long param_1,long param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  size_t __n;
  undefined1 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined1 uVar12;
  long local_e0;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [4];
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  undefined8 local_8;
  
  cVar5 = FUN_0035ce80();
  if (cVar5 != '\0') {
    uVar7 = FUN_00362b20(param_1,param_2,param_3,param_4);
    return uVar7;
  }
  local_c8 = 0;
  local_b0 = 0;
  uStack_78 = 0;
  local_8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  lVar11 = *(long *)(param_1 + 0x50);
  local_a0 = lVar11 + 8;
  local_80 = 0xffffffff;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  _local_10 = (ulong)*(byte *)(param_2 + 0x78) << 0x10;
  if (*(byte *)(param_2 + 0x78) == 0) {
    bVar2 = *(byte *)(*(long *)(param_1 + 0x58) + 0x38);
    local_98 = local_a0;
  }
  else {
    local_98 = lVar11 + 0x3b0;
    bVar2 = *(byte *)(*(long *)(param_1 + 0x58) + 0x38);
  }
  uVar9 = (uint)bVar2;
  local_d0 = param_3;
  local_a8 = param_4;
  if ((bVar2 >> 4 & 1) == 0) {
    uVar6 = 1;
    if (*(char *)(param_1 + 0x4028) == '\0') {
      uVar6 = *(undefined1 *)(param_2 + 0x84);
    }
    __n = FUN_00361c20(param_1,uVar6);
    lVar10 = _local_10;
  }
  else {
    __n = (ulong)*(uint *)(param_1 + 0x48) << 8;
    lVar10 = _local_10;
  }
  _local_10 = lVar10;
  if ((bVar2 & 0x14) == 0) {
    uVar7 = FUN_003a5fa0(local_98,&local_b8,__n + 0xc0,6);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    local_c8 = local_b8;
    local_c0 = local_b0;
    local_8 = CONCAT71(local_8._1_7_,1);
    memset((void *)(local_b8 + 0xc0),0,__n);
  }
  else {
    local_10[2] = (char)((ulong)lVar10 >> 0x10);
    if (local_10[2] == '\0') {
      uVar6 = (bVar2 & 4) != 0;
      if ((bool)uVar6) {
        local_10 = SUB84(lVar10,0);
        _local_10 = CONCAT14(1,local_10);
        uStack_a = (undefined2)((ulong)lVar10 >> 0x30);
        _local_10 = (uint6)_local_10;
        uVar4 = 3;
        uVar12 = 2;
        local_e0 = 0x240;
        lVar10 = 0xc0;
        uVar7 = 0x180;
      }
      else {
        uVar12 = 1;
        uVar4 = 2;
        lVar10 = 0;
        uVar7 = 0xc0;
        local_e0 = 0x180;
      }
      uVar7 = FUN_003a5fa0(local_98,&local_c8,uVar7,6);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if ((bVar2 >> 4 & 1) != 0) {
        _local_10 = CONCAT16(uVar6,_local_10);
        _local_10 = CONCAT17(uVar12,_local_10);
        lVar10 = local_e0;
        uVar6 = uVar4;
      }
      uVar7 = FUN_003a5fa0(lVar11 + 0x3b0,&local_b8,lVar10 + __n,6);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      local_8 = CONCAT71(local_8._1_7_,uVar6);
      memset((void *)(local_b8 + lVar10),0,__n);
    }
    else {
      uVar7 = FUN_003a5fa0(lVar11 + 0x3b0,&local_b8,__n + 0x3c0,6);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      _local_10 = CONCAT14(1,local_10);
      _local_10 = CONCAT15(2,_local_10);
      _local_10 = CONCAT16(3,_local_10);
      _local_10 = CONCAT17(4,_local_10);
      local_8 = CONCAT71(local_8._1_7_,5);
      local_c8 = local_b8;
      local_c0 = local_b0;
      memset((void *)(local_b8 + 0x3c0),0,__n);
    }
  }
  if ((((((bVar2 >> 5 & 1) == 0) || (*(char *)(param_2 + 0x7a) != '\0')) ||
       (*(long *)(param_1 + 0x58) == 0)) ||
      (uVar1 = *(uint *)(*(long *)(param_1 + 0x58) + 0x120), (uVar1 >> 1 & 1) == 0)) ||
     ((*(char *)(param_2 + 0x7c) != '\0' && ((uVar1 >> 4 & 1) != 0)))) {
    uVar9 = uVar9 & 0xffffffdf;
  }
  uVar8 = 1;
  do {
    while (uVar1 = (uVar9 | 0x40) &
                   ((uVar9 | 0x40) - (1 << (ulong)((int)uVar8 + 1U & 0x1f)) ^ 0xffffffff),
          uVar3 = 0x1f - (int)LZCOUNT(uVar1), uVar1 != 0) {
      uVar7 = (**(code **)(&DAT_0134b9e0 + uVar8 * 8))(param_1,param_2,&local_d0,uVar3);
      uVar8 = (ulong)uVar3;
      if (((int)uVar7 != 0) || (uVar3 == 6)) goto LAB_0035ec90;
    }
    uVar7 = (**(code **)(&DAT_0134b9e0 + uVar8 * 8))(param_1,param_2,&local_d0,0xffffffff);
    uVar8 = 0xffffffff;
  } while ((int)uVar7 == 0);
LAB_0035ec90:
  if ((local_10[2] != '\0') || ((uVar9 & 0x1c) != 0)) {
    *(undefined1 *)(param_3 + 0x20) = 1;
  }
  if ((int)uVar7 == 0) {
    FUN_00360580(param_1,param_3);
    return 0;
  }
  return uVar7;
}

