// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_005152c0
// address: 0x5152c0
// body: available
// range: 0x5152c0-0x5157b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_005152c0(long param_1,long param_2,long param_3,long param_4,uint param_5,byte param_6)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  byte bVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  uint local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20 [4];
  
  uVar11 = (uint)param_6;
  uVar3 = FUN_003e2da0(param_2,param_3);
  lVar8 = FUN_003e2e40(param_2);
  if (lVar8 == 0) {
    bVar14 = 0;
    bVar2 = 0;
  }
  else {
    bVar14 = *(byte *)(lVar8 + 0x44) >> 1 & 1;
    bVar2 = *(byte *)(lVar8 + 0x43) >> 1 & 3;
  }
  uVar18 = *(undefined8 *)(param_2 + 8);
  lVar8 = FUN_003f9280(uVar18);
  bVar1 = param_4 != 0;
  iVar7 = *(int *)(param_3 + 0x48);
  if ((bVar1) && (iVar7 == 0x13d)) {
    if (*(int *)(param_4 + 0x48) == 0x43) goto LAB_0051551c;
    param_3 = FUN_003e2100(param_3);
    iVar7 = *(int *)(param_3 + 0x48);
  }
  if (iVar7 == 0x13d) {
LAB_0051551c:
    if (bVar1) {
      param_5 = FUN_004cea40(param_4,0);
    }
    lVar8 = FUN_004c8ea0(param_3,param_5);
    return lVar8;
  }
  if (bVar14 == 0) {
    local_48 = FUN_003f3fc0(lVar8,uVar3,0,bVar2);
    uVar5 = *(undefined4 *)(param_3 + 0x44);
    if (!bVar1) goto LAB_005154a8;
LAB_00515394:
    uVar16 = *(undefined8 *)(param_1 + 0x10);
    uVar17 = *(undefined8 *)(param_1 + 200);
    uVar4 = FUN_0050b460(uVar5);
    uVar5 = FUN_0050b420(2,uVar4,1);
    if (*(int *)(param_4 + 0x48) != 0x43) {
      uVar6 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
      if ((uVar6 < uVar4) &&
         (param_4 = FUN_004d1660(uVar16,uVar17,0x3c,uVar5,param_4), param_4 == 0)) {
        return 0;
      }
      lVar9 = FUN_004ca5a0(uVar16,uVar17,local_48,1,uVar4);
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1720(uVar16,uVar17,0xc,*(undefined4 *)(lVar9 + 0x44),param_4,lVar9);
joined_r0x0051542c:
      if (lVar9 == 0) {
        return 0;
      }
      param_3 = FUN_004d1720(uVar16,uVar17,0,*(undefined4 *)(param_3 + 0x44),param_3,lVar9);
      goto joined_r0x005154f8;
    }
    uVar4 = FUN_004cea40(param_4,0);
    uVar5 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    if (uVar4 != 0) {
      lVar9 = FUN_004ca5a0(uVar16,uVar17,(ulong)local_48 * (ulong)uVar4,1,uVar5);
      goto joined_r0x0051542c;
    }
  }
  else {
    local_48 = FUN_003f9600(*(undefined4 *)(lVar8 + 0x18));
    uVar5 = *(undefined4 *)(param_3 + 0x44);
    if (bVar1) goto LAB_00515394;
LAB_005154a8:
    uVar17 = *(undefined8 *)(param_1 + 0x10);
    uVar16 = *(undefined8 *)(param_1 + 200);
    uVar5 = FUN_0050b460(uVar5);
    if (param_5 != 0) {
      lVar9 = FUN_004ca5a0(uVar17,uVar16,(ulong)local_48 * (ulong)param_5,1,uVar5);
      if (lVar9 == 0) {
        return 0;
      }
      param_3 = FUN_004d1720(uVar17,uVar16,0,*(undefined4 *)(param_3 + 0x44),param_3,lVar9);
joined_r0x005154f8:
      if (param_3 == 0) {
        return 0;
      }
    }
  }
  if (bVar14 == 0) {
    if (uVar11 == 0) {
      lVar8 = FUN_003de300(param_1,param_2,lVar8,param_3);
      return lVar8;
    }
    return param_3;
  }
  uVar5 = FUN_003f87c0(uVar18);
  lVar8 = FUN_003f90c0(*(undefined8 *)(param_1 + 8),lVar8,uVar5);
  if (lVar8 == 0) {
    return 0;
  }
  iVar7 = FUN_003f3fc0(lVar8,uVar3,1,bVar2);
  uVar17 = *(undefined8 *)(param_2 + 8);
  uVar18 = FUN_003f9280(uVar17);
  uVar16 = FUN_003f90c0(*(undefined8 *)(param_1 + 8),uVar18,1);
  uVar3 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
  uVar5 = FUN_003e3720(uVar18);
  uVar4 = FUN_003f87e0(uVar17);
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  FUN_004cd660(&local_30,0,uVar4);
  if (uVar4 == 0) {
    if (uVar11 != 0) {
LAB_00515770:
      lVar8 = FUN_004d52a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar4,
                           local_20);
      return lVar8;
    }
    FUN_004cd620(&local_40);
  }
  else {
    uVar13 = 0;
    lVar8 = param_3;
    iVar15 = iVar7;
    while( true ) {
      uVar10 = (ulong)uVar11;
      if (uVar11 == 0) {
        lVar8 = FUN_003de300(param_1,param_2,uVar16,lVar8);
        if (lVar8 == 0) {
          return 0;
        }
        auVar19 = FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar5,
                               local_30,uStack_28,lVar8);
        uVar10 = auVar19._8_8_;
        local_20[uVar13] = auVar19._0_8_;
        if (auVar19._0_8_ == 0) {
          return 0;
        }
      }
      else {
        local_20[uVar13] = lVar8;
      }
      if (uVar13 == uVar4 - 1) break;
      iVar12 = (int)uVar13;
      uVar13 = uVar13 + 1;
      if (iVar12 == -1) {
        lVar8 = param_3;
        iVar15 = iVar15 + iVar7;
      }
      else {
        lVar8 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200));
        if (lVar8 == 0) {
          return 0;
        }
        lVar8 = FUN_004d1720(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,
                             *(undefined4 *)(param_3 + 0x44),param_3,lVar8);
        iVar15 = iVar15 + iVar7;
        if (lVar8 == 0) {
          return 0;
        }
      }
    }
    if (uVar11 != 0) goto LAB_00515770;
    FUN_004cd620(&local_40,uVar10,iVar15,1,uVar3);
    uVar11 = (uVar4 - 0x10 & 0xfffffff0) + 0x10;
    if (uVar4 - 1 < 0xf) {
      uVar11 = 0;
    }
    else {
      uStack_38 = 0xf0e0d0c0b0a0908;
      local_40 = 0x706050403020100;
      if (uVar11 == uVar4) goto LAB_00515750;
    }
    do {
      *(char *)((long)local_20 + ((ulong)uVar11 - 0x20)) = (char)uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar4);
  }
LAB_00515750:
  lVar8 = FUN_004d0fa0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar5,local_40
                       ,uStack_38,uVar4,local_20);
  return lVar8;
}

