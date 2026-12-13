// 功能：功能未能确认；函数体调用了 FUN_008d13b4、FUN_00a5f49c。
// rea decompile_all
// name: FUN_008d1744
// address: 0x8d1744
// body: available
// range: 0x8d1744-0x8d1d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008d1744(long *param_1,undefined8 *param_2,long param_3,ulong param_4,uint param_5,
                 long param_6)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined1 uVar9;
  code *pcVar10;
  ulong uVar11;
  ulong *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  uint local_20;
  int local_1c;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  sVar1 = *(short *)(param_3 + 0x18);
  if (sVar1 < 0) {
LAB_008d191c:
    FUN_008d13b4(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((sVar1 == 10) || (sVar1 == 0x21)) {
    local_10 = *(long *)(param_3 + 0x50);
    if (*(uint *)(local_10 + 0x20) < 0x41) {
      local_20 = CONCAT31(local_20._1_3_,1);
      uVar11 = (ulong)(0x40 - *(uint *)(local_10 + 0x20));
      local_10 = (*(long *)(local_10 + 0x18) << (uVar11 & 0x3f)) >> (uVar11 & 0x3f);
      local_20 = local_20 & 0xfff000ff;
      local_18 = 0;
      FUN_00a5f49c(param_2[1],*param_2,&local_20);
      return;
    }
    local_20 = CONCAT31(local_20._1_3_,2);
    local_20 = local_20 & 0xfff000ff;
    local_18 = 0;
    FUN_00a5f49c(param_2[1],*param_2,&local_20);
    return;
  }
  if (sVar1 == 0xb || sVar1 == 0x22) {
    uVar6 = param_2[1];
    uVar9 = 3;
    uVar7 = *param_2;
LAB_008d1948:
    local_20 = CONCAT31(local_20._1_3_,uVar9);
    local_10 = *(undefined8 *)(param_3 + 0x50);
    local_20 = local_20 & 0xfff000ff;
    local_18 = 0;
    FUN_00a5f49c(uVar6,uVar7,&local_20);
    return;
  }
  if (sVar1 != 8) {
    if (sVar1 != 9) {
      if (((ushort)(sVar1 - 0xcU) < 2) || ((ushort)(sVar1 - 0x23U) < 2)) {
        local_20 = CONCAT31(local_20._1_3_,10);
        local_10 = *(undefined8 *)(param_3 + 0x50);
        local_1c = (int)*(undefined8 *)(param_3 + 0x58);
        local_20 = local_20 & 0xfff00000 | (uint)*(byte *)(param_3 + 0x60) << 8 | 10;
        local_18 = 0;
        local_8 = CONCAT44(local_8._4_4_,(int)((ulong)*(undefined8 *)(param_3 + 0x58) >> 0x20));
        FUN_00a5f49c(param_2[1],*param_2);
        return;
      }
      if (sVar1 == 5) {
        FUN_008cf2e0(param_2,*(undefined8 *)(param_3 + 0x50),0);
        return;
      }
      if ((sVar1 == 0xe) || (sVar1 == 0x25)) {
        FUN_008cf328(param_2,*(undefined4 *)(param_3 + 0x4c));
        return;
      }
      if ((sVar1 == 0xf) || (sVar1 == 0x26)) {
        FUN_008cf410(param_2,*(undefined4 *)(param_3 + 0x4c),*(undefined1 *)(param_3 + 0x50));
        return;
      }
      if ((sVar1 == 0x10) || (sVar1 == 0x27)) {
        iVar4 = *(int *)(param_3 + 0x5c);
        uVar13 = *(uint *)(param_3 + 0x58);
        uVar6 = FUN_007c964c(param_3);
        if (iVar4 == 0) {
          uVar7 = FUN_00a4f330(*param_1);
          iVar4 = FUN_00ea1aec(uVar7,uVar6);
          if (iVar4 == 0) {
            uVar7 = FUN_00a4f330(*param_1);
            iVar4 = FUN_0074a0f0(uVar7,uVar6);
          }
        }
        if (*(int *)(param_3 + 0x58) < 0) {
          uVar3 = FUN_00a534c0(*(undefined8 *)(*param_1 + 0x40),*(undefined8 *)(param_3 + 0x50),
                               iVar4);
        }
        else {
          uVar3 = FUN_00a5299c(*(undefined8 *)(*param_1 + 0x40),*(undefined8 *)(param_3 + 0x50),
                               iVar4);
        }
        FUN_008cf368(param_2,uVar3,uVar13 & 0x7fffffff,*(undefined1 *)(param_3 + 0x60));
        return;
      }
      if ((sVar1 == 0x11) || (sVar1 == 0x28)) {
        FUN_008cf458(param_2,*(undefined8 *)(param_3 + 0x50),*(undefined1 *)(param_3 + 0x58));
        return;
      }
      if (sVar1 == 0x2a) {
        FUN_008cf4fc(param_2,*(undefined8 *)(param_3 + 0x50),0);
        return;
      }
      if ((sVar1 == 0x12) || (sVar1 == 0x29)) {
        FUN_008cf4a8(param_2,*(undefined8 *)(param_3 + 0x50),*(undefined8 *)(param_3 + 0x58),
                     *(undefined1 *)(param_3 + 0x60));
        return;
      }
      if (sVar1 == 0x2b) {
        FUN_008cf3bc(param_2,*(undefined4 *)(param_3 + 0x50),*(undefined8 *)(param_3 + 0x58),
                     *(undefined1 *)(param_3 + 0x4c));
        return;
      }
      goto LAB_008d191c;
    }
    uVar6 = param_2[1];
    uVar9 = 0xc;
    uVar7 = *param_2;
    goto LAB_008d1948;
  }
  iVar4 = *(int *)(param_3 + 0x4c);
  uVar8 = (uint)*(byte *)(*(long *)(param_3 + 0x28) + (param_4 & 0xffffffff) * 0x10);
  uVar13 = 0;
  if ((uVar8 == 0) || (lVar14 = ((long *)param_1[4])[(long)(int)uVar8 + 0xe], lVar14 == 0)) {
    if (param_6 == 0) goto LAB_008d1a28;
    lVar14 = param_1[3];
    uVar6 = FUN_00b257ec(param_1[2],param_6,param_5,lVar14,*param_1);
    FUN_00b37020(lVar14,uVar6);
  }
  else {
    pcVar10 = *(code **)(*(long *)param_1[4] + 0x130);
    if (pcVar10 != (code *)&LAB_00620a30) {
      lVar14 = (*pcVar10)();
    }
    if (param_6 == 0) goto LAB_008d1a28;
    lVar15 = param_1[3];
    uVar6 = FUN_00b257ec(param_1[2],param_6,param_5,lVar15,*param_1);
    lVar15 = FUN_00b37020(lVar15,uVar6);
    if (((lVar14 == 0 || lVar15 == 0) || (lVar14 == lVar15)) || (-1 < iVar4)) {
    }
    else {
      iVar2 = FUN_00a828cc(param_1[1],lVar15,"",0);
      lVar14 = param_1[5];
      uVar6 = *(undefined8 *)(lVar14 + 0x38);
      puVar12 = (ulong *)param_1[6];
      puVar5 = (ulong *)FUN_00a510d4(uVar6,*(long *)(param_1[2] + 8) + 0x3c0,param_3 + 0x40,0);
      FUN_00a240d8(lVar14 + 0x10,puVar5);
      uVar11 = *puVar12;
      puVar5[1] = (ulong)puVar12;
      *puVar5 = *puVar5 & 7 | uVar11 & 0xfffffffffffffff8;
      *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar5;
      *puVar12 = (ulong)puVar5 | *puVar12 & 7;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      local_1c = iVar2;
      FUN_00a5f49c(puVar5,uVar6,&local_20);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0;
      local_1c = iVar4;
      FUN_00a5f49c(puVar5,uVar6,&local_20);
      iVar4 = iVar2;
    }
  }
  if (*(ushort *)(param_6 + 2) <= param_5) {
    uVar13 = ((uint)*(undefined8 *)(param_6 + 8) ^ 1) & 1;
  }
LAB_008d1a28:
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = uVar13 << 0x19;
  local_1c = iVar4;
  FUN_00a5f49c(param_2[1],*param_2,&local_20);
  return;
}

