// 功能：功能未能确认；可见将 3 写入 lVar3 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_ffffff800832c670
// address: 0xffffff800832c670
// body: available
// range: 0xffffff800832c670-0xffffff800832cb1b inclusive
// range: 0xffffff800832cb20-0xffffff800832cc07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800832c670(undefined8 param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  int local_4;
  
  FUN_ffffff8008014090();
  if ((param_2 == (undefined8 *)0x0) ||
     (lVar3 = FUN_ffffff80083798c8(param_1,0xa0,0x24080c0), lVar3 == 0)) {
    lVar3 = 0;
  }
  else {
    uVar4 = FUN_ffffff800846b7b0(param_2,s_regulator_name_ffffff80087b2d68,0);
    *(undefined8 *)(lVar3 + 8) = uVar4;
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_min_microvolt_ffffff80087b2d78,&local_4,1,0);
    if (-1 < iVar1) {
      *(int *)(lVar3 + 0x10) = local_4;
    }
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_max_microvolt_ffffff80087b2d90,&local_4,1,0);
    if (iVar1 < 0) {
      iVar1 = *(int *)(lVar3 + 0x14);
    }
    else {
      *(int *)(lVar3 + 0x14) = local_4;
      iVar1 = local_4;
    }
    if (*(int *)(lVar3 + 0x10) != iVar1) {
      *(uint *)(lVar3 + 0x30) = *(uint *)(lVar3 + 0x30) | 1;
    }
    if (iVar1 != 0 && *(int *)(lVar3 + 0x10) != 0) {
      *(byte *)(lVar3 + 0x7c) = *(byte *)(lVar3 + 0x7c) | 4;
    }
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_microvolt_offset_ffffff80087b2da8,&local_4,1,0)
    ;
    if (-1 < iVar1) {
      *(int *)(lVar3 + 0x18) = local_4;
    }
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_min_microamp_ffffff80087b2dc8,&local_4,1,0);
    if (-1 < iVar1) {
      *(int *)(lVar3 + 0x1c) = local_4;
    }
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_max_microamp_ffffff80087b2de0,&local_4,1,0);
    if (-1 < iVar1) {
      *(int *)(lVar3 + 0x20) = local_4;
    }
    iVar1 = FUN_ffffff800846bb20
                      (param_2,s_regulator_input_current_limit_mi_ffffff80087b2df8,&local_4,1,0);
    if (-1 < iVar1) {
      *(int *)(lVar3 + 0x24) = local_4;
    }
    if (*(int *)(lVar3 + 0x1c) != *(int *)(lVar3 + 0x20)) {
      *(uint *)(lVar3 + 0x30) = *(uint *)(lVar3 + 0x30) | 2;
    }
    lVar5 = FUN_ffffff800846b6f8(param_2,s_regulator_boot_on_ffffff80087b2e20,0);
    *(byte *)(lVar3 + 0x7c) =
         *(byte *)(lVar3 + 0x7c) & 0xfc | *(byte *)(lVar3 + 0x7c) & 1 | (lVar5 != 0) << 1;
    lVar5 = FUN_ffffff800846b6f8(param_2,s_regulator_always_on_ffffff80087b2e38,0);
    *(bool *)(lVar3 + 0x7c) = lVar5 != 0;
    if (lVar5 == 0) {
      *(uint *)(lVar3 + 0x30) = *(uint *)(lVar3 + 0x30) | 8;
    }
    lVar5 = FUN_ffffff800846b6f8(param_2,s_regulator_pull_down_ffffff80087b2e50,0);
    *(byte *)(lVar3 + 0x7c) =
         *(byte *)(lVar3 + 0x7c) & 0xc0 | *(byte *)(lVar3 + 0x7c) & 0x1f | (lVar5 != 0) << 5;
    lVar5 = FUN_ffffff800846b6f8(param_2,s_regulator_allow_bypass_ffffff80087b2e68,0);
    if (lVar5 != 0) {
      *(uint *)(lVar3 + 0x30) = *(uint *)(lVar3 + 0x30) | 0x20;
    }
    lVar5 = FUN_ffffff800846b6f8(param_2,s_regulator_allow_set_load_ffffff80087b2e80,0);
    if (lVar5 != 0) {
      *(uint *)(lVar3 + 0x30) = *(uint *)(lVar3 + 0x30) | 0x10;
    }
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_ramp_delay_ffffff80087b2ea0,&local_4,1,0);
    if (-1 < iVar1) {
      if (local_4 == 0) {
        *(byte *)(lVar3 + 0x7c) = *(byte *)(lVar3 + 0x7c) | 8;
      }
      else {
        *(int *)(lVar3 + 0x70) = local_4;
      }
    }
    iVar1 = FUN_ffffff800846bb20
                      (param_2,s_regulator_enable_ramp_delay_ffffff80087b2eb8,&local_4,1,0);
    if (-1 < iVar1) {
      *(int *)(lVar3 + 0x74) = local_4;
    }
    lVar5 = FUN_ffffff800846b6f8(param_2,s_regulator_soft_start_ffffff80087b2ed8,0);
    *(byte *)(lVar3 + 0x7c) =
         *(byte *)(lVar3 + 0x7c) & 0xe0 | *(byte *)(lVar3 + 0x7c) & 0xf | (lVar5 != 0) << 4;
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_active_discharge_ffffff80087b2ef0,&local_4,1,0)
    ;
    if (-1 < iVar1) {
      *(uint *)(lVar3 + 0x78) = (local_4 != 0) + 1;
    }
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_initial_mode_ffffff80087b2f10,&local_4,1,0);
    if (-1 < iVar1) {
      if ((param_3 == 0) || (*(code **)(param_3 + 0xd8) == (code *)0x0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b2f40,*param_2,local_4);
      }
      else {
        iVar1 = (**(code **)(param_3 + 0xd8))(local_4);
        if (iVar1 == -0x16) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b2f28,*param_2,local_4);
        }
        else {
          *(int *)(lVar3 + 0x6c) = iVar1;
        }
      }
    }
    iVar1 = FUN_ffffff800846bb20(param_2,s_regulator_system_load_ffffff80087b2f68,&local_4,1,0);
    if (-1 < iVar1) {
      *(int *)(lVar3 + 0x28) = local_4;
    }
    lVar5 = 0;
    iVar1 = 1;
    lVar6 = FUN_ffffff800846b6f8(param_2,s_regulator_over_current_protectio_ffffff80087b2fe8,0);
    *(byte *)(lVar3 + 0x7c) =
         *(byte *)(lVar3 + 0x7c) & 0x80 | *(byte *)(lVar3 + 0x7c) & 0x3f | (lVar6 != 0) << 6;
LAB_ffffff800832ca2c:
    if ((int)lVar5 != 4) goto LAB_ffffff800832cae0;
    lVar6 = FUN_ffffff800846c0c0(param_2,(&DAT_ffffff80086de730)[lVar5]);
    if (lVar6 != 0) {
      piVar8 = (int *)(lVar3 + 0x38);
      do {
        iVar2 = FUN_ffffff800846bb20(lVar6,s_regulator_mode_ffffff80087b2f80,&local_4,1,0);
        if (-1 < iVar2) {
          if ((param_3 == 0) || (*(code **)(param_3 + 0xd8) == (code *)0x0)) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087b2f40,*param_2,local_4);
          }
          else {
            iVar2 = (**(code **)(param_3 + 0xd8))(local_4);
            if (iVar2 == -0x16) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087b2f28,*param_2,local_4);
            }
            else {
              piVar8[1] = iVar2;
            }
          }
        }
        lVar7 = FUN_ffffff800846b6f8(lVar6,s_regulator_on_in_suspend_ffffff80087b2f90,0);
        if (lVar7 == 0) {
          lVar7 = FUN_ffffff800846b6f8(lVar6,s_regulator_off_in_suspend_ffffff80087b2fa8,0);
          if (lVar7 != 0) {
            piVar8[3] = 1;
          }
        }
        else {
          piVar8[2] = 1;
        }
        iVar2 = FUN_ffffff800846bb20
                          (lVar6,s_regulator_suspend_microvolt_ffffff80087b2fc8,&local_4,1,0);
        if (-1 < iVar2) {
          *piVar8 = local_4;
        }
        if (lVar5 == 3) {
          *(undefined4 *)(lVar3 + 0x68) = 3;
        }
        else {
LAB_ffffff800832cae0:
          if (iVar1 == 5) break;
        }
        do {
          lVar5 = lVar5 + 1;
          iVar1 = iVar1 + 1;
          if ((int)lVar5 != 3) goto LAB_ffffff800832ca2c;
          lVar6 = FUN_ffffff800846c0c0(param_2,(&DAT_ffffff80086de730)[lVar5]);
        } while (lVar6 == 0);
        piVar8 = (int *)(lVar3 + 0x48);
      } while( true );
    }
  }
  return lVar3;
}

