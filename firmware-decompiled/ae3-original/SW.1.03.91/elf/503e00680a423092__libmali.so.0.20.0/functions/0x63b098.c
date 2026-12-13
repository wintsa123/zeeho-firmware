// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0063b098
// address: 0x63b098
// body: available
// range: 0x63b098-0x63b323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0063b098(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 auVar14 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  char local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  auVar5._8_8_ = param_3;
  auVar5._0_8_ = param_2;
  auVar4._8_8_ = param_3;
  auVar4._0_8_ = param_2;
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = param_2;
  auVar2._8_8_ = param_3;
  auVar2._0_8_ = param_2;
  auVar14._8_8_ = param_3;
  auVar14._0_8_ = param_2;
  if (*(short *)(param_2 + 0x18) != 0xca) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0x63b0c8);
    (*pcVar6)();
  }
  cVar8 = *(char *)(param_2 + 0x50);
  local_40 = *(undefined8 *)(param_2 + 0x58);
  cVar1 = **(char **)(param_2 + 0x28);
  local_30 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_48 = cVar8;
  local_38 = cVar1;
  if (cVar8 == '\0') {
    uVar9 = FUN_00b44b5c();
  }
  else {
    uVar9 = FUN_005c814c(&local_48);
  }
  if (cVar1 == '\0') {
    uVar10 = FUN_00b44b5c();
  }
  else {
    uVar10 = FUN_005c814c(&local_38);
  }
  if (uVar9 < uVar10) {
    if (cVar8 == '\0') {
      cVar7 = FUN_00b44abc(&local_48);
    }
    else {
      cVar7 = (byte)(cVar8 + 0xa6U) < 0x1d || (byte)(cVar8 - 8U) < 6;
    }
    auVar14 = auVar2;
    if (cVar7 != '\0') {
      if (cVar1 == '\0') {
        cVar7 = FUN_00b44abc(&local_38);
      }
      else {
        cVar7 = (byte)(cVar1 + 0xa6U) < 0x1d || (byte)(cVar1 - 8U) < 6;
      }
      auVar14 = auVar3;
      if (cVar7 != '\0') {
        if (cVar8 == '\0') {
          cVar8 = FUN_00b44b3c(&local_48);
        }
        else {
          cVar8 = (byte)(cVar8 - 0xeU) < 0x69;
        }
        auVar14 = auVar4;
        if (cVar8 != '\0') {
          if (cVar1 == '\0') {
            cVar8 = FUN_00b44b3c(&local_38);
          }
          else {
            cVar8 = (byte)(cVar1 - 0xeU) < 0x69;
          }
          auVar14 = auVar5;
          if (cVar8 != '\0') {
            local_28 = *(long *)(param_2 + 0x40);
            if (local_28 != 0) {
              FUN_00ef4498(&local_28,local_28,2);
            }
            puVar12 = *(undefined8 **)(param_2 + 0x60);
            local_20 = *(undefined4 *)(param_2 + 0x3c);
            puVar13 = *(undefined8 **)(param_2 + 0x20);
            uVar11 = FUN_00a7a8d4(puVar12);
            local_8 = 0;
            local_18 = 0;
            local_10 = 0;
            local_70 = *puVar12;
            uStack_68 = puVar12[1];
            local_60 = puVar12[2];
            auVar14 = FUN_007d7e08(param_4,CONCAT71(uStack_47,local_48),local_40,&local_28,*puVar13,
                                   puVar13[1],puVar13[5],puVar13[6],&local_70,uVar11,
                                   *(undefined2 *)(*(long *)(param_2 + 0x60) + 0x20),&local_18,0);
            FUN_007ecae0(param_4,param_2,1,auVar14._0_8_);
            auVar14 = FUN_007df47c(param_4,0xab,&local_28,CONCAT71(uStack_37,local_38),local_30,
                                   auVar14._0_8_,auVar14._8_8_,0);
            if (local_28 != 0) {
              FUN_00ef1b74(&local_28);
            }
          }
        }
      }
    }
  }
  return auVar14;
}

