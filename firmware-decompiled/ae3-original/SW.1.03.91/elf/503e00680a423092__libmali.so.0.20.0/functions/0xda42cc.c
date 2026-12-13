// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00da42cc
// address: 0xda42cc
// body: available
// range: 0xda42cc-0xda4a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 **
FUN_00da42cc(undefined8 **param_1,undefined8 **param_2,undefined8 *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 **ppuVar10;
  undefined8 **ppuVar11;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 **local_80;
  undefined8 **local_78;
  void *local_70;
  uint local_68;
  undefined8 **local_60;
  undefined8 *local_58;
  void *local_50;
  uint local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  undefined8 **local_20;
  undefined8 **local_18;
  undefined8 ***local_10;
  undefined8 ***local_8;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x11) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      ppuVar11 = (undefined8 **)FUN_00d78008(0x1b,param_1,param_2,*param_3);
      if (ppuVar11 != (undefined8 **)0x0) {
        return ppuVar11;
      }
      goto LAB_00da4300;
    }
    ppuVar11 = param_1;
  }
  else {
LAB_00da4300:
    bVar1 = *(byte *)(param_2 + 2);
    ppuVar11 = param_2;
    param_2 = param_1;
  }
  if (bVar1 != 9) {
    if (ppuVar11 == param_2) {
      return ppuVar11;
    }
    cVar4 = FUN_00d969d4(ppuVar11);
    if (cVar4 == '\0') {
      cVar4 = FUN_00802a30(&local_20,ppuVar11);
      if (cVar4 != '\0') {
        return param_2;
      }
      local_40 = ppuVar11;
      cVar4 = FUN_00c2ff38(&local_40,param_2);
      if ((cVar4 == '\0') &&
         (local_20 = param_2, cVar4 = FUN_00c2ff38(&local_20,ppuVar11), cVar4 == '\0')) {
        local_20 = ppuVar11;
        cVar4 = FUN_00d9ac94(&local_20,param_2);
        if (cVar4 != '\0') {
          return ppuVar11;
        }
        local_20 = param_2;
        cVar4 = FUN_00d9ac94(&local_20,ppuVar11);
        if (cVar4 != '\0') {
          return param_2;
        }
        local_20 = &local_90;
        cVar4 = FUN_00c15e98(&local_20,ppuVar11);
        if (cVar4 != '\0') {
          local_60 = &local_98;
          local_58 = &local_88;
          cVar4 = FUN_00c954cc(&local_60,param_2);
          if (cVar4 != '\0') {
            local_48 = *(uint *)(local_90 + 1);
            if (local_48 < 0x41) {
              local_50 = (void *)*local_90;
            }
            else {
              FUN_00fd8bd8(&local_50);
            }
            FUN_007c4ae8(&local_40,&local_50);
            uVar2 = local_88;
            local_18 = (undefined8 **)CONCAT44(local_18._4_4_,(uint)local_38);
            if ((uint)local_38 < 0x41) {
              local_20 = local_40;
            }
            else {
              FUN_00fd8bd8(&local_20,&local_40);
            }
            FUN_00fe0938(&local_20,uVar2);
            uVar6 = (uint)local_18;
            if ((uint)local_18 < 0x41) {
              bVar3 = local_20 == (undefined8 **)0x0;
            }
            else {
              uVar9 = FUN_00fd9f6c(&local_20);
              bVar3 = uVar6 == uVar9;
              if (local_20 != (undefined8 **)0x0) {
                operator_delete__(local_20);
              }
            }
            if ((0x40 < (uint)local_38) && (local_40 != (undefined8 **)0x0)) {
              operator_delete__(local_40);
            }
            if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
              operator_delete__(local_50);
            }
            if (bVar3) {
              return param_2;
            }
          }
          local_60 = &local_98;
          local_58 = &local_88;
          cVar4 = FUN_00c2527c(&local_60,param_2);
          if (cVar4 != '\0') {
            local_48 = *(uint *)(local_90 + 1);
            if (local_48 < 0x41) {
              local_50 = (void *)*local_90;
            }
            else {
              FUN_00fd8bd8(&local_50);
            }
            FUN_007c4ae8(&local_40,&local_50);
            uVar2 = local_88;
            local_18 = (undefined8 **)CONCAT44(local_18._4_4_,(uint)local_38);
            if ((uint)local_38 < 0x41) {
              local_20 = local_40;
            }
            else {
              FUN_00fd8bd8(&local_20,&local_40);
            }
            FUN_00fde1d0(&local_20,uVar2);
            uVar6 = (uint)local_18;
            if ((uint)local_18 < 0x41) {
              bVar3 = local_20 == (undefined8 **)0x0;
            }
            else {
              uVar9 = FUN_00fd9f6c(&local_20);
              bVar3 = uVar6 == uVar9;
              if (local_20 != (undefined8 **)0x0) {
                operator_delete__(local_20);
              }
            }
            if ((0x40 < (uint)local_38) && (local_40 != (undefined8 **)0x0)) {
              operator_delete__(local_40);
            }
            if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
              operator_delete__(local_50);
            }
            if (bVar3) {
              return param_2;
            }
          }
        }
        local_38 = ppuVar11;
        cVar4 = FUN_00c8ac94(&local_40,param_2);
        if ((cVar4 != '\0') ||
           (local_18 = param_2, cVar4 = FUN_00c8ac94(&local_20,ppuVar11), cVar4 != '\0')) {
          cVar4 = FUN_00e51930(param_2,*param_3,1,0,param_3[3],param_3[4],param_3[2]);
          if (cVar4 != '\0') {
            return param_2;
          }
          cVar4 = FUN_00e51930(ppuVar11,*param_3,1,0,param_3[3],param_3[4],param_3[2]);
          if (cVar4 != '\0') {
            return ppuVar11;
          }
        }
        ppuVar10 = (undefined8 **)FUN_00d9a8e0(param_3,param_2,ppuVar11,1);
        if (ppuVar10 != (undefined8 **)0x0) {
          return ppuVar10;
        }
        ppuVar10 = (undefined8 **)FUN_00da1ca8(0x1b,param_2,ppuVar11,param_3,param_4);
        if (ppuVar10 != (undefined8 **)0x0) {
          return ppuVar10;
        }
        ppuVar10 = (undefined8 **)FUN_00da2978(0x1b,param_2,ppuVar11,0x1c,param_3,param_4);
        if (ppuVar10 != (undefined8 **)0x0) {
          return ppuVar10;
        }
        ppuVar10 = (undefined8 **)FUN_00da2978(0x1b,param_2,ppuVar11,0x1d,param_3,param_4);
        if (ppuVar10 != (undefined8 **)0x0) {
          return ppuVar10;
        }
        cVar4 = *(char *)(param_2 + 2);
        if ((cVar4 == 'P') || (*(char *)(ppuVar11 + 2) == 'P')) {
          ppuVar10 = (undefined8 **)FUN_00da2c30(0x1b,param_2,ppuVar11,param_3,param_4);
          if (ppuVar10 != (undefined8 **)0x0) {
            return ppuVar10;
          }
          cVar4 = *(char *)(param_2 + 2);
        }
        if (((cVar4 == 'N') || (*(char *)(ppuVar11 + 2) == 'N')) &&
           (ppuVar10 = (undefined8 **)FUN_00da2ee0(0x1b,param_2,ppuVar11,param_3,param_4),
           ppuVar10 != (undefined8 **)0x0)) {
          return ppuVar10;
        }
        local_40 = &local_90;
        cVar4 = FUN_00c15e98(&local_40,ppuVar11);
        if (cVar4 == '\0') {
          return (undefined8 **)0x0;
        }
        local_20 = &local_98;
        local_18 = (undefined8 **)&local_88;
        local_10 = &local_78;
        local_8 = &local_80;
        cVar4 = FUN_00d9ad18(&local_20,param_2);
        if (cVar4 == '\0') {
          return (undefined8 **)0x0;
        }
        iVar5 = FUN_00f04d88(*param_2);
        uVar6 = FUN_00c57e74(local_88);
        FUN_00e50a14(&local_40,local_80,*param_3,0,param_3[3],param_3[4],param_3[2],0,1);
        iVar7 = FUN_007c48fc(&local_40);
        if (uVar6 < (uint)(iVar5 - iVar7)) {
LAB_00da49fc:
          FUN_007a2304(&local_40);
          return (undefined8 **)0x0;
        }
        FUN_00e50a14(&local_20,local_98,*param_3,0,param_3[3],param_3[4],param_3[2],0,1);
        iVar8 = FUN_007c48fc(&local_20);
        FUN_007c4284(&local_70,iVar5,iVar5 - iVar7);
        FUN_007c4284(&local_50,iVar5,iVar5 - iVar8);
        FUN_007c45bc(&local_60,&local_50,uVar6);
        if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
          operator_delete__(local_50);
        }
        cVar4 = FUN_0084707c(&local_70,local_90);
        if ((cVar4 == '\0') || (cVar4 = FUN_007c47ac(&local_60,local_90), cVar4 != '\0')) {
          cVar4 = FUN_0084707c(&local_60,local_90);
          if ((cVar4 == '\0') || (cVar4 = FUN_007c47ac(&local_70,local_90), cVar4 != '\0')) {
            if ((0x40 < (uint)local_58) && (local_60 != (undefined8 **)0x0)) {
              operator_delete__(local_60);
            }
            if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
              operator_delete__(local_70);
            }
            FUN_007a2304(&local_20);
            goto LAB_00da49fc;
          }
          ppuVar11 = local_78;
        }
        else {
          ppuVar11 = local_80;
        }
        if ((0x40 < (uint)local_58) && (local_60 != (undefined8 **)0x0)) {
          operator_delete__(local_60);
        }
        if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
          operator_delete__(local_70);
        }
        FUN_007a2304(&local_20);
        FUN_007a2304(&local_40);
        return ppuVar11;
      }
    }
  }
  ppuVar11 = (undefined8 **)FUN_00e98624(*param_2);
  return ppuVar11;
}

