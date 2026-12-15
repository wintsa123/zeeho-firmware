// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_007d6adc
// address: 0x7d6adc
// body: available
// range: 0x7d6adc-0x7d6f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007d6adc(long param_1,uint param_2,ulong param_3,uint param_4,undefined4 param_5,
            undefined1 param_6,undefined1 param_7,undefined1 param_8,byte param_9,
            undefined4 param_10,long param_11,long *param_12)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  char local_21;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (*(code **)(*param_12 + 0x1e0) != (code *)&LAB_0062b030) {
    local_20 = (**(code **)(*param_12 + 0x1e0))
                         (param_12,param_3,param_4,param_5,param_6,param_7,param_8,
                          *(undefined8 *)(param_11 + 0x20));
    if (local_20[0] != '\x01') goto LAB_007d6be0;
  }
  local_20[0] = 6;
  local_20._8_8_ = 0;
  if (param_4 != 0) {
    cVar2 = '\x06';
    while( true ) {
      local_20._8_8_ = 0;
      uVar4 = FUN_0062f470(local_20);
      if (uVar4 >> 3 <= param_4) break;
      if (*(code **)(*param_12 + 0x1d8) != (code *)&LAB_0071aa58) {
        cVar2 = (**(code **)(*param_12 + 0x1d8))
                          (param_12,local_20._0_8_,local_20._8_8_,param_10,param_4,0);
        if (cVar2 != '\0') break;
        cVar2 = local_20[0];
      }
      cVar2 = cVar2 + -1;
      local_20[0] = cVar2;
    }
  }
  uVar4 = 6;
  while( true ) {
    if ((uVar4 != 0) && (param_12[(long)(int)uVar4 + 0xe] != 0)) break;
    uVar4 = uVar4 - 1 & 0xff;
  }
  cVar2 = FUN_007c549c(local_20,(char)uVar4,0);
  if (cVar2 != '\0') {
    local_20[0] = (char)uVar4;
    local_20._8_8_ = 0;
  }
LAB_007d6be0:
  if (param_3 != 0) {
    uVar4 = 0;
    do {
      uVar6 = FUN_0062f470(local_20);
      uVar6 = uVar6 >> 3 & 0x1fffffff;
      if (param_3 < uVar6) {
        do {
          local_10._0_8_ = local_20._0_8_;
          local_10 = local_20;
          if (local_20[0] != '\0') {
            if (((byte)(local_20[0] - 0xeU) < 0x69) || ((byte)(local_20[0] - 8U) < 6)) {
              uVar5 = FUN_005c814c(local_20);
              if (uVar5 < 0x41) goto LAB_007d6db0;
LAB_007d6c5c:
              lVar9 = 6;
              cVar2 = '\x06';
              lVar7 = 6;
              goto LAB_007d6c68;
            }
            uVar1 = local_10._0_8_;
            cVar2 = local_20[0];
            goto LAB_007d6c9c;
          }
          cVar2 = FUN_00b44b3c(local_20);
          if (cVar2 == '\0') {
            cVar2 = FUN_00b44abc(local_20);
            uVar1 = local_10._0_8_;
            if (cVar2 == '\0') {
              cVar2 = local_10[0];
              goto LAB_007d6c9c;
            }
          }
          uVar5 = FUN_00b44b5c(local_20);
          if (0x40 < uVar5) goto LAB_007d6c5c;
LAB_007d6db0:
          lVar9 = 5;
          cVar2 = '\x05';
          lVar7 = 5;
LAB_007d6c68:
          local_10._8_8_ = 0;
          local_10[0] = cVar2;
          if ((param_12[lVar7 + 0xe] == 0) ||
             ((*(byte *)((long)param_12 + lVar9 * 0x113 + 0xaeb) & 0xfb) != 0)) {
            uVar1 = local_10._0_8_;
            if (cVar2 != '\x06') {
LAB_007d6c9c:
              local_10._0_8_ = uVar1;
              local_10[0] = cVar2 + -1;
              cVar2 = cVar2 + -1;
              while (local_10._8_8_ = 0, cVar2 != '\x03') {
                local_10._8_8_ = 0;
                if (*(code **)(*param_12 + 0x1e8) == (code *)&LAB_0062b03c) {
LAB_007d6cc4:
                  if (cVar2 == '\0') {
                    uVar6 = FUN_00b44b5c(local_10);
                    goto LAB_007d6cd0;
                  }
                  break;
                }
                cVar3 = (**(code **)(*param_12 + 0x1e8))(param_12,cVar2);
                if (cVar3 != '\0') goto LAB_007d6cc4;
                local_10[0] = cVar2 + -1;
                cVar2 = cVar2 + -1;
              }
              goto LAB_007d6d84;
            }
LAB_007d6e6c:
            if ((param_12[0x18] == 0) || ((*(byte *)((long)param_12 + 0x15a9) & 0xfb) != 0)) {
              uVar1 = local_10._0_8_;
              cVar2 = '\x06';
              goto LAB_007d6c9c;
            }
            if (*(code **)(*param_12 + 0x1e8) != (code *)&LAB_0062b03c) {
              cVar3 = (**(code **)(*param_12 + 0x1e8))(param_12,10);
              uVar1 = local_10._0_8_;
              if (cVar3 == '\0') goto LAB_007d6c9c;
            }
            local_10[0] = 10;
            uVar6 = FUN_005c814c(local_10);
          }
          else {
            if (*(code **)(*param_12 + 0x1e8) != (code *)&LAB_0062b03c) {
              cVar3 = (**(code **)(*param_12 + 0x1e8))(param_12,cVar2);
              if (cVar3 == '\0') {
                uVar1 = local_10._0_8_;
                if (cVar2 == '\x06') goto LAB_007d6e6c;
                goto LAB_007d6c9c;
              }
            }
LAB_007d6d84:
            uVar6 = FUN_005c814c(local_10);
          }
LAB_007d6cd0:
          uVar6 = uVar6 >> 3 & 0x1fffffff;
          if ((((param_9 & uVar4 != 0) == 0) || (param_3 <= uVar6)) ||
             (*(code **)(*param_12 + 0x1d8) == (code *)&LAB_0071aa58)) {
LAB_007d6ce0:
            local_20._8_8_ = local_10._8_8_;
            local_20._0_8_ = local_10._0_8_;
          }
          else {
            cVar2 = (**(code **)(*param_12 + 0x1d8))
                              (param_12,local_20._0_8_,local_20._8_8_,param_10,param_4,&local_21);
            if ((cVar2 == '\0') || (local_21 == '\0')) goto LAB_007d6ce0;
            uVar6 = param_3;
          }
        } while (param_3 < uVar6);
      }
      uVar4 = uVar4 + 1;
      if (param_2 < uVar4) {
        return 0;
      }
      pauVar8 = *(undefined1 (**) [16])(param_1 + 8);
      if (pauVar8 == *(undefined1 (**) [16])(param_1 + 0x10)) {
        FUN_007d69dc(param_1,local_20);
      }
      else {
        lVar7 = 0;
        if (pauVar8 != (undefined1 (*) [16])0x0) {
          *pauVar8 = local_20;
          lVar7 = *(long *)(param_1 + 8);
        }
        *(long *)(param_1 + 8) = lVar7 + 0x10;
      }
      param_3 = param_3 - uVar6;
    } while (param_3 != 0);
  }
  return 1;
}

