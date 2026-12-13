// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00645c9c
// address: 0x645c9c
// body: available
// range: 0x645c9c-0x646893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00645c9c(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,char param_7)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  uint *local_108;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58 [6];
  undefined8 local_40 [4];
  uint local_20 [2];
  long local_18;
  undefined4 local_10;
  
  FUN_00fd1d68(0xd4c00000,local_40);
  uVar10 = FUN_00fcdbec();
  FUN_00fd5fac(&local_18,local_40,uVar10);
  FUN_00fce240(local_40);
  lVar2 = local_18;
  lVar11 = FUN_00fcdc28();
  if (lVar2 == lVar11) {
    FUN_00fd4a20(local_58,&local_18);
    uVar6 = local_58[2];
  }
  else {
    FUN_00fd1234();
    uVar6 = local_58[2];
  }
  local_58[2] = uVar6;
  if (uVar6 < 0x41) {
    local_40[0] = CONCAT44(local_58[1],local_58[0]);
  }
  else {
    iVar3 = FUN_00fd9f6c(local_58);
    if (uVar6 - iVar3 < 0x41) {
      local_40[0] = *(undefined8 *)CONCAT44(local_58[1],local_58[0]);
    }
    else {
      local_40[0] = 0xffffffffffffffff;
    }
    if ((void *)CONCAT44(local_58[1],local_58[0]) != (void *)0x0) {
      operator_delete__((void *)CONCAT44(local_58[1],local_58[0]));
    }
  }
  FUN_005deeac(&local_18);
  FUN_00fd1d68(0xcac00000,local_58);
  FUN_00fd5fac(&local_18,local_58,uVar10);
  FUN_00fce240(local_58);
  if (local_18 == lVar11) {
    FUN_00fd4a20(local_58,&local_18);
    uVar6 = local_58[2];
  }
  else {
    FUN_00fd1234();
    uVar6 = local_58[2];
  }
  local_58[2] = uVar6;
  if (uVar6 < 0x41) {
    local_40[1] = CONCAT44(local_58[1],local_58[0]);
  }
  else {
    iVar3 = FUN_00fd9f6c(local_58);
    if (uVar6 - iVar3 < 0x41) {
      local_40[1] = *(undefined8 *)CONCAT44(local_58[1],local_58[0]);
    }
    else {
      local_40[1] = 0xffffffffffffffff;
    }
    if ((void *)CONCAT44(local_58[1],local_58[0]) != (void *)0x0) {
      operator_delete__((void *)CONCAT44(local_58[1],local_58[0]));
    }
  }
  FUN_005deeac(&local_18);
  FUN_00fd1d68(0xc0c00000,local_58);
  FUN_00fd5fac(&local_18,local_58,uVar10);
  FUN_00fce240(local_58);
  if (local_18 == lVar11) {
    FUN_00fd4a20(local_58,&local_18);
    uVar6 = local_58[2];
  }
  else {
    FUN_00fd1234();
    uVar6 = local_58[2];
  }
  local_58[2] = uVar6;
  if (uVar6 < 0x41) {
    local_40[2] = CONCAT44(local_58[1],local_58[0]);
  }
  else {
    iVar3 = FUN_00fd9f6c(local_58);
    if (uVar6 - iVar3 < 0x41) {
      local_40[2] = *(undefined8 *)CONCAT44(local_58[1],local_58[0]);
    }
    else {
      local_40[2] = 0xffffffffffffffff;
    }
    if ((void *)CONCAT44(local_58[1],local_58[0]) != (void *)0x0) {
      operator_delete__((void *)CONCAT44(local_58[1],local_58[0]));
    }
  }
  FUN_005deeac(&local_18);
  FUN_00fd1d68(0xbf000000,local_58);
  FUN_00fd5fac(&local_18,local_58,uVar10);
  FUN_00fce240(local_58);
  if (local_18 == lVar11) {
    FUN_00fd4a20(local_58,&local_18);
    uVar6 = local_58[2];
  }
  else {
    FUN_00fd1234();
    uVar6 = local_58[2];
  }
  if (uVar6 < 0x41) {
    local_40[3] = CONCAT44(local_58[1],local_58[0]);
  }
  else {
    iVar3 = FUN_00fd9f6c(local_58);
    if (uVar6 - iVar3 < 0x41) {
      local_40[3] = *(undefined8 *)CONCAT44(local_58[1],local_58[0]);
    }
    else {
      local_40[3] = 0xffffffffffffffff;
    }
    if ((void *)CONCAT44(local_58[1],local_58[0]) != (void *)0x0) {
      operator_delete__((void *)CONCAT44(local_58[1],local_58[0]));
    }
  }
  puVar13 = local_58;
  FUN_005deeac(&local_18);
  local_108 = local_20;
  uVar12 = 0;
  FUN_006326bc(param_2,param_3,param_5,&local_80,0,0);
  uVar4 = FUN_00a828cc(param_3,&PTR_PTR_0139ce40,"",0);
  FUN_00645c04(param_2,local_80,uVar4,*(undefined1 *)(param_1 + 0xdd));
  local_20[0] = param_4;
  local_58[0] = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  do {
    local_108 = local_108 + 1;
    puVar13 = puVar13 + 1;
    uVar5 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
    *puVar13 = uVar5;
    FUN_006326bc(param_2,param_3,local_20[uVar12],&local_78,0,0);
    uVar10 = FUN_006315c8(param_2,0x1e8,&local_7c);
    uVar10 = FUN_0062efb8(uVar10,local_78);
    uVar10 = FUN_0062efb8(uVar10,uVar4);
    uVar10 = FUN_0062e534(uVar10,local_40[uVar12]);
    FUN_00631698(uVar10,0x41);
    uVar6 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
    uVar7 = local_7c;
    if (uVar12 < 2) {
      if (*(char *)(param_1 + 0xd9) == '\0') {
        uVar10 = FUN_006315c8(param_2,799,&local_74);
        uVar10 = FUN_0062efb8(uVar10,uVar7);
        FUN_00631698(uVar10,0);
        uVar10 = FUN_006315c8(param_2,0x3dc,&local_70);
        uVar10 = FUN_0062efb8(uVar10,local_74);
        uVar10 = FUN_0062e534(uVar10,0x18);
        FUN_00631698(uVar10,0);
        uVar10 = FUN_006315c8(param_2,0x2b4,&local_5c);
        uVar10 = FUN_0062efb8(uVar10,local_70);
        uVar10 = FUN_0062e534(uVar10,0);
        uVar10 = FUN_0062efb8(uVar10,local_70);
        uVar10 = FUN_0062e534(uVar10,0);
        FUN_00631698(uVar10,0x54);
        uVar10 = FUN_006315c8(param_2,0x2b4,&local_6c);
        uVar10 = FUN_0062efb8(uVar10,local_70);
        uVar10 = FUN_0062e534(uVar10,0x28);
        uVar10 = FUN_0062efb8(uVar10,local_5c);
        uVar10 = FUN_0062e534(uVar10,0);
        FUN_00631698(uVar10,0x66);
        uVar10 = FUN_006315c8(param_2,0x3dc,&local_68);
        uVar10 = FUN_0062e534(uVar10,0);
        uVar10 = FUN_0062efb8(uVar10,local_6c);
        FUN_00631698(uVar10,0);
        uVar10 = FUN_006315c8(param_2,0x228,&local_64);
        uVar10 = FUN_0062efb8(uVar10,uVar7);
        uVar10 = FUN_0062e534(uVar10,0x3f800000);
        uVar10 = FUN_0062efb8(uVar10,local_68);
        FUN_00631698(uVar10,0);
        uVar10 = FUN_006315c8(param_2,0x1a7,&local_60);
        uVar10 = FUN_0062efb8(uVar10,local_64);
        FUN_00631698(uVar10,0x8c);
        FUN_0063128c(param_2,0x7a8);
        FUN_0062bd74(param_2,uVar6);
        uVar10 = FUN_0062efb8(param_2,local_60);
        uVar10 = FUN_0062e534(uVar10,0);
        uVar10 = FUN_0062efb8(uVar10,local_6c);
        FUN_00631698(uVar10,0xb5);
      }
      else {
        uVar8 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
        uVar9 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
        FUN_0063128c(param_2,9);
        FUN_0062bd74(param_2,uVar9);
        FUN_00631698(param_2,0);
        FUN_0063128c(param_2,8);
        FUN_0062bd74(param_2,uVar8);
        uVar10 = FUN_0062efb8(param_2,uVar9);
        uVar10 = FUN_0062efb8(uVar10,uVar7);
        uVar10 = FUN_0062e534(uVar10,1);
        FUN_00631698(uVar10,0);
        uVar10 = FUN_006315c8(param_2,0x2d9,&local_5c);
        uVar10 = FUN_0062efb8(uVar10,uVar8);
        FUN_00631698(uVar10,0);
        FUN_0063128c(param_2,0x280);
        FUN_0062bd74(param_2,uVar6);
        uVar10 = FUN_0062efb8(param_2,local_5c);
        FUN_00631698(uVar10,0x8c);
      }
      if ((int)uVar12 == 0) {
        *puVar13 = uVar6;
      }
      else {
        FUN_0063128c(param_2,0x678);
        FUN_0062bd74(param_2,uVar5);
        uVar5 = local_58[1];
        uVar10 = FUN_0062e794(param_2,local_58[1],0);
        uVar10 = FUN_0062ea5c(uVar10,uVar5,0);
        uVar10 = FUN_0062e794(uVar10,uVar6,0);
        uVar10 = FUN_0062ea5c(uVar10,uVar6,0);
        uVar10 = FUN_0062e534(uVar10,0);
        FUN_00631698(uVar10,0);
        uVar6 = *puVar13;
      }
    }
    else {
      uVar10 = FUN_006315c8(param_2,0x1a7,&local_60);
      uVar10 = FUN_0062efb8(uVar10,local_7c);
      FUN_00631698(uVar10,0x8c);
      uVar7 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
      uVar8 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
      FUN_0063128c(param_2,9);
      FUN_0062bd74(param_2,uVar7);
      FUN_00631698(param_2,0);
      FUN_0063128c(param_2,8);
      FUN_0062bd74(param_2,uVar8);
      uVar10 = FUN_0062efb8(param_2,uVar7);
      uVar10 = FUN_0062efb8(uVar10,local_60);
      uVar10 = FUN_0062e534(uVar10,1);
      FUN_00631698(uVar10,0);
      uVar10 = FUN_006315c8(param_2,0x2d0,&local_5c);
      uVar10 = FUN_0062e534(uVar10,0);
      FUN_00631698(uVar10,0);
      FUN_0063128c(param_2,8);
      FUN_0062bd74(param_2,uVar6);
      uVar10 = FUN_0062efb8(param_2,uVar8);
      uVar10 = FUN_0062efb8(uVar10,local_5c);
      uVar10 = FUN_0062e534(uVar10,3);
      FUN_00631698(uVar10,0);
      FUN_0063128c(param_2,0x678);
      FUN_0062bd74(param_2,uVar5);
      uVar1 = puVar13[-1];
      uVar10 = FUN_0062e794(param_2,uVar1,0);
      uVar10 = FUN_0062ea5c(uVar10,uVar1,0);
      uVar10 = FUN_0062e794(uVar10,uVar6,0);
      uVar10 = FUN_0062ea5c(uVar10,uVar6,0);
      uVar10 = FUN_0062e534(uVar10,0);
      FUN_00631698(uVar10,0);
      uVar6 = uVar5;
    }
    uVar7 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
    if (*(char *)(param_1 + 0xcf) == '\0') {
      FUN_0063128c(param_2,0x3af);
      FUN_0062bd74(param_2,uVar7);
      uVar10 = FUN_0062efb8(param_2,uVar6);
      uVar10 = FUN_0062efb8(uVar10,param_5);
      FUN_00631698(uVar10,0);
    }
    else {
      FUN_00631908(param_2,param_3,uVar7,uVar6,param_5);
    }
    uVar12 = uVar12 + 1;
    uVar6 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
    *local_108 = uVar6;
    FUN_00645260(param_2,param_3,uVar6,param_4,uVar7);
  } while (uVar12 != 4);
  uVar4 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  FUN_00632094(param_2,param_3,0x359,uVar4,local_10,param_5,0x53,0);
  if (param_7 == '\0') {
    FUN_0063128c(param_2,0x678);
    FUN_0062bd74(param_2,param_6);
    uVar10 = FUN_0062e794(param_2,local_58[4],0);
    uVar10 = FUN_0062ea5c(uVar10,local_58[4],0);
    uVar10 = FUN_0062e794(uVar10,uVar4,0);
    uVar10 = FUN_0062ea5c(uVar10,uVar4,0);
    uVar10 = FUN_0062e534(uVar10,0);
    FUN_00631698(uVar10,0);
    return;
  }
  uVar7 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  uVar8 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  uVar9 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_2,9);
  FUN_0062bd74(param_2,uVar8);
  FUN_00631698(param_2,0);
  uVar10 = FUN_006315c8(param_2,0x2ff,&local_60);
  uVar10 = FUN_0062e534(uVar10,0);
  uVar10 = FUN_0062e794(uVar10,param_5,0);
  uVar10 = FUN_0062e794(uVar10,uVar4,0);
  FUN_00631698(uVar10,0);
  FUN_0063128c(param_2,8);
  FUN_0062bd74(param_2,uVar9);
  uVar10 = FUN_0062efb8(param_2,uVar8);
  uVar10 = FUN_0062efb8(uVar10,local_60);
  uVar10 = FUN_0062e534(uVar10,1);
  FUN_00631698(uVar10,0);
  uVar10 = FUN_006315c8(param_2,0x2ff,&local_5c);
  uVar10 = FUN_0062e534(uVar10,0);
  uVar10 = FUN_0062ea5c(uVar10,param_5,0);
  uVar10 = FUN_0062e794(uVar10,uVar4,0);
  FUN_00631698(uVar10,0);
  FUN_0063128c(param_2,8);
  FUN_0062bd74(param_2,uVar7);
  uVar10 = FUN_0062efb8(param_2,uVar9);
  uVar10 = FUN_0062efb8(uVar10,local_5c);
  uVar10 = FUN_0062e534(uVar10,3);
  FUN_00631698(uVar10,0);
  FUN_00645260(param_2,param_3,param_6,local_10,uVar7);
  return;
}

