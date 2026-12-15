// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_00b2d458。
// rea decompile_all
// name: FUN_0062fa00
// address: 0x62fa00
// body: available
// range: 0x62fa00-0x62fcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0062fa00(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  char local_68;
  undefined7 uStack_67;
  undefined8 local_60;
  char local_58;
  undefined7 uStack_57;
  undefined8 local_50;
  char local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  byte local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  undefined1 local_18 [8];
  ulong local_10;
  undefined8 local_8;
  
  uVar4 = (uint)param_4 & 0xff;
  if ((char)param_4 == '\0') {
    local_78 = param_4;
    local_70 = param_5;
    cVar1 = FUN_00b44b3c(&local_78);
    if (cVar1 != '\0') {
      local_38 = '\0';
      local_18[0] = 0;
      local_10 = 0;
      FUN_00b2d458(param_1,param_2,param_4,param_5,local_18,&local_28);
      return local_38;
    }
    FUN_00b2b05c(local_18,param_1,param_2,param_4,param_5);
    uVar4 = (uint)local_10 & 0xff;
    local_68 = (byte)local_10;
    local_60 = local_8;
    if ((byte)local_10 == '\0') {
      cVar1 = FUN_00b44b3c(&local_68);
      if (cVar1 != '\0') {
        pcVar3 = &local_68;
LAB_0062fc08:
        local_38 = '\0';
        local_18[0] = 0;
        local_10 = 0;
        FUN_00b2d458(param_1,param_2,*(undefined8 *)pcVar3,*(undefined8 *)(pcVar3 + 8),local_18,
                     &local_28);
        return local_38;
      }
      FUN_00b2b05c(local_18,param_1,param_2,CONCAT71(uStack_67,local_68),local_60);
      uVar4 = (uint)local_10 & 0xff;
      local_58 = (byte)local_10;
      local_50 = local_8;
      if ((byte)local_10 == '\0') {
        cVar1 = FUN_00b44b3c(&local_58);
        if (cVar1 != '\0') {
          pcVar3 = &local_58;
          goto LAB_0062fc08;
        }
        FUN_00b2b05c(local_18,param_1,param_2,CONCAT71(uStack_57,local_58),local_50);
        uVar4 = (uint)local_10 & 0xff;
        local_48 = (byte)local_10;
        local_40 = local_8;
        if ((byte)local_10 == '\0') {
          cVar1 = FUN_00b44b3c(&local_48);
          if (cVar1 != '\0') {
            pcVar3 = &local_48;
            goto LAB_0062fc08;
          }
          FUN_00b2b05c(local_18,param_1,param_2,CONCAT71(uStack_47,local_48),local_40);
          uVar4 = (uint)local_10 & 0xff;
          local_38 = (byte)local_10;
          local_30 = local_8;
          if ((byte)local_10 == '\0') {
            cVar1 = FUN_00b44b3c(&local_38);
            if (cVar1 != '\0') {
              local_18[0] = 0;
              local_80[0] = 0;
              local_10 = 0;
              FUN_00b2d458(param_1,param_2,CONCAT71(uStack_37,local_38),local_30,local_18,&local_28)
              ;
              return local_80[0];
            }
            FUN_00b2b05c(local_18,param_1,param_2,CONCAT71(uStack_37,local_38),local_30);
            local_28 = (byte)local_10;
            local_20 = local_8;
            if ((byte)local_10 != 0) {
              return *(undefined1 *)(param_1 + (int)(uint)(byte)local_10 + 0x4cc);
            }
            cVar1 = FUN_00b44b3c(&local_28);
            if (cVar1 == '\0') {
              FUN_00b2b05c(local_18,param_1,param_2,CONCAT71(uStack_27,local_28),local_20);
              uVar2 = FUN_0062f508(param_1,param_2,local_10 & 0xff,local_8);
              return uVar2;
            }
            local_18[0] = 0;
            local_10 = 0;
            FUN_00b2d458(param_1,param_2,CONCAT71(uStack_27,local_28),local_20,local_18,local_80);
            return 0;
          }
        }
      }
    }
  }
  return *(undefined1 *)(param_1 + (int)uVar4 + 0x4cc);
}

