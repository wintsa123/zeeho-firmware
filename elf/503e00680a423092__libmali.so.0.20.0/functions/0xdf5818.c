// 功能：功能未能确认；可见对 NEON_sshr、NEON_shl 的调用。
// rea decompile_all
// name: FUN_00df5818
// address: 0xdf5818
// body: available
// range: 0xdf5818-0xdf5ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df5818(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = *param_6;
  uVar4 = param_6[1];
  puVar3 = (undefined8 *)param_6[2];
  uVar2 = param_6[3];
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      local_88 = param_5;
      local_80 = param_1;
      local_78 = param_2;
      if (param_4 <= param_5) goto LAB_00df59c0;
      do {
        local_68 = param_4 / 2;
        lVar8 = param_3 - (long)local_78 >> 3;
        puVar6 = local_80 + local_68;
        param_2 = local_78;
        if (lVar8 < 1) {
          local_70 = 0;
          local_60 = 0;
        }
        else {
          do {
            lVar7 = lVar8 >> 1;
            iVar1 = FUN_00deb188(uVar5,uVar4,*puVar3,param_2[lVar7],*puVar6,uVar2,0);
            if (iVar1 < 0) {
              param_2 = param_2 + lVar7 + 1;
              lVar7 = (lVar8 - lVar7) + -1;
            }
            lVar8 = lVar7;
          } while (0 < lVar7);
          local_70 = (long)param_2 - (long)local_78;
          local_60 = NEON_sshr(local_70,3);
          if (local_78 != param_2 && local_78 != puVar6) goto LAB_00df5a68;
        }
        while( true ) {
          param_6[1] = uVar4;
          *param_6 = uVar5;
          param_1 = (undefined8 *)((long)puVar6 + local_70);
          param_6[3] = uVar2;
          param_6[2] = puVar3;
          local_40 = *param_6;
          uStack_38 = param_6[1];
          local_30 = param_6[2];
          uStack_28 = param_6[3];
          param_4 = param_4 - local_68;
          local_20 = puVar3;
          uStack_18 = uVar2;
          local_10 = uVar5;
          uStack_8 = uVar4;
          FUN_00df5818(local_80,puVar6,param_1,local_68,local_60,&local_40);
          local_88 = local_88 - local_60;
          if (local_88 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + local_88 == 2) goto LAB_00df5a84;
          local_80 = param_1;
          local_78 = param_2;
          if (local_88 < param_4) break;
LAB_00df59c0:
          local_60 = local_88 / 2;
          lVar8 = (long)local_78 - (long)local_80 >> 3;
          local_70 = NEON_shl(local_60,3);
          param_2 = (undefined8 *)((long)local_78 + local_70);
          puVar6 = local_80;
          if (lVar8 < 1) {
            local_68 = 0;
          }
          else {
            do {
              lVar7 = lVar8 >> 1;
              iVar1 = FUN_00deb188(uVar5,uVar4,*puVar3,*param_2,puVar6[lVar7],uVar2,0);
              if (-1 < iVar1) {
                puVar6 = puVar6 + lVar7 + 1;
                lVar7 = (lVar8 - lVar7) + -1;
              }
              lVar8 = lVar7;
            } while (0 < lVar7);
            local_68 = (long)puVar6 - (long)local_80 >> 3;
          }
          if (puVar6 != local_78 && local_78 != param_2) {
LAB_00df5a68:
            FUN_00df541c(puVar6,local_78,param_2);
          }
        }
      } while( true );
    }
LAB_00df5a84:
    iVar1 = FUN_00deb188(uVar5,uVar4,*puVar3,*param_2,*param_1,uVar2,0);
    if (iVar1 < 0) {
      uVar2 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar2;
    }
  }
  return;
}

