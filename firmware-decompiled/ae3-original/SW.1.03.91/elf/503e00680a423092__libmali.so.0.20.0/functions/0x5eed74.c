// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005eed74
// address: 0x5eed74
// body: available
// range: 0x5eed74-0x5ef35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5ef280 to 0x5ee618 FUN_005ee618 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5ef344 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005eed74(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  size_t sVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  long local_20;
  long local_18;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    local_40 = param_1;
    if (param_7 < param_5) {
      local_38 = param_2;
      if (param_4 <= param_5) goto LAB_005eef0c;
LAB_005eedd0:
      local_20 = param_4 / 2;
      lVar10 = (long)param_3 - (long)local_38 >> 3;
      puVar5 = local_40 + local_20;
      param_2 = local_38;
      if (lVar10 < 1) {
        local_18 = 0;
      }
      else {
        do {
          while( true ) {
            lVar9 = lVar10 >> 1;
            uVar8 = *puVar5;
            uVar3 = FUN_0071a00c(param_8,param_2[lVar9]);
            uVar4 = FUN_0071a00c(param_8,uVar8);
            if (uVar3 < uVar4) break;
            lVar10 = lVar9;
            if (lVar9 < 1) goto LAB_005eee50;
          }
          lVar10 = (lVar10 - lVar9) + -1;
          param_2 = param_2 + lVar9 + 1;
        } while (0 < lVar10);
LAB_005eee50:
        local_18 = (long)param_2 - (long)local_38 >> 3;
      }
      param_4 = param_4 - local_20;
      if (param_4 <= local_18) goto LAB_005eefb0;
LAB_005eee78:
      if (param_7 < local_18) goto LAB_005eefb0;
      param_1 = puVar5;
      if (local_18 != 0) {
        sVar7 = (long)param_2 - (long)local_38;
        if ((long)sVar7 >> 3 == 0) {
          sVar6 = (long)local_38 - (long)puVar5;
          if ((long)sVar6 >> 3 != 0) {
            memmove((void *)((long)param_2 - sVar6),puVar5,sVar6);
          }
        }
        else {
          memmove(param_6,local_38,sVar7);
          sVar6 = (long)local_38 - (long)puVar5;
          if ((long)sVar6 >> 3 != 0) {
            memmove((void *)((long)param_2 - sVar6),puVar5,sVar6);
          }
          memmove(puVar5,param_6,sVar7);
        }
        param_1 = (undefined8 *)((long)puVar5 + sVar7);
      }
LAB_005eeeac:
      param_5 = param_5 - local_18;
      FUN_005eed74(local_40,puVar5,param_1,local_20,local_18,param_6,param_7,param_8);
      if ((param_7 < param_4) || (param_5 < param_4)) {
        local_40 = param_1;
        if (param_7 < param_5) {
          do {
            local_38 = param_2;
            if (param_5 < param_4) goto LAB_005eedd0;
LAB_005eef0c:
            local_18 = param_5 / 2;
            param_2 = local_38 + local_18;
            lVar10 = (long)local_38 - (long)local_40 >> 3;
            puVar5 = local_40;
            if (lVar10 < 1) {
              local_20 = 0;
            }
            else {
              do {
                while( true ) {
                  lVar9 = lVar10 >> 1;
                  uVar8 = puVar5[lVar9];
                  uVar3 = FUN_0071a00c(param_8,*param_2);
                  uVar4 = FUN_0071a00c(param_8,uVar8);
                  if (uVar4 <= uVar3) break;
                  lVar10 = lVar9;
                  if (lVar9 < 1) goto LAB_005eef88;
                }
                lVar10 = (lVar10 - lVar9) + -1;
                puVar5 = puVar5 + lVar9 + 1;
              } while (0 < lVar10);
LAB_005eef88:
              local_20 = (long)puVar5 - (long)local_40 >> 3;
            }
            param_4 = param_4 - local_20;
            if (local_18 < param_4) goto LAB_005eee78;
LAB_005eefb0:
            if (param_4 <= param_7) goto code_r0x005eefbc;
            if ((local_38 != param_2) && (local_38 != puVar5)) {
              FUN_005ee650(puVar5,local_38,param_2);
            }
            puVar1 = (undefined8 *)((long)puVar5 + ((long)param_2 - (long)local_38));
            param_5 = param_5 - local_18;
            FUN_005eed74(local_40,puVar5,puVar1,local_20,local_18,param_6,param_7,param_8);
            local_40 = puVar1;
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_005ef148;
      }
      goto LAB_005ef014;
    }
LAB_005ef148:
    sVar7 = (long)param_3 - (long)param_2;
    if ((long)sVar7 >> 3 != 0) {
      memmove(param_6,param_2,sVar7);
    }
    puVar5 = (undefined8 *)((long)param_6 + sVar7);
    if (local_40 == param_2) {
LAB_005ef268:
      FUN_005ee618(param_6,puVar5,param_3);
      return;
    }
    if (param_6 != puVar5) {
      param_2 = param_2 + -1;
      puVar5 = puVar5 + -1;
      param_3 = param_3 + -1;
      while( true ) {
        while( true ) {
          uVar8 = *param_2;
          uVar3 = FUN_0071a00c(param_8,*puVar5);
          uVar4 = FUN_0071a00c(param_8,uVar8);
          if (uVar4 <= uVar3) break;
          bVar2 = local_40 == param_2;
          *param_3 = *param_2;
          param_2 = param_2 + -1;
          if (bVar2) {
            puVar5 = puVar5 + 1;
            goto LAB_005ef268;
          }
          param_3 = param_3 + -1;
        }
        bVar2 = param_6 == puVar5;
        *param_3 = *puVar5;
        puVar5 = puVar5 + -1;
        if (bVar2) break;
        param_3 = param_3 + -1;
      }
    }
  }
  else {
LAB_005ef014:
    sVar7 = (long)param_2 - (long)param_1;
    if ((long)sVar7 >> 3 != 0) {
      memmove(param_6,param_1,sVar7);
    }
    local_30 = param_6;
    if (param_6 != (undefined8 *)((long)param_6 + sVar7)) {
      puVar5 = param_1;
      if (param_3 != param_2) {
        do {
          uVar8 = *local_30;
          uVar3 = FUN_0071a00c(param_8,*param_2);
          uVar4 = FUN_0071a00c(param_8,uVar8);
          if (uVar3 < uVar4) {
            *puVar5 = *param_2;
            param_2 = param_2 + 1;
          }
          else {
            *puVar5 = *local_30;
            local_30 = local_30 + 1;
          }
          param_1 = puVar5 + 1;
          if (param_3 == param_2) break;
          param_1 = puVar5 + 1;
          puVar5 = param_1;
        } while ((undefined8 *)((long)param_6 + sVar7) != local_30);
      }
    }
    if (((undefined8 *)((long)param_6 + sVar7) != local_30) &&
       (sVar7 = (long)((long)param_6 + sVar7) - (long)local_30, (long)sVar7 >> 3 != 0)) {
      memmove(param_1,local_30,sVar7);
      return;
    }
  }
  return;
code_r0x005eefbc:
  param_1 = param_2;
  if (param_4 != 0) {
    sVar7 = (long)local_38 - (long)puVar5;
    if ((long)sVar7 >> 3 == 0) {
      if ((long)param_2 - (long)local_38 >> 3 == 0) {
        param_1 = (undefined8 *)((long)param_2 - sVar7);
      }
      else {
        param_1 = (undefined8 *)((long)param_2 - sVar7);
        memmove(puVar5,local_38,(long)param_2 - (long)local_38);
      }
    }
    else {
      memmove(param_6,puVar5,sVar7);
      if ((long)param_2 - (long)local_38 >> 3 != 0) {
        memmove(puVar5,local_38,(long)param_2 - (long)local_38);
      }
      param_1 = memmove((void *)((long)param_2 - sVar7),param_6,sVar7);
    }
  }
  goto LAB_005eeeac;
}

