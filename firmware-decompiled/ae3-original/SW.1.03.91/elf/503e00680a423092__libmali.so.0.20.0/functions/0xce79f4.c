// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_00ce79f4
// address: 0xce79f4
// body: available
// range: 0xce79f4-0xce7e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ce79f4(long *param_1,long param_2,long *param_3,int param_4,undefined4 param_5,
                 undefined8 *param_6,long param_7)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 extraout_x1;
  long *extraout_x1_00;
  long *extraout_x1_01;
  undefined8 extraout_x1_02;
  uint uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  long local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  iVar4 = (int)*(undefined8 *)(*param_3 + 0x20);
  if (iVar4 != 0) {
    lVar10 = 0;
    plVar11 = &local_38;
    do {
      uVar5 = FUN_00f04f3c(param_1[3],plVar11);
      lVar6 = FUN_00e9566c(uVar5,lVar10,0);
      local_20 = 1;
      local_1f = 1;
      if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(lVar6 + 0x10) < 0x11)) {
        lVar7 = FUN_00e9baa4(param_3,lVar6,0);
        if (1 < param_4 - 0x34U) goto LAB_00ce7b68;
LAB_00ce7d64:
        auVar12 = FUN_00ce741c(param_1,param_5,param_2,lVar7);
      }
      else {
        local_8 = 1;
        local_7 = 1;
        lVar7 = FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(lVar7,param_3,lVar6,local_18,0);
        plVar11 = (long *)param_1[2];
        if (param_1[1] != 0) {
          FUN_00e7cee0(param_1[1] + 0x28,lVar7);
          lVar6 = *plVar11;
          *(long *)(lVar7 + 0x18) = lVar6;
          *(long **)(lVar7 + 0x20) = plVar11;
          *(long *)(lVar6 + 8) = lVar7 + 0x18;
          *plVar11 = lVar7 + 0x18;
        }
        FUN_00f115ec(lVar7,local_30,1);
        lVar6 = *param_1;
        if (lVar6 != 0) {
          plVar11 = (long *)(lVar7 + 0x30);
          local_38 = lVar6;
          FUN_00ef4498(&local_38,lVar6,2);
          if (plVar11 == &local_38) {
            if (local_38 != 0) {
              FUN_00ef1b74(&local_38);
            }
          }
          else {
            if (*(long *)(lVar7 + 0x30) != 0) {
              FUN_00ef1b74(plVar11);
            }
            *(long *)(lVar7 + 0x30) = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar11);
            }
          }
        }
        if (param_4 - 0x34U < 2) goto LAB_00ce7d64;
LAB_00ce7b68:
        local_30[0] = "bin.rdx";
        local_1f = 1;
        local_20 = 3;
        if (((0x10 < *(byte *)(param_2 + 0x10)) || (0x10 < *(byte *)(lVar7 + 0x10))) ||
           (auVar12 = FUN_00e9b02c(param_4,param_2,lVar7,0,0), auVar12._0_8_ == 0)) {
          local_8 = 1;
          local_7 = 1;
          plVar11 = (long *)FUN_00ed403c(param_4,param_2,lVar7,local_18,0);
          bVar2 = *(byte *)(plVar11 + 2);
          if ((bVar2 < 0x18) || (uVar8 = bVar2 - 0x18, plVar11 == (long *)0x0)) {
            if ((bVar2 == 5) && (plVar11 != (long *)0x0)) {
              uVar8 = (uint)*(ushort *)((long)plVar11 + 0x12);
              goto LAB_00ce7bc8;
            }
          }
          else {
LAB_00ce7bc8:
            if (uVar8 == 0x35) {
LAB_00ce7dac:
              lVar6 = param_1[5];
              if (param_1[4] != 0) {
                FUN_00efbf54(plVar11,3);
              }
              FUN_00ecdf6c(plVar11,(int)lVar6);
            }
            else if ((uVar8 < 0x35) || (2 < uVar8 - 0x3c)) {
              cVar3 = *(char *)(*plVar11 + 8);
              if (cVar3 == '\x10') {
                cVar3 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
              }
              if ((byte)(cVar3 - 1U) < 6) goto LAB_00ce7dac;
            }
          }
          plVar9 = (long *)param_1[2];
          if (param_1[1] != 0) {
            FUN_00e7cee0(param_1[1] + 0x28,plVar11);
            lVar6 = *plVar9;
            plVar11[4] = (long)plVar9;
            plVar11[3] = lVar6;
            *(long **)(lVar6 + 8) = plVar11 + 3;
            *plVar9 = (long)(plVar11 + 3);
          }
          FUN_00f115ec(plVar11,local_30,1);
          lVar6 = *param_1;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = plVar11;
          if (lVar6 != 0) {
            plVar9 = plVar11 + 6;
            local_18[0] = lVar6;
            FUN_00ef4498(local_18,lVar6,2);
            if (plVar9 == local_18) {
              auVar12._8_8_ = 0;
              if (local_18[0] != 0) {
                FUN_00ef1b74(local_18);
                auVar12._8_8_ = extraout_x1_02;
              }
            }
            else {
              if (plVar11[6] != 0) {
                FUN_00ef1b74(plVar9);
              }
              *plVar9 = local_18[0];
              auVar12._8_8_ = 0;
              if (local_18[0] != 0) {
                FUN_00ef4ba0(local_18,local_18[0],plVar9);
                auVar12._8_8_ = extraout_x1;
              }
            }
          }
        }
      }
      plVar11 = auVar12._8_8_;
      param_2 = auVar12._0_8_;
      if (((param_7 != 0) && (0x17 < *(byte *)(param_2 + 0x10))) &&
         (plVar11 = (long *)*param_6, 0x17 < *(byte *)(plVar11 + 2))) {
        FUN_00ece018(param_2,plVar11,1);
        plVar11 = extraout_x1_00;
        for (puVar1 = param_6; puVar1 != param_6 + param_7; puVar1 = puVar1 + 1) {
          plVar11 = (long *)*puVar1;
          if (0x17 < *(byte *)(plVar11 + 2)) {
            FUN_00ece300(param_2);
            plVar11 = extraout_x1_01;
          }
        }
      }
      lVar10 = lVar10 + 1;
    } while (iVar4 != (int)lVar10);
  }
  return param_2;
}

