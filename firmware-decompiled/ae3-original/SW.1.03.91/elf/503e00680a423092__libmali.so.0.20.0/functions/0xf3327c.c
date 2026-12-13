// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f3327c
// address: 0xf3327c
// body: available
// range: 0xf3327c-0xf33883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f3327c(long param_1,long param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar8;
  long lVar7;
  long lVar9;
  long lVar10;
  undefined8 local_60;
  undefined8 local_58;
  void *local_50;
  uint local_48;
  undefined1 auStack_40 [8];
  long local_38;
  long local_30;
  char *local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined6 uStack_e;
  
  uVar6 = **(uint **)(param_1 + 0x30);
  if (uVar6 == 0xd) {
    bVar1 = true;
    FUN_00f31728(param_1 + 0x28);
    uVar6 = **(uint **)(param_1 + 0x30);
  }
  else {
    bVar1 = false;
    if (uVar6 == 0xc) {
      FUN_00f31728(param_1 + 0x28);
      uVar6 = **(uint **)(param_1 + 0x30);
    }
  }
  if (uVar6 == 1) {
    local_20 = (char *)(param_1 + 0x70);
    local_10 = 4;
    uStack_f = 1;
    uVar2 = FUN_00f50948(param_1,&local_20,0,0);
    return uVar2;
  }
  if ((uVar6 & 0xfffffffb) != 2 && uVar6 != 4) {
    local_20 = "unexpected token in directive";
    uStack_f = 1;
    local_10 = 3;
    uVar2 = FUN_00f50948(param_1,&local_20,0,0);
    return uVar2;
  }
  lVar4 = FUN_00fcdc28();
  if (param_2 == lVar4) {
    FUN_00fd316c(&local_38,param_2);
  }
  else {
    FUN_00fce0ec(&local_38,param_2);
  }
  lVar5 = FUN_00f50040(param_1);
  local_60 = *(undefined8 *)(lVar5 + 8);
  local_58 = *(undefined8 *)(lVar5 + 0x10);
  if (**(int **)(param_1 + 0x30) == 2) {
    iVar3 = FUN_01005c68(&local_60,"infinity",8);
    if ((iVar3 == 0) || (iVar3 = FUN_01005c68(&local_60,&DAT_011ca628,3), iVar3 == 0)) {
      if (param_2 == lVar4) {
        FUN_00fd3200(&local_18,lVar4,0);
      }
      else {
        FUN_00fce134(&local_18,param_2);
      }
      if (CONCAT44(uStack_14,local_18) == lVar4) {
        FUN_00fd455c(&local_18,0);
      }
      else {
        FUN_00fd1f18(&local_18,0);
      }
      if (local_38 == lVar4) {
        if (lVar4 != CONCAT44(uStack_14,local_18)) goto LAB_00f33678;
        if (local_30 != 0) {
          FUN_00f2c628();
        }
        FUN_00fd3800(&local_38,&local_18);
      }
      else if (lVar4 == CONCAT44(uStack_14,local_18)) {
LAB_00f33678:
        FUN_005deeac(&local_38);
        if (lVar4 == CONCAT44(uStack_14,local_18)) {
          FUN_00fd3800(&local_38,&local_18);
        }
        else {
          FUN_00fce1f4(&local_38,&local_18);
        }
      }
      else {
        FUN_00fcdf0c(&local_38,&local_18);
      }
      if (lVar4 == CONCAT44(uStack_14,local_18)) {
        if (CONCAT62(uStack_e,CONCAT11(uStack_f,local_10)) != 0) {
          FUN_00f2c628();
        }
      }
      else {
        FUN_00fce240(&local_18);
      }
    }
    else {
      iVar3 = FUN_01005c68(&local_60,&DAT_011ca630,3);
      if (iVar3 != 0) {
        uStack_f = 1;
        local_20 = "invalid floating point literal";
        local_10 = 3;
        uVar2 = FUN_00f50948(param_1,&local_20,0,0);
        goto LAB_00f333e0;
      }
      local_48 = 0x40;
      local_50 = (void *)0xffffffffffffffff;
      FUN_00620e88(&local_50);
      if (param_2 == lVar4) {
        FUN_00fd3200(&local_18,lVar4,0);
      }
      else {
        FUN_00fce134(&local_18,param_2);
      }
      if (lVar4 == CONCAT44(uStack_14,local_18)) {
        FUN_00fd488c(&local_18,0,0,&local_50);
      }
      else {
        FUN_00fcdcfc(&local_18,0,0,&local_50);
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if (lVar4 == local_38) {
        lVar5 = CONCAT44(uStack_14,local_18);
        if (lVar4 != lVar5) {
          if (local_30 != 0) {
            FUN_00f2c628();
            lVar5 = CONCAT44(uStack_14,local_18);
          }
          goto LAB_00f337dc;
        }
        if (local_30 != 0) {
          FUN_00f2c628();
        }
LAB_00f33834:
        FUN_00fd3800(&local_38,&local_18);
      }
      else if (lVar4 == CONCAT44(uStack_14,local_18)) {
        FUN_00fce240(&local_38);
        lVar5 = CONCAT44(uStack_14,local_18);
LAB_00f337dc:
        if (lVar4 == lVar5) goto LAB_00f33834;
        FUN_00fce1f4(&local_38,&local_18);
      }
      else {
        FUN_00fcdf0c(&local_38,&local_18);
      }
      FUN_005deeac(&local_18);
    }
  }
  else {
    iVar3 = FUN_00fd609c(auStack_40,local_60,local_58,0);
    if (iVar3 == 1) {
      uStack_f = 1;
      local_20 = "invalid floating point literal";
      local_10 = 3;
      uVar2 = FUN_00f50948(param_1,&local_20,0,0);
      goto LAB_00f333e0;
    }
  }
  if (bVar1) {
    if (lVar4 == local_38) {
      FUN_00fd3970(&local_38);
    }
    else {
      FUN_00fcf3ec();
    }
  }
  FUN_00f31ad4(param_1);
  if (local_38 == lVar4) {
    FUN_00fd4a20(&local_20,&local_38);
  }
  else {
    FUN_00fd1234(&local_20,&local_38);
  }
  if ((0x40 < *(uint *)(param_3 + 1)) && ((void *)*param_3 != (void *)0x0)) {
    operator_delete__((void *)*param_3);
  }
  *param_3 = local_20;
  *(undefined4 *)(param_3 + 1) = local_18;
  uVar2 = 0;
LAB_00f333e0:
  if (local_38 != lVar4) {
    FUN_00fce240(&local_38);
    return uVar2;
  }
  if (local_30 == 0) {
    return uVar2;
  }
  lVar4 = local_30 + *(long *)(local_30 + -8) * 0x20;
  while (lVar5 = lVar4, local_30 != lVar4) {
    while (lVar4 = lVar5 + -0x20, *(long *)(lVar5 + -0x18) != local_38) {
      FUN_00fce240(lVar5 + -0x18);
      lVar5 = lVar4;
      if (local_30 == lVar4) goto LAB_00f33448;
    }
    lVar5 = *(long *)(lVar5 + -0x10);
    if (lVar5 != 0) {
      lVar9 = lVar5 + *(long *)(lVar5 + -8) * 0x20;
      while (lVar10 = lVar9, lVar5 != lVar9) {
        while (lVar9 = lVar10 + -0x20, *(long *)(lVar10 + -0x18) != local_38) {
          FUN_00fce240(lVar10 + -0x18);
          lVar10 = lVar9;
          if (lVar5 == lVar9) goto LAB_00f334b8;
        }
        lVar10 = *(long *)(lVar10 + -0x10);
        if (lVar10 != 0) {
          lVar7 = lVar10 + *(long *)(lVar10 + -8) * 0x20;
          while (lVar8 = lVar7, lVar10 != lVar7) {
            while( true ) {
              lVar7 = lVar8 + -0x20;
              if (*(long *)(lVar8 + -0x18) == local_38) break;
              FUN_00fce240(lVar8 + -0x18);
              lVar8 = lVar7;
              if (lVar10 == lVar7) goto LAB_00f334fc;
            }
            if (*(long *)(lVar8 + -0x10) != 0) {
              FUN_00f2c628(*(long *)(lVar8 + -0x10));
            }
          }
LAB_00f334fc:
          operator_delete__((void *)(lVar10 + -8));
        }
      }
LAB_00f334b8:
      operator_delete__((void *)(lVar5 + -8));
    }
  }
LAB_00f33448:
  operator_delete__((void *)(local_30 + -8));
  return uVar2;
}

