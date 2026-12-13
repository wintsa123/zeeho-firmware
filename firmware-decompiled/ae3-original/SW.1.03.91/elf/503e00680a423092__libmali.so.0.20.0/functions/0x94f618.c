// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0094f618
// address: 0x94f618
// body: available
// range: 0x94f618-0x94fa77 inclusive
// range: 0x94fb74-0x94fdf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x94fc2c to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0094f618(long *param_1,undefined8 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 local_60;
  undefined8 local_58;
  undefined **local_50;
  uint local_48;
  undefined1 *local_40;
  uint local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  lVar14 = param_1[0x10];
  cVar2 = FUN_00e8e9b0(param_2);
  if ((cVar2 != '\0') || (bVar1 = *(byte *)(param_2 + 2), bVar1 == 9)) {
    lVar14 = FUN_00f82444(0,lVar14);
    return lVar14;
  }
  if (bVar1 == 0xd) {
    if (*(uint *)(param_2 + 4) < 0x41) {
      uVar10 = param_2[3];
    }
    else {
      uVar10 = *(undefined8 *)param_2[3];
    }
    lVar14 = FUN_00f82444(uVar10,lVar14);
    return lVar14;
  }
  if (bVar1 < 4) {
    uVar10 = FUN_00babe60(param_1[0xe],param_2);
LAB_0094f704:
    lVar14 = FUN_00f827e8(uVar10,0,lVar14,0);
    return lVar14;
  }
  if (bVar1 == 4) {
    puVar11 = (undefined8 *)FUN_00a744c4(param_1[0x13],param_2[-3]);
    uVar10 = *puVar11;
    goto LAB_0094f704;
  }
  switch(*(undefined2 *)((long)param_2 + 0x12)) {
  default:
    uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    puVar11 = (undefined8 *)FUN_00d82e4c(param_2,uVar10,0);
    if ((puVar11 == (undefined8 *)0x0) || (puVar11 == param_2)) {
      local_30 = &PTR_FUN_01396850;
      local_8 = &local_40;
      local_18 = 0;
      local_40 = &DAT_0140e830;
      local_10 = 1;
      local_20 = 0;
      local_28 = 0;
      FUN_005debd0(&local_30,"Unsupported expression in static initializer: ");
      if ((long *)param_1[0x12] == (long *)0x0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined8 *)(*(long *)param_1[0x12] + 0x28);
      }
      FUN_00e6dc0c(param_2,&local_30,0,uVar10);
      if (local_18 != local_28) {
        FUN_0101f120(&local_30);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00fec364(local_8,1);
    }
    goto LAB_0094fa5c;
  case 0xe:
    local_48 = 1;
    local_50 = (undefined **)0x0;
    uVar13 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    cVar2 = FUN_00d77cf4(uVar13,&local_60,&local_50,uVar10);
    if (cVar2 != '\0') {
      local_38 = 1;
      local_40 = (undefined1 *)0x0;
      uVar13 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
      uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
      cVar2 = FUN_00d77cf4(uVar13,&local_58,&local_40,uVar10);
      if (cVar2 != '\0') {
        plVar12 = (long *)(**(code **)(*(long *)param_1[0xe] + 0x18))((long *)param_1[0xe]);
        lVar6 = (**(code **)(*plVar12 + 0x78))(plVar12,local_60,local_58,param_1[0xe]);
        if (lVar6 == 0) {
          uVar10 = FUN_00babe60(param_1[0xe],local_60);
          uVar10 = FUN_00f827e8(uVar10,0,lVar14,0);
          uVar13 = FUN_00babe60(param_1[0xe],local_58);
          uVar13 = FUN_00f827e8(uVar13,0,lVar14,0);
          lVar6 = FUN_00f8256c(0x11,uVar10,uVar13,lVar14,0);
        }
        local_28._0_4_ = local_48;
        if (local_48 < 0x41) {
          local_30 = local_50;
        }
        else {
          FUN_00fd8bd8(&local_30,&local_50);
        }
        FUN_00fd90d4(&local_30,&local_40);
        uVar4 = (uint)local_28;
        local_28 = (ulong)local_28._4_4_ << 0x20;
        if (uVar4 < 0x41) {
          uVar15 = (ulong)(0x40 - uVar4);
          puVar8 = (undefined *)(((long)local_30 << (uVar15 & 0x3f)) >> (uVar15 & 0x3f));
        }
        else {
          puVar8 = *local_30;
          operator_delete__(local_30);
        }
        if ((0x40 < (uint)local_28) && (local_30 != (undefined **)0x0)) {
          operator_delete__(local_30);
        }
        if (puVar8 != (undefined *)0x0) {
          uVar10 = FUN_00f82444(puVar8,lVar14);
          lVar6 = FUN_00f8256c(0,lVar6,uVar10,lVar14,0);
        }
        if ((0x40 < local_38) && (local_40 != (undefined1 *)0x0)) {
          operator_delete__(local_40);
        }
        if (local_48 < 0x41) {
          return lVar6;
        }
        if (local_50 == (undefined **)0x0) {
          return lVar6;
        }
        operator_delete__(local_50);
        return lVar6;
      }
      if ((0x40 < local_38) && (local_40 != (undefined1 *)0x0)) {
        operator_delete__(local_40);
      }
    }
    if ((0x40 < local_48) && (local_50 != (undefined **)0x0)) {
      operator_delete__(local_50);
    }
  case 0xc:
  case 0x10:
  case 0x13:
  case 0x16:
  case 0x18:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    (**(code **)(*param_1 + 0xd8))
              (param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
    uVar10 = (**(code **)(*param_1 + 0xd8))
                       (param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                        3]);
    UNRECOVERED_JUMPTABLE =
         (code *)((long)*(short *)(&DAT_0128f4b0 +
                                  (ulong)(*(ushort *)((long)param_2 + 0x12) - 0xc) * 2) * 4 +
                 0x94f860);
                    /* WARNING: Could not recover jumptable at 0x0094f85c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar14 = (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,0x94f860,uVar10);
    return lVar14;
  case 0x21:
    uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    uVar4 = FUN_00e9f49c(uVar10,*param_2);
    local_28 = CONCAT44(local_28._4_4_,uVar4);
    if (uVar4 < 0x41) {
      local_30 = (undefined **)0x0;
    }
    else {
      FUN_00fd8a88(&local_30,0,0);
    }
    uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    FUN_00eff770(param_2,uVar10,&local_30);
    lVar9 = (**(code **)(*param_1 + 0xd8))
                      (param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
    uVar4 = (uint)local_28;
    if ((uint)local_28 < 0x41) {
      if (local_30 == (undefined **)0x0) {
        return lVar9;
      }
      puVar8 = (undefined *)
               (((long)local_30 << ((ulong)(0x40 - (uint)local_28) & 0x3f)) >>
               ((ulong)(0x40 - (uint)local_28) & 0x3f));
LAB_0094f9e0:
      uVar10 = FUN_00f82444(puVar8,lVar14);
      lVar9 = FUN_00f8256c(0,lVar9,uVar10,lVar14,0);
      if ((uint)local_28 < 0x41) {
        return lVar9;
      }
    }
    else {
      uVar5 = FUN_00fd9f6c(&local_30);
      if (uVar4 != uVar5) {
        puVar8 = *local_30;
        goto LAB_0094f9e0;
      }
    }
    if (local_30 != (undefined **)0x0) {
      operator_delete__(local_30);
    }
    break;
  case 0x25:
  case 0x30:
    lVar9 = (**(code **)(*param_1 + 0xd8))
                      (param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
    break;
  case 0x2e:
    uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    uVar13 = *param_2;
    puVar11 = (undefined8 *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    lVar9 = (**(code **)(*param_1 + 0xd8))(param_1,puVar11);
    lVar6 = FUN_0074a0f0(uVar10,uVar13);
    lVar7 = FUN_0074a0f0(uVar10,*puVar11);
    if (lVar6 != lVar7) {
      iVar3 = FUN_0074a0f0(uVar10,*puVar11);
      uVar10 = FUN_00f82444(0xffffffffffffffff >> ((ulong)(iVar3 * -8 + 0x40) & 0x3f),lVar14);
      lVar9 = FUN_00f8256c(1,lVar9,uVar10,lVar14,0);
    }
    break;
  case 0x2f:
    uVar10 = FUN_00efe4a4(*(undefined8 *)(param_1[0x13] + 0x688));
    uVar13 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    uVar10 = FUN_00ea1bbc(uVar10,*param_2);
    puVar11 = (undefined8 *)FUN_00e9addc(uVar13,uVar10,0);
LAB_0094fa5c:
    lVar9 = (**(code **)(*param_1 + 0xd8))(param_1,puVar11);
  }
  return lVar9;
}

