// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00c18978
// address: 0xc18978
// body: available
// range: 0xc18978-0xc18d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c18978(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined8 *local_60;
  undefined8 *local_58;
  undefined1 *local_50 [2];
  undefined1 local_40;
  undefined1 local_3f;
  undefined8 **local_38;
  undefined8 *local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 **local_20;
  undefined8 local_18;
  undefined8 *local_10;
  undefined1 *local_8;
  
  if (*(char *)(param_1 + 0x98) != '\0') {
    uVar9 = FUN_00ca48a4();
    return uVar9;
  }
  plVar7 = *(long **)(param_2 + -0x48);
  lVar6 = *plVar7;
  iVar2 = FUN_00f04d88(lVar6);
  if ((iVar2 == 0x10) && (uVar8 = *(ulong *)(lVar6 + 0x20), (int)uVar8 == 2)) {
    local_10 = &local_80;
    local_18 = &local_60;
    local_8 = auStack_70;
    lVar6 = *(long *)(param_2 + -0x30);
    uVar9 = *(undefined8 *)(param_2 + -0x18);
    if (((char)plVar7[2] == 'U') && (lVar3 = FUN_00c11a44(plVar7), *(char *)(lVar3 + 0x10) == '\t'))
    {
      lVar3 = FUN_00c11a14(plVar7);
      if (*(char *)(lVar3 + 0x10) != 'T') {
        return 0;
      }
      cVar1 = FUN_00c11da4(&local_18,lVar3);
      if (cVar1 != '\0') {
        uVar4 = FUN_007a21f8(plVar7,uVar8 & 0xffffffff);
        cVar1 = FUN_00c15e18(&local_8,uVar4);
        if (cVar1 != '\0') {
          local_30 = &local_78;
          local_38 = &local_58;
          if (*(char *)(lVar6 + 0x10) == 'T') {
            cVar1 = FUN_00c11da4(&local_38,lVar6);
            if (cVar1 != '\0') {
              local_50[0] = auStack_68;
              cVar1 = FUN_00c15e18(local_50,uVar9);
              if ((cVar1 != '\0') && (local_60 == local_58)) {
                local_18 = (undefined8 **)0x200000000;
                local_20 = &local_10;
                FUN_00f0e9b0(param_2);
                uVar9 = FUN_00f04f3c();
                local_38 = (undefined8 **)FUN_00e985c8(uVar9,local_80,0);
                if (local_18._4_4_ <= (uint)local_18) {
                  FUN_00ffe354(&local_20,&local_10,0,8);
                }
                local_20[(uint)local_18] = local_38;
                local_18._0_4_ = (int)local_18 + 1;
                local_38 = (undefined8 **)FUN_00e985c8(uVar9,local_78,0);
                if (local_18._4_4_ <= (uint)local_18) {
                  FUN_00ffe354(&local_20,&local_10,0,8);
                }
                local_20[(uint)local_18] = local_38;
                local_18 = (undefined8 **)CONCAT44(local_18._4_4_,(uint)local_18 + 1);
                lVar10 = *(long *)(param_1 + 0x10);
                lVar6 = FUN_00e939c8(*local_60);
                lVar3 = FUN_00e98150(local_20,(ulong)local_18 & 0xffffffff);
                local_40 = 1;
                local_3f = 1;
                if (((*(byte *)(local_60 + 2) < 0x11) && (*(byte *)(lVar6 + 0x10) < 0x11)) &&
                   (*(byte *)(lVar3 + 0x10) < 0x11)) {
                  lVar6 = FUN_00e9bc1c(local_60,lVar6,lVar3,0);
                  lVar5 = FUN_00d82e4c(lVar6,*(undefined8 *)(lVar10 + 0x60),0);
                  if (lVar5 == 0) {
                    lVar5 = lVar6;
                  }
                }
                else {
                  local_28 = 1;
                  local_27 = 1;
                  lVar5 = FUN_00f0bbf8(0x38,3);
                  FUN_00ed36dc(lVar5,local_60,lVar6,lVar3,&local_38,0);
                  plVar7 = *(long **)(lVar10 + 0x10);
                  if (*(long *)(lVar10 + 8) != 0) {
                    FUN_00e7cee0(*(long *)(lVar10 + 8) + 0x28,lVar5);
                    lVar6 = *plVar7;
                    *(long *)(lVar5 + 0x18) = lVar6;
                    *(long **)(lVar5 + 0x20) = plVar7;
                    *(long *)(lVar6 + 8) = lVar5 + 0x18;
                    *plVar7 = lVar5 + 0x18;
                  }
                  FUN_00f115ec(lVar5,local_50,1);
                  FUN_00c12a00(lVar10 + 0x40,lVar5);
                  FUN_003b8320(lVar10,lVar5);
                }
                uVar9 = FUN_00c17650(param_1 + 8,param_2,lVar5);
                if (local_20 == &local_10) {
                  return uVar9;
                }
                free(local_20);
                return uVar9;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

