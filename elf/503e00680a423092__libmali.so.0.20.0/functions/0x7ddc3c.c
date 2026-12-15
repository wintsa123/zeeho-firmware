// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_007ddc3c
// address: 0x7ddc3c
// body: available
// range: 0x7ddc3c-0x7ddff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007ddc3c(long *param_1,long param_2,undefined8 param_3,int param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_118;
  int local_110;
  undefined4 uStack_10c;
  long local_108;
  undefined8 uStack_100;
  int local_f8;
  undefined4 uStack_f4;
  long local_f0;
  undefined8 uStack_e8;
  int local_e0;
  undefined4 uStack_dc;
  long local_d8;
  undefined8 uStack_d0;
  int local_c8;
  undefined4 uStack_c4;
  long local_c0;
  undefined8 uStack_b8;
  int local_b0;
  undefined4 uStack_ac;
  long local_a8;
  undefined8 uStack_a0;
  int local_98;
  undefined4 uStack_94;
  long local_90;
  undefined8 uStack_88;
  int local_80;
  undefined4 uStack_7c;
  long local_78;
  undefined8 uStack_70;
  int local_68;
  undefined4 uStack_64;
  long local_60;
  undefined8 uStack_58;
  int local_50;
  undefined4 uStack_4c;
  long local_48;
  undefined8 uStack_40;
  int local_38;
  undefined4 uStack_34;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar7 = *param_1;
  if ((lVar7 == param_2) && (local_168._0_4_ = (int)param_3, (int)param_1[1] == (int)local_168)) {
    return true;
  }
  if (param_4 == 0) {
    return false;
  }
  local_170 = param_2;
  local_168 = param_3;
  if (*(short *)(lVar7 + 0x18) != 2) {
    if (*(short *)(lVar7 + 0x18) != 0xca) {
      return false;
    }
    if ((*(byte *)(lVar7 + 0x1a) >> 3 & 1) == 0) {
      uVar4 = FUN_007ddc3c(*(undefined8 *)(lVar7 + 0x20),param_2,param_3,param_4 + -1);
      return (bool)uVar4;
    }
    return false;
  }
  uVar2 = *(ushort *)(lVar7 + 0x38);
  puVar8 = *(undefined8 **)(lVar7 + 0x20);
  puVar1 = puVar8 + (ulong)uVar2 * 5;
  puVar6 = (undefined8 *)FUN_007ddab0(puVar8,puVar1,&local_170,0);
  if (puVar1 != puVar6) {
    lVar7 = *(long *)(param_2 + 0x30);
    if (lVar7 != 0) {
      bVar3 = true;
      do {
        if ((int)local_168 == *(int *)(lVar7 + 8)) {
          if (!bVar3) goto LAB_007ddd54;
          bVar3 = false;
        }
        lVar7 = *(long *)(lVar7 + 0x20);
      } while (lVar7 != 0);
      if (!bVar3) {
        return true;
      }
    }
  }
LAB_007ddd54:
  _local_f8 = CONCAT44(uStack_10c,param_4);
  local_108 = local_170;
  uStack_100 = local_168;
  _local_e0 = CONCAT44(uStack_10c,param_4);
  local_d8 = local_170;
  uStack_d0 = local_168;
  lVar7 = ((long)((ulong)uVar2 * 0x28) >> 3) * -0x3333333333333333 >> 2;
  local_78 = local_170;
  uStack_70 = local_168;
  local_120 = local_170;
  uStack_118 = local_168;
  local_c0 = local_170;
  uStack_b8 = local_168;
  local_f0 = local_170;
  uStack_e8 = local_168;
  local_a8 = local_170;
  uStack_a0 = local_168;
  local_90 = local_170;
  uStack_88 = local_168;
  _local_c8 = CONCAT44(uStack_10c,param_4);
  _local_b0 = CONCAT44(uStack_10c,param_4);
  local_60 = local_170;
  uStack_58 = local_168;
  _local_98 = CONCAT44(uStack_10c,param_4);
  _local_80 = CONCAT44(uStack_10c,param_4);
  _local_68 = CONCAT44(uStack_10c,param_4);
  _local_50 = CONCAT44(uStack_10c,param_4);
  local_18 = local_170;
  uStack_10 = local_168;
  local_30 = local_170;
  uStack_28 = local_168;
  local_48 = local_170;
  uStack_40 = local_168;
  _local_38 = CONCAT44(uStack_10c,param_4);
  local_20 = CONCAT44(uStack_10c,param_4);
  local_8 = local_20;
  local_110 = param_4;
  if (lVar7 != 0) {
    puVar6 = puVar8;
    do {
      puVar8 = puVar6 + 0x14;
      local_160 = *puVar6;
      uStack_158 = puVar6[1];
      cVar5 = FUN_007ddc3c(&local_160,local_18,uStack_10,(int)local_8 + -1);
      if (cVar5 == '\0') {
        return puVar6 == puVar1;
      }
      local_150 = puVar6[5];
      uStack_148 = puVar6[6];
      cVar5 = FUN_007ddc3c(&local_150,local_18,uStack_10,(int)local_8 + -1);
      if (cVar5 == '\0') {
        return puVar1 == puVar6 + 5;
      }
      local_140 = puVar6[10];
      uStack_138 = puVar6[0xb];
      cVar5 = FUN_007ddc3c(&local_140,local_18,uStack_10,(int)local_8 + -1);
      if (cVar5 == '\0') {
        return puVar1 == puVar6 + 10;
      }
      local_130 = puVar6[0xf];
      uStack_128 = puVar6[0x10];
      cVar5 = FUN_007ddc3c(&local_130,local_18,uStack_10,(int)local_8 + -1);
      lVar7 = lVar7 + -1;
      if (cVar5 == '\0') {
        return puVar1 == puVar6 + 0xf;
      }
      puVar6 = puVar8;
    } while (lVar7 != 0);
  }
  lVar7 = ((long)puVar1 - (long)puVar8 >> 3) * -0x3333333333333333;
  if (lVar7 == 2) {
LAB_007ddfd0:
    cVar5 = FUN_007ddff8(&local_18,puVar8);
    if (cVar5 != '\0') goto LAB_007ddf78;
    puVar8 = puVar8 + 5;
  }
  else {
    if (lVar7 == 3) {
      cVar5 = FUN_007ddff8(&local_18,puVar8);
      if (cVar5 != '\0') {
        return puVar8 == puVar1;
      }
      puVar8 = puVar8 + 5;
      goto LAB_007ddfd0;
    }
    if (lVar7 != 1) {
      return true;
    }
  }
  cVar5 = FUN_007ddff8(&local_18,puVar8);
  if (cVar5 == '\0') {
    return true;
  }
LAB_007ddf78:
  return puVar1 == puVar8;
}

