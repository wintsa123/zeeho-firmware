// 功能：功能未能确认；通过 lVar7 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006f2e54
// address: 0x6f2e54
// body: available
// range: 0x6f2e54-0x6f3167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006f2e54(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  code *extraout_x1;
  undefined4 uVar9;
  code *pcVar10;
  
  pcVar10 = *(code **)(*param_1 + 0x60);
  if (pcVar10 == FUN_006bd78c) {
    pcVar10 = *(code **)(*param_1 + 0x38);
    if (pcVar10 != (code *)&LAB_006bd718) {
      uVar8 = (*pcVar10)();
      uVar8 = uVar8 & 0xff;
      goto LAB_006f2ef0;
    }
    if (((int)param_1[2] == 1) && (*(int *)(param_1[3] + 0x24) - 2U < 2)) {
      lVar7 = *param_2;
      uVar8 = 1;
      if (*(code **)(lVar7 + 0x60) != FUN_006bd78c) {
        iVar4 = (**(code **)(lVar7 + 0x60))(param_2);
        if (iVar4 == 0) goto LAB_006f2f2c;
        goto LAB_006f3008;
      }
    }
    else {
      lVar7 = *param_2;
      uVar8 = 0;
      pcVar10 = *(code **)(lVar7 + 0x60);
      if (pcVar10 != FUN_006bd78c) {
LAB_006f30c8:
        (*pcVar10)(param_2);
        goto LAB_006f2ed0;
      }
    }
    pcVar10 = *(code **)(lVar7 + 0x38);
    if (pcVar10 != (code *)&LAB_006bd718) goto LAB_006f2f18;
LAB_006f2ec0:
    if (((int)param_2[2] != 1) || (1 < *(int *)(param_2[3] + 0x24) - 2U)) {
      if (uVar8 != 0) {
LAB_006f2f30:
        if (*(code **)(lVar7 + 0x68) == (code *)&LAB_006bd7a8) {
          if ((int)param_2[2] == 0) {
            pcVar10 = (code *)param_2[3];
            uVar6 = (uint)((ulong)pcVar10 >> 0x3c);
            if (uVar8 == 2) goto LAB_006f3150;
            if (uVar8 == 3) {
LAB_006f3118:
              uVar8 = (uint)((ulong)pcVar10 >> 0x1c) & 0xf;
              uVar6 = uVar6 + 7 & 0xf;
LAB_006f3124:
              uVar5 = 0xffffffff;
              uVar9 = 0xffffffff;
              goto LAB_006f2fb0;
            }
            if (uVar8 == 1) goto LAB_006f30fc;
LAB_006f2f70:
            iVar4 = (*pcVar10)(param_2);
            if (uVar8 == 0) goto LAB_006f2ed0;
            if (iVar4 != 0) goto code_r0x006f2f80;
LAB_006f2f2c:
            lVar7 = *param_2;
            goto LAB_006f2f30;
          }
          if (uVar8 != 2) {
            if (uVar8 == 3) {
              uVar6 = 7;
              uVar8 = 0;
              goto LAB_006f3124;
            }
            pcVar10 = (code *)&LAB_006bd7a8;
            uVar6 = 1;
            if (uVar8 == 1) goto LAB_006f3104;
            goto LAB_006f30c8;
          }
          uVar6 = 4;
        }
        else {
          uVar6 = (**(code **)(lVar7 + 0x68))(param_2,4);
          if (uVar8 == 2) {
LAB_006f3150:
            uVar6 = uVar6 + 4 & 0xf;
          }
          else {
            if (uVar8 == 3) {
              if ((int)param_2[2] == 0) {
                pcVar10 = (code *)param_2[3];
                goto LAB_006f3118;
              }
              uVar8 = 0;
              uVar6 = uVar6 + 7 & 0xf;
              goto LAB_006f3124;
            }
            pcVar10 = extraout_x1;
            if (uVar8 != 1) goto LAB_006f2f70;
LAB_006f30fc:
            uVar6 = uVar6 + 1 & 0xf;
          }
        }
LAB_006f3104:
        uVar5 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar9 = 0xffffffff;
        goto LAB_006f2fb0;
      }
      goto LAB_006f2ed0;
    }
  }
  else {
    uVar8 = (*pcVar10)();
LAB_006f2ef0:
    lVar7 = *param_2;
    pcVar10 = *(code **)(lVar7 + 0x60);
    if (pcVar10 != FUN_006bd78c) goto LAB_006f2f70;
    pcVar10 = *(code **)(lVar7 + 0x38);
    if (pcVar10 == (code *)&LAB_006bd718) goto LAB_006f2ec0;
LAB_006f2f18:
    cVar3 = (*pcVar10)(param_2);
    if (cVar3 == '\0') {
      if (uVar8 != 0) goto LAB_006f2f2c;
      goto LAB_006f2ed0;
    }
  }
  if (uVar8 == 0) {
LAB_006f2ed0:
    auVar1._8_8_ = 0xffffffffffffffff;
    auVar1._0_8_ = 0xffffffffffffffff;
    return auVar1;
  }
  if (uVar8 == 1) goto LAB_006f3088;
  if (uVar8 == 2) goto LAB_006f304c;
  goto LAB_006f2fa0;
code_r0x006f2f80:
  if (uVar8 == 1) {
LAB_006f3008:
    if (iVar4 != 1) {
      uVar9 = 0;
      uVar5 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar6 = 6;
      goto LAB_006f2fb0;
    }
LAB_006f3088:
    uVar9 = 0;
    uVar5 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar6 = 2;
    goto LAB_006f2fb0;
  }
  if (uVar8 == 2) {
LAB_006f304c:
    uVar9 = 0;
    uVar5 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar6 = 5;
    goto LAB_006f2fb0;
  }
  if (iVar4 == 2) {
    uVar5 = 0xffffffff;
    uVar9 = 0;
    uVar6 = 7;
    uVar8 = ((uint)((ulong)param_2[3] >> 0x1c) & 0xf) + 1;
    goto LAB_006f2fb0;
  }
  if (iVar4 == 3) {
    uVar5 = 0;
    uVar8 = 2;
    uVar9 = 0;
    uVar6 = 7;
    goto LAB_006f2fb0;
  }
LAB_006f2fa0:
  uVar5 = 0xffffffff;
  uVar9 = 0;
  uVar8 = 0xffffffff;
  uVar6 = 7;
LAB_006f2fb0:
  auVar2._12_4_ = uVar5;
  auVar2._8_4_ = uVar8;
  auVar2._4_4_ = uVar9;
  auVar2._0_4_ = uVar6;
  return auVar2;
}

