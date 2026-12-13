// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00df5bcc
// address: 0xdf5bcc
// body: available
// range: 0xdf5bcc-0xdf627f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf61b4 to 0xdf53e4 FUN_00df53e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf6268 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df5bcc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7,undefined8 *param_8)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  size_t sVar10;
  long lVar11;
  long local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  long local_100;
  long local_f8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    local_120 = param_1;
    if (param_5 <= param_7) {
LAB_00df607c:
      sVar10 = (long)param_3 - (long)param_2;
      if ((long)sVar10 >> 3 != 0) {
        memmove(param_6,param_2,sVar10);
      }
      uVar3 = *param_8;
      uVar4 = param_8[1];
      puVar6 = (undefined8 *)param_8[2];
      puVar9 = (undefined8 *)((long)param_6 + sVar10);
      uVar8 = param_8[3];
      if (local_120 != param_2) {
        if (param_6 == puVar9) {
          return;
        }
        param_2 = param_2 + -1;
        puVar9 = puVar9 + -1;
        param_3 = param_3 + -1;
        while( true ) {
          while (iVar2 = FUN_00deb188(uVar3,uVar4,*puVar6,*puVar9,*param_2,uVar8,0), -1 < iVar2) {
            bVar1 = param_6 == puVar9;
            *param_3 = *puVar9;
            puVar9 = puVar9 + -1;
            if (bVar1) {
              return;
            }
            param_3 = param_3 + -1;
          }
          bVar1 = local_120 == param_2;
          *param_3 = *param_2;
          param_2 = param_2 + -1;
          if (bVar1) break;
          param_3 = param_3 + -1;
        }
        puVar9 = puVar9 + 1;
      }
      FUN_00df53e4(param_6,puVar9,param_3);
      return;
    }
    local_128 = param_5;
    local_118 = param_2;
    if (param_4 <= param_5) goto LAB_00df5de0;
LAB_00df5c38:
    puVar6 = (undefined8 *)param_8[2];
    local_100 = param_4 / 2;
    uVar8 = *param_8;
    uVar3 = param_8[3];
    lVar11 = (long)param_3 - (long)local_118 >> 3;
    uVar4 = param_8[1];
    puVar9 = local_120 + local_100;
    param_2 = local_118;
    local_c0 = uVar8;
    local_b8 = uVar4;
    local_b0 = puVar6;
    local_a8 = uVar3;
    local_80 = uVar8;
    local_78 = uVar4;
    local_70 = puVar6;
    local_68 = uVar3;
    local_60 = uVar8;
    local_58 = uVar4;
    local_50 = puVar6;
    local_48 = uVar3;
    if (lVar11 < 1) {
      local_f8 = 0;
    }
    else {
      do {
        lVar7 = lVar11 >> 1;
        iVar2 = FUN_00deb188(uVar8,uVar4,*puVar6,param_2[lVar7],*puVar9,uVar3,0);
        if (iVar2 < 0) {
          param_2 = param_2 + lVar7 + 1;
          lVar7 = (lVar11 - lVar7) + -1;
        }
        lVar11 = lVar7;
      } while (0 < lVar7);
      local_f8 = (long)param_2 - (long)local_118 >> 3;
    }
    param_4 = param_4 - local_100;
    if (param_4 <= local_f8) goto LAB_00df5ec8;
LAB_00df5d24:
    if (param_7 < local_f8) goto LAB_00df5ec8;
    param_1 = puVar9;
    if (local_f8 != 0) {
      sVar10 = (long)param_2 - (long)local_118;
      if ((long)sVar10 >> 3 == 0) {
        sVar5 = (long)local_118 - (long)puVar9;
        if ((long)sVar5 >> 3 != 0) {
          memmove((void *)((long)param_2 - sVar5),puVar9,sVar5);
        }
      }
      else {
        memmove(param_6,local_118,sVar10);
        sVar5 = (long)local_118 - (long)puVar9;
        if ((long)sVar5 >> 3 != 0) {
          memmove((void *)((long)param_2 - sVar5),puVar9,sVar5);
        }
        memmove(puVar9,param_6,sVar10);
      }
      param_1 = (undefined8 *)((long)puVar9 + sVar10);
    }
    while( true ) {
      local_e0 = *param_8;
      uStack_d8 = param_8[1];
      local_d0 = param_8[2];
      uStack_c8 = param_8[3];
      FUN_00df5bcc(local_120,puVar9,param_1,local_100,local_f8,param_6,param_7,&local_e0);
      local_128 = local_128 - local_f8;
      local_120 = param_1;
      if ((param_4 <= param_7) && (param_4 <= local_128)) break;
      while( true ) {
        if (local_128 <= param_7) goto LAB_00df607c;
        local_118 = param_2;
        if (local_128 < param_4) goto LAB_00df5c38;
LAB_00df5de0:
        uVar8 = *param_8;
        local_f8 = local_128 / 2;
        uVar3 = param_8[3];
        puVar6 = (undefined8 *)param_8[2];
        lVar11 = (long)local_118 - (long)local_120 >> 3;
        uVar4 = param_8[1];
        param_2 = local_118 + local_f8;
        puVar9 = local_120;
        local_a0 = uVar8;
        local_98 = uVar4;
        local_90 = puVar6;
        local_88 = uVar3;
        local_40 = uVar8;
        local_38 = uVar4;
        local_30 = puVar6;
        local_28 = uVar3;
        local_20 = uVar8;
        local_18 = uVar4;
        local_10 = puVar6;
        local_8 = uVar3;
        if (lVar11 < 1) {
          local_100 = 0;
        }
        else {
          do {
            lVar7 = lVar11 >> 1;
            iVar2 = FUN_00deb188(uVar8,uVar4,*puVar6,*param_2,puVar9[lVar7],uVar3,0);
            if (-1 < iVar2) {
              puVar9 = puVar9 + lVar7 + 1;
              lVar7 = (lVar11 - lVar7) + -1;
            }
            lVar11 = lVar7;
          } while (0 < lVar7);
          local_100 = (long)puVar9 - (long)local_120 >> 3;
        }
        param_4 = param_4 - local_100;
        if (local_f8 < param_4) goto LAB_00df5d24;
LAB_00df5ec8:
        if (param_4 <= param_7) break;
        if ((local_118 != param_2) && (local_118 != puVar9)) {
          FUN_00df541c(puVar9,local_118,param_2);
        }
        local_e0 = *param_8;
        uStack_d8 = param_8[1];
        local_d0 = param_8[2];
        uStack_c8 = param_8[3];
        puVar6 = (undefined8 *)((long)puVar9 + ((long)param_2 - (long)local_118));
        local_128 = local_128 - local_f8;
        FUN_00df5bcc(local_120,puVar9,puVar6,local_100,local_f8,param_6,param_7,&local_e0);
        local_120 = puVar6;
      }
      param_1 = param_2;
      if (param_4 != 0) {
        sVar10 = (long)local_118 - (long)puVar9;
        if ((long)sVar10 >> 3 == 0) {
          if ((long)param_2 - (long)local_118 >> 3 == 0) {
            param_1 = (undefined8 *)((long)param_2 - sVar10);
          }
          else {
            param_1 = (undefined8 *)((long)param_2 - sVar10);
            memmove(puVar9,local_118,(long)param_2 - (long)local_118);
          }
        }
        else {
          memmove(param_6,puVar9,sVar10);
          if ((long)param_2 - (long)local_118 >> 3 != 0) {
            memmove(puVar9,local_118,(long)param_2 - (long)local_118);
          }
          param_1 = (undefined8 *)((long)param_2 - sVar10);
          memmove(param_1,param_6,sVar10);
        }
      }
    }
  }
  sVar10 = (long)param_2 - (long)param_1;
  if ((long)sVar10 >> 3 == 0) {
    uVar3 = *param_8;
    uVar4 = param_8[1];
    puVar9 = (undefined8 *)param_8[2];
    uVar8 = param_8[3];
  }
  else {
    memmove(param_6,param_1,sVar10);
    uVar3 = *param_8;
    uVar4 = param_8[1];
    puVar9 = (undefined8 *)param_8[2];
    uVar8 = param_8[3];
  }
  local_110 = param_6;
  if (param_6 != (undefined8 *)((long)param_6 + sVar10)) {
    puVar6 = param_1;
    if (param_3 != param_2) {
      do {
        iVar2 = FUN_00deb188(uVar3,uVar4,*puVar9,*param_2,*local_110,uVar8,0);
        if (iVar2 < 0) {
          *puVar6 = *param_2;
          param_2 = param_2 + 1;
        }
        else {
          *puVar6 = *local_110;
          local_110 = local_110 + 1;
        }
        param_1 = puVar6 + 1;
        if (param_3 == param_2) break;
        param_1 = puVar6 + 1;
        puVar6 = param_1;
      } while ((undefined8 *)((long)param_6 + sVar10) != local_110);
    }
  }
  if (((undefined8 *)((long)param_6 + sVar10) == local_110) ||
     (sVar10 = (long)((long)param_6 + sVar10) - (long)local_110, (long)sVar10 >> 3 == 0)) {
    return;
  }
  memmove(param_1,local_110,sVar10);
  return;
}

