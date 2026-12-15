// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bfc9c0
// address: 0xbfc9c0
// body: available
// range: 0xbfc9c0-0xbfcfef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_00bfc9c0(long *param_1,long *param_2,long *param_3,uint param_4,undefined8 param_5)

{
  long **pplVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  uint uVar11;
  char *local_b0 [2];
  undefined1 local_a0;
  undefined1 local_9f;
  long *local_98;
  undefined8 uStack_90;
  byte local_88;
  undefined7 uStack_87;
  long *local_80 [2];
  undefined8 local_70;
  long *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40;
  undefined1 local_3f;
  
  lVar8 = *param_2;
  if (*(char *)(*param_3 + 8) == '\x10') {
    uVar9 = *(ulong *)(*param_3 + 0x20);
    uVar7 = *(ulong *)(lVar8 + 0x20);
    if (uVar9 == uVar7) {
      return param_3;
    }
    local_50 = (long *)&local_40;
    local_48 = 0;
    local_44 = 8;
    uVar2 = param_4 + (int)uVar9;
    if (8 < uVar7) {
      FUN_00ffe354(&local_50,local_50,uVar7,8);
      uVar7 = *(ulong *)(lVar8 + 0x20);
    }
    if (uVar7 != 0) {
      uVar11 = 0;
      do {
        if ((uVar11 < uVar2) && (param_4 <= uVar11)) {
          uVar3 = FUN_00f04f3c(param_1[3]);
          local_68 = (long *)FUN_00e9566c(uVar3,uVar11 - param_4,0);
          uVar7 = (ulong)local_48;
          if (local_44 <= local_48) goto LAB_00bfcc40;
        }
        else {
          FUN_00f04f3c(param_1[3]);
          local_68 = (long *)FUN_00e939c8();
          uVar7 = (ulong)local_48;
          if (local_44 <= local_48) {
LAB_00bfcc40:
            FUN_00ffe354(&local_50,&local_40,0,8);
            uVar7 = (ulong)local_48;
          }
        }
        uVar11 = uVar11 + 1;
        local_50[uVar7] = (long)local_68;
        local_48 = local_48 + 1;
      } while (*(ulong *)(lVar8 + 0x20) != (ulong)uVar11);
    }
    uVar7 = 0;
    uVar3 = FUN_00e939c8(*param_3);
    uVar5 = FUN_00e98150(local_50,local_48);
    local_80[0] = (long *)0x12a5760;
    local_70 = CONCAT62(local_70._2_6_,0x100);
    local_70 = CONCAT71(local_70._1_7_,3);
    FUN_00711e40(&local_68,param_5,local_80);
    puVar6 = (undefined8 *)FUN_00bfbd58(param_1,param_3,uVar3,uVar5,&local_68);
    local_48 = 0;
    if (*(long *)(lVar8 + 0x20) != 0) {
      do {
        uVar11 = (uint)uVar7;
        uVar7 = (ulong)(uVar11 + 1);
        uVar3 = FUN_00f04f18(param_1[3]);
        local_68 = (long *)FUN_00e9566c(uVar3,uVar11 < uVar2 && param_4 <= uVar11,0);
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,&local_40,0,8);
        }
        local_50[local_48] = (long)local_68;
        local_48 = local_48 + 1;
      } while (*(ulong *)(lVar8 + 0x20) != uVar7);
    }
    lVar8 = FUN_00e98150(local_50,local_48);
    local_b0[0] = "blend";
    local_9f = 1;
    local_a0 = 3;
    FUN_00711e40(&local_98,param_5,local_b0);
    if (((*(byte *)(lVar8 + 0x10) < 0x11) && (*(byte *)(puVar6 + 2) < 0x11)) &&
       (*(byte *)(param_2 + 2) < 0x11)) {
      plVar4 = (long *)FUN_00e9b2ec(lVar8,puVar6,param_2,0);
    }
    else {
      local_58 = CONCAT62(local_58._2_6_,0x101);
      plVar4 = (long *)FUN_00f0bbf8(0x38,3);
      FUN_00ecda34(plVar4,*puVar6,0x38,plVar4 + -9,3,0);
      FUN_00780f44(plVar4 + -9,lVar8);
      FUN_00780f44(plVar4 + -6,puVar6);
      FUN_00780f44(plVar4 + -3,param_2);
      FUN_00f115ec(plVar4,&local_68,1);
      lVar8 = param_1[1];
      plVar10 = (long *)param_1[2];
      if (local_88 < 2) {
        local_70 = CONCAT71(uStack_87,local_88);
        local_80[0] = local_98;
      }
      else {
        local_68 = param_1 + 8;
        local_58 = CONCAT62(local_58._2_6_,0x104);
        FUN_00711e40(local_80,&local_68,&local_98);
      }
      if (lVar8 != 0) {
        FUN_00e7cee0(lVar8 + 0x28,plVar4);
        lVar8 = *plVar10;
        plVar4[4] = (long)plVar10;
        plVar4[3] = lVar8;
        *(long **)(lVar8 + 8) = plVar4 + 3;
        *plVar10 = (long)(plVar4 + 3);
      }
      FUN_00f115ec(plVar4,local_80,1);
      FUN_003b8320(param_1,plVar4);
    }
    if (local_50 == (long *)&local_40) {
      return plVar4;
    }
    free(local_50);
    return plVar4;
  }
  uVar3 = FUN_00f04f3c(param_1[3]);
  lVar8 = FUN_00e9566c(uVar3,param_4,0);
  local_b0[0] = ".insert";
  local_9f = 1;
  local_a0 = 3;
  FUN_00711e40(&local_98,param_5,local_b0);
  if (((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(param_3 + 2) < 0x11)) &&
     (*(byte *)(lVar8 + 0x10) < 0x11)) {
    plVar4 = (long *)FUN_00e9bb60(param_2,param_3,lVar8,0);
    return plVar4;
  }
  local_70 = CONCAT62(local_70._2_6_,0x101);
  plVar4 = (long *)FUN_00f0bbf8(0x38,3);
  FUN_00ed3620(plVar4,param_2,param_3,lVar8,local_80,0);
  lVar8 = param_1[1];
  plVar10 = (long *)param_1[2];
  if (local_88 < 2) {
    local_68 = local_98;
    uStack_60 = uStack_90;
    if (lVar8 != 0) {
      FUN_00e7cee0(lVar8 + 0x28,plVar4);
      goto LAB_00bfcad8;
    }
  }
  else {
    local_50 = param_1 + 8;
    local_40 = 4;
    local_3f = 1;
    FUN_00711e40(&local_68,&local_50,&local_98);
    if (lVar8 == 0) {
      FUN_00f115ec(plVar4,&local_68,1);
      local_50 = (long *)*param_1;
      if (local_50 == (long *)0x0) {
        return plVar4;
      }
      goto LAB_00bfcb10;
    }
    FUN_00e7cee0(lVar8 + 0x28,plVar4);
LAB_00bfcad8:
    lVar8 = *plVar10;
    plVar4[4] = (long)plVar10;
    plVar4[3] = lVar8;
    *(long **)(lVar8 + 8) = plVar4 + 3;
    *plVar10 = (long)(plVar4 + 3);
  }
  FUN_00f115ec(plVar4,&local_68,1);
  local_50 = (long *)*param_1;
  if (local_50 == (long *)0x0) {
    return plVar4;
  }
LAB_00bfcb10:
  pplVar1 = (long **)(plVar4 + 6);
  FUN_00ef4498(&local_50,local_50,2);
  if (pplVar1 == &local_50) {
    if (local_50 != (long *)0x0) {
      FUN_00ef1b74(&local_50);
      return plVar4;
    }
  }
  else {
    if (plVar4[6] != 0) {
      FUN_00ef1b74(pplVar1);
    }
    plVar4[6] = (long)local_50;
    if (local_50 != (long *)0x0) {
      FUN_00ef4ba0(&local_50,local_50,pplVar1);
    }
  }
  return plVar4;
}

