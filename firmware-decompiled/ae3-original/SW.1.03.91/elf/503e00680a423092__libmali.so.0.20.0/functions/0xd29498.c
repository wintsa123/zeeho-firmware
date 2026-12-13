// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d29498
// address: 0xd29498
// body: available
// range: 0xd29498-0xd29a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d29498(long param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  byte bVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long local_1f8 [2];
  undefined8 *local_1e8;
  undefined **local_1e0;
  uint local_1d8;
  undefined1 local_1d4;
  undefined2 local_1d0;
  undefined6 uStack_1ce;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  char local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [128];
  undefined1 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined8 *local_f0;
  uint local_e8;
  undefined1 local_e4;
  undefined1 local_e0;
  undefined1 uStack_df;
  undefined6 uStack_de;
  uint local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  char local_a8;
  undefined1 auStack_a0 [8];
  int local_98;
  undefined1 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  plVar15 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  lVar7 = FUN_00e42f98(plVar15,param_4);
  if (lVar7 != 0) {
    uVar10 = FUN_00e985c8(*param_2,lVar7 + -1,0);
    return uVar10;
  }
  bVar1 = *(byte *)(plVar15 + 2);
  if (bVar1 < 0x18) {
    if ((bVar1 != 5) || (*(short *)((long)plVar15 + 0x12) != 0x21)) goto LAB_00d296a8;
  }
  else if (bVar1 != 0x39) {
    if (bVar1 != 0x50) {
LAB_00d296a8:
      cVar3 = FUN_00e41fdc(param_2);
      if (cVar3 == '\0') {
        return 0;
      }
      uVar10 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar15 + 0x10),plVar15,"strlenfirst");
      local_e0 = 1;
      uStack_df = 1;
      uVar10 = FUN_003c55a0(param_3,0x26,uVar10,*param_2,&local_f0);
      return uVar10;
    }
    lVar7 = FUN_00e42f98(plVar15[-6],param_4);
    lVar8 = FUN_00e42f98(plVar15[-3],param_4);
    if ((lVar8 == 0) || (lVar7 == 0)) goto LAB_00d296a8;
    puVar16 = *(undefined8 **)(param_1 + 0x20);
    FUN_00ec4f80(*puVar16);
    lVar9 = FUN_00ed9340();
    if (lVar9 == 0) {
      FUN_00ec4f80(*puVar16);
      plVar13 = (long *)FUN_00edb344();
      cVar3 = (**(code **)(*plVar13 + 0x30))();
      if (cVar3 == '\0') goto LAB_00d2964c;
    }
    FUN_00eb2d88(&local_f0,"instcombine","simplify-libcalls",0x11,param_2);
    FUN_00eb35e4(&local_f0,"folded strlen(select) to select of constants",0x2c);
    local_1e0 = &PTR_LAB_013ad3b0;
    local_1d8 = local_e8;
    local_1d4 = local_e4;
    local_1b8 = local_c8;
    local_198 = local_a8;
    uStack_1c0 = uStack_d0;
    local_1b0 = local_c0;
    uStack_1a8 = uStack_b8;
    if (local_a8 != '\0') {
      local_1a0 = local_b0;
    }
    local_190 = auStack_180;
    local_188 = 0;
    local_184 = 4;
    if (local_98 != 0) {
      FUN_00ab5020(&local_190,auStack_a0);
    }
    local_100 = local_10;
    local_fc = local_c;
    local_f8 = local_8;
    local_1e0 = &PTR_LAB_01386fa0;
    FUN_00b103b0(&local_f0);
    FUN_00dd6928(puVar16,&local_1e0);
    FUN_00b103b0(&local_1e0);
LAB_00d2964c:
    lVar9 = plVar15[-9];
    uVar10 = FUN_00e985c8(*param_2,lVar7 + -1,0);
    uVar11 = FUN_00e985c8(*param_2,lVar8 + -1,0);
    local_e0 = 1;
    uStack_df = 1;
    uVar10 = FUN_00d1eb70(param_3,lVar9,uVar10,uVar11,&local_f0);
    return uVar10;
  }
  cVar3 = FUN_00e429f0(plVar15,param_4);
  if (cVar3 == '\0') {
    return 0;
  }
  if ((*(byte *)((long)plVar15 + 0x17) >> 6 & 1) == 0) {
    plVar13 = plVar15 + ((ulong)*(uint *)((long)plVar15 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar13 = (long *)plVar15[-1];
  }
  cVar3 = FUN_00e42aa8(*plVar13,local_1f8,param_4,0);
  if (cVar3 == '\0') {
    return 0;
  }
  if (local_1f8[0] == 0) {
    puVar16 = (undefined8 *)0x0;
  }
  else {
    if (local_1e8 == (undefined8 *)0x0) {
      return 0;
    }
    puVar16 = (undefined8 *)0x0;
    while (lVar7 = FUN_00e8fa60(local_1f8[0],(int)puVar16 + (int)local_1f8[1]), lVar7 != 0) {
      puVar16 = (undefined8 *)((long)puVar16 + 1);
      if (puVar16 == local_1e8) {
        return 0;
      }
    }
    if (puVar16 == (undefined8 *)0xffffffffffffffff) {
      return 0;
    }
  }
  if ((*(byte *)((long)plVar15 + 0x17) >> 6 & 1) == 0) {
    plVar13 = plVar15 + ((ulong)*(uint *)((long)plVar15 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar13 = (long *)plVar15[-1];
  }
  puVar17 = (undefined8 *)plVar13[6];
  FUN_00e50a14(&local_f0,puVar17,*(undefined8 *)(param_1 + 0x10),0,0,param_2,0,0,1);
  if (local_e8 < 0x41) {
    local_f0 = (undefined8 *)~(ulong)local_f0;
    FUN_00620e88(&local_f0);
  }
  else {
    FUN_00fd9788(&local_f0);
  }
  lVar7 = FUN_00eff740(plVar15);
  uVar4 = local_e8;
  puVar12 = local_f0;
  lVar7 = *(long *)(lVar7 + 0x20);
  uVar14 = 1L << (ulong)(local_e8 - 1 & 0x3f);
  if (local_e8 < 0x41) {
    if ((uVar14 & (ulong)local_f0) == 0) goto LAB_00d299e4;
  }
  else if (((uVar14 & local_f0[local_e8 - 1 >> 6]) == 0) &&
          (iVar6 = FUN_00fd9f6c(&local_f0), uVar4 - iVar6 < 0x41)) {
    puVar12 = (undefined8 *)*puVar12;
LAB_00d299e4:
    if (puVar12 <= puVar16) goto LAB_00d29914;
  }
  if ((*(byte *)((long)plVar15 + 0x11) >> 1 & 1) != 0) {
    if ((*(byte *)((long)plVar15 + 0x17) >> 6 & 1) == 0) {
      plVar15 = plVar15 + ((ulong)*(uint *)((long)plVar15 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar15 = (long *)plVar15[-1];
    }
    if ((*(char *)(*plVar15 + 0x10) == '\x03') && ((undefined8 *)(lVar7 + -1) == puVar16)) {
LAB_00d29914:
      _local_1d0 = CONCAT62(uStack_1ce,0x101);
      uVar10 = *param_2;
      uVar4 = FUN_00f04d88(*puVar17);
      uVar5 = FUN_00f04d88(uVar10);
      if (uVar4 < uVar5) {
        puVar17 = (undefined8 *)FUN_003c55a0(param_3,0x27,puVar17,uVar10,&local_1e0);
        uVar10 = *param_2;
      }
      else if (uVar5 < uVar4) {
        puVar17 = (undefined8 *)FUN_003c55a0(param_3,0x25,puVar17,uVar10,&local_1e0);
        uVar10 = *param_2;
      }
      uVar10 = FUN_00e985c8(uVar10,puVar16,0);
      _local_1d0 = CONCAT62(uStack_1ce,0x101);
      uVar10 = FUN_00d06314(param_3,uVar10,puVar17,&local_1e0,0,0);
      if ((0x40 < local_d8) &&
         (pvVar2 = (void *)CONCAT62(uStack_de,CONCAT11(uStack_df,local_e0)), pvVar2 != (void *)0x0))
      {
        operator_delete__(pvVar2);
      }
      if (local_e8 < 0x41) {
        return uVar10;
      }
      if (local_f0 == (undefined8 *)0x0) {
        return uVar10;
      }
      operator_delete__(local_f0);
      return uVar10;
    }
  }
  if ((0x40 < local_d8) &&
     (pvVar2 = (void *)CONCAT62(uStack_de,CONCAT11(uStack_df,local_e0)), pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
    uVar4 = local_e8;
  }
  if (uVar4 < 0x41) {
    return 0;
  }
  if (local_f0 == (undefined8 *)0x0) {
    return 0;
  }
  operator_delete__(local_f0);
  return 0;
}

