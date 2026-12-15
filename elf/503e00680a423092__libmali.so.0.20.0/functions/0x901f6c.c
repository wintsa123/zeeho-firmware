// 功能：功能未能确认；函数体调用了 FUN_0062f34c、FUN_00b44b5c。
// rea decompile_all
// name: FUN_00901f6c
// address: 0x901f6c
// body: available
// range: 0x901f6c-0x902213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00901f6c(long param_1,long param_2,uint param_3,undefined8 param_4,long param_5,int param_6,
            int param_7)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long extraout_x1;
  long *plVar7;
  int iVar8;
  undefined8 local_60;
  long local_58;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  byte local_18;
  undefined7 uStack_17;
  long local_10;
  
  local_60 = param_4;
  local_58 = param_5;
  local_48 = FUN_0062f34c(&local_60);
  if ((byte)local_60 == '\0') {
    uVar4 = FUN_00b44b5c();
  }
  else {
    uVar4 = FUN_005c814c(&local_60);
  }
  cVar2 = local_48[0];
  if (local_48[0] == '\0') {
    uVar5 = FUN_00b44b5c();
  }
  else {
    uVar5 = FUN_005c814c(local_48);
  }
  local_38._0_8_ = local_48._0_8_;
  if (param_3 != uVar5) {
    iVar8 = 7;
    local_38 = local_48;
    do {
      local_28 = (undefined1)iVar8;
      local_20 = 0;
      uVar6 = FUN_005c814c(&local_28);
      if (uVar6 <= uVar5) break;
      FUN_00b2b05c(&local_18,param_2,*(undefined8 *)(param_1 + 0x30),CONCAT71(uStack_27,local_28),
                   local_20);
      if (local_18 < 2) {
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar4 / uVar6;
        }
        if ((((uVar4 == uVar1 * uVar6) && (uVar1 != 0)) && ((uVar1 - 1 & uVar1) == 0)) &&
           ((uVar6 <= param_3 ||
            (((param_6 != 0 && (uVar6 <= (uint)(param_6 << 3))) && (uVar6 <= param_3 + param_7))))))
        {
          local_38._1_7_ = uStack_27;
          local_38[0] = local_28;
          local_38._8_8_ = local_20;
          break;
        }
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 1);
    plVar7 = (long *)(param_2 + 0x420);
    iVar8 = 0x76;
    do {
      while( true ) {
        local_18 = (byte)iVar8;
        local_10 = 0;
        uVar5 = FUN_005c814c(&local_18);
        if (*plVar7 == 0) break;
        cVar3 = FUN_0062f34c(&local_18);
        if ((cVar2 != cVar3) || ((cVar2 == '\0' && (extraout_x1 != local_48._8_8_)))) break;
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar4 / uVar5;
        }
        if ((((uVar4 != uVar6 * uVar5) || (uVar6 == 0)) || ((uVar6 - 1 & uVar6) != 0)) ||
           ((param_3 < uVar5 &&
            (((param_6 == 0 || ((uint)(param_6 << 3) < uVar5)) || (param_3 + param_7 < uVar5))))))
        break;
        if (local_38[0] == '\0') {
          uVar6 = FUN_00b44b5c(local_38);
        }
        else {
          uVar6 = FUN_005c814c(local_38);
        }
        if (uVar6 < uVar5) {
LAB_00902134:
          return CONCAT71(uStack_17,local_18);
        }
        if (local_18 != (byte)local_60) break;
        if ((local_18 != 0) || (local_58 == local_10)) goto LAB_00902134;
        iVar8 = iVar8 + -1;
        plVar7 = plVar7 + -1;
        if (iVar8 == 0xd) {
          return local_38._0_8_;
        }
      }
      iVar8 = iVar8 + -1;
      plVar7 = plVar7 + -1;
    } while (iVar8 != 0xd);
  }
  return local_38._0_8_;
}

