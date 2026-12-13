// 功能：功能未能确认；可见对 memcmp、std::__throw_out_of_range 的调用。
// rea decompile_all
// name: FUN_005c0204
// address: 0x5c0204
// body: available
// range: 0x5c0204-0x5c071f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_005c0204(long param_1,long *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t __size;
  uint uVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  puVar9 = (undefined8 *)param_2[6];
  if (puVar9 != (undefined8 *)0x0) goto LAB_005c0234;
  param_2[0x19] = param_2[0x19] + 200;
  lVar8 = param_2[0xf];
  lVar5 = (lVar8 + 7U & 0xfffffffffffffff8) - lVar8;
  if ((ulong)(param_2[0x10] - lVar8) < lVar5 + 200U) {
    uVar10 = *(uint *)(param_2 + 0x12);
    __size = 0x40000000000;
    if (uVar10 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar10 >> 7) & 0x3f);
    }
    pcVar6 = malloc(__size);
    if (pcVar6 == (char *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar10 = *(uint *)(param_2 + 0x12);
    }
    local_18 = pcVar6;
    if (*(uint *)((long)param_2 + 0x94) <= uVar10) {
      FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
      uVar10 = *(uint *)(param_2 + 0x12);
    }
    puVar9 = (undefined8 *)((ulong)(pcVar6 + 7) & 0xfffffffffffffff8);
    *(char **)(param_2[0x11] + (ulong)uVar10 * 8) = local_18;
    *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
    param_2[0x10] = (long)(pcVar6 + __size);
    param_2[0xf] = (long)(puVar9 + 0x19);
  }
  else {
    puVar9 = (undefined8 *)(lVar8 + lVar5);
    param_2[0xf] = (long)(puVar9 + 0x19);
  }
  if (puVar9 != (undefined8 *)0x0) {
    puVar9[1] = param_2;
    *puVar9 = &PTR_LAB_01362fc0;
    lVar8 = *param_2;
    puVar11 = *(undefined8 **)(lVar8 + 0x28);
    local_30 = puVar11;
    local_28 = FUN_00ed90f4(*puVar11);
    local_7 = 1;
    local_18 = "module_metadata";
    local_8 = 3;
    lVar5 = FUN_00efdacc(puVar11,&local_18);
    if (lVar5 == 0) {
      local_20 = 0;
LAB_005c0604:
      auVar12 = FUN_00f0c9c8(lVar8);
      if ((auVar12._8_8_ < 7) || (iVar3 = memcmp(auVar12._0_8_,"__entry",7), iVar3 != 0)) {
        uVar2 = 0xb;
      }
      else {
        uVar2 = 7;
      }
    }
    else {
      lVar5 = FUN_00ef12dc(lVar5,0);
      local_20 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
      if (local_20 == 0) goto LAB_005c0604;
      FUN_00ec4f80(lVar8);
      FUN_00ed90f4();
      lVar5 = FUN_00efcee8(lVar8,"function_metadata",0x11);
      if ((((lVar5 == 0) ||
           (lVar5 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10),
           lVar5 == 0)) || (lVar5 = *(long *)(lVar5 + 0x78), lVar5 == 0)) ||
         ((uVar2 = 0xb, *(char *)(lVar5 + 0x18) == '\0' &&
          (uVar2 = 10, *(char *)(lVar5 + 0x19) == '\0')))) {
        if ((local_20 != 0) && (*(long *)(local_20 + 0x10) == 0)) {
          FUN_005bccd8(&local_18,&local_30);
          if ((local_18._4_1_ != '\0') && (((int)local_18 == 3 || ((int)local_18 == 5)))) {
            uVar2 = 0;
            goto LAB_005c04c0;
          }
        }
        lVar5 = local_20;
        uVar2 = FUN_005bbd70(local_20);
        switch(uVar2) {
        case 0:
          uVar2 = 1;
          break;
        case 1:
          uVar2 = 2;
          break;
        case 2:
          uVar2 = 9;
          if (*(char *)(*(long *)(lVar5 + 0x58) + 2) == '\0') {
            uVar2 = 8;
          }
          break;
        case 3:
          uVar2 = 6;
          break;
        case 4:
          uVar2 = 4;
          break;
        case 5:
          uVar2 = 5;
          break;
        case 6:
          uVar2 = 3;
          break;
        default:
          uVar2 = FUN_005bc00c(lVar8);
        }
      }
    }
LAB_005c04c0:
    *(undefined4 *)(puVar9 + 2) = uVar2;
    puVar11 = *(undefined8 **)(*param_2 + 0x28);
    puVar9[3] = puVar11;
    uVar7 = FUN_00ed90f4(*puVar11);
    puVar9[4] = uVar7;
    local_7 = 1;
    local_18 = "module_metadata";
    local_8 = 3;
    lVar5 = FUN_00efdacc(puVar11,&local_18);
    if (lVar5 == 0) {
      uVar7 = 0;
    }
    else {
      lVar5 = FUN_00ef12dc(lVar5,0);
      uVar7 = *(undefined8 *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
    }
    puVar9[5] = uVar7;
    lVar5 = *param_2;
    puVar9[6] = lVar5;
    FUN_00ec4f80(lVar5);
    uVar7 = FUN_00ed90f4();
    puVar9[7] = uVar7;
    lVar5 = FUN_00efcee8(lVar5,"function_metadata",0x11);
    if (lVar5 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
    }
    puVar9[8] = uVar7;
    *(undefined1 *)(puVar9 + 9) = 0;
    *(undefined4 *)((long)puVar9 + 0x4c) = 0;
    *(undefined4 *)(puVar9 + 10) = 0;
    *(undefined4 *)((long)puVar9 + 0x54) = 0;
    uVar2 = FUN_00710e4c(puVar9,param_2);
    *(undefined4 *)(puVar9 + 0xb) = uVar2;
    *(undefined4 *)(puVar9 + 0xc) = 2;
    *(undefined4 *)(puVar9 + 0xe) = 0;
    puVar9[0x10] = puVar9 + 0xe;
    puVar9[0x11] = puVar9 + 0xe;
    *puVar9 = &PTR_FUN_01363020;
    puVar9[0x16] = puVar9 + 0x14;
    puVar9[0x17] = puVar9 + 0x14;
    puVar9[0xf] = 0;
    puVar9[0x12] = 0;
    *(undefined4 *)(puVar9 + 0x14) = 0;
    puVar9[0x15] = 0;
    puVar9[0x18] = 0;
    uVar2 = 4;
    if (*(char *)(param_2[2] + 0x188) == '\0') {
      uVar2 = 8;
    }
    *(undefined4 *)((long)puVar9 + 0x5c) = uVar2;
  }
  param_2[6] = (long)puVar9;
LAB_005c0234:
  cVar1 = FUN_005c4600(*(undefined8 *)(param_1 + 0x118));
  if (cVar1 == '\0') {
    lVar8 = *(long *)(param_1 + 0x130);
    lVar5 = param_1 + 0x128;
    if (lVar8 != 0) goto LAB_005c0254;
  }
  else if (*(long *)(param_1 + 0x130) != 0) {
    lVar5 = *(long *)(param_1 + 0x130);
    lVar8 = param_1 + 0x128;
    do {
      while (lVar4 = lVar5, *(int *)(lVar4 + 0x20) < 0x14) {
        lVar5 = *(long *)(lVar4 + 0x18);
        if (*(long *)(lVar4 + 0x18) == 0) goto LAB_005c02e4;
      }
      lVar5 = *(long *)(lVar4 + 0x10);
      lVar8 = lVar4;
    } while (*(long *)(lVar4 + 0x10) != 0);
LAB_005c02e4:
    if ((param_1 + 0x128 != lVar8) && (*(int *)(lVar8 + 0x20) < 0x15)) {
      iVar3 = *(int *)(lVar8 + 0x24);
LAB_005c0284:
      uVar10 = 0;
      if (param_3 == iVar3) {
        *param_4 = *(undefined4 *)(puVar9 + 10);
        uVar10 = *(uint *)(puVar9 + 10) >> 0x1f;
      }
      return uVar10;
    }
  }
LAB_005c02f8:
  auVar12 = std::__throw_out_of_range("map::at");
  do {
    lVar4 = *(long *)(auVar12._8_8_ + 0x18);
    lVar5 = auVar12._0_8_;
    while( true ) {
      lVar8 = lVar4;
      if (lVar8 == 0) {
        if ((param_1 + 0x128 == lVar5) || (0x17 < *(int *)(lVar5 + 0x20))) goto LAB_005c02f8;
        iVar3 = *(int *)(lVar5 + 0x24);
        goto LAB_005c0284;
      }
LAB_005c0254:
      auVar12._8_8_ = lVar8;
      auVar12._0_8_ = lVar5;
      if (*(int *)(lVar8 + 0x20) < 0x17) break;
      lVar4 = *(long *)(lVar8 + 0x10);
      lVar5 = lVar8;
    }
  } while( true );
}

