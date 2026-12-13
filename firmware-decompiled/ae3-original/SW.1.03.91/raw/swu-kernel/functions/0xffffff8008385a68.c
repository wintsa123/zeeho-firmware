// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_ffffff8008385a68
// address: 0xffffff8008385a68
// body: available
// range: 0xffffff8008385a68-0xffffff8008385ae3 inclusive
// range: 0xffffff8008385ae8-0xffffff8008385c1b inclusive
// range: 0xffffff8008385c20-0xffffff8008385c4b inclusive
// range: 0xffffff8008385c50-0xffffff8008385c63 inclusive
// range: 0xffffff8008385c68-0xffffff8008385c93 inclusive
// range: 0xffffff8008385c98-0xffffff8008385cab inclusive
// range: 0xffffff8008385cb0-0xffffff8008385ce3 inclusive
// range: 0xffffff8008385ce8-0xffffff8008385d83 inclusive
// range: 0xffffff8008385d88-0xffffff8008385e67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008385a68(long *param_1,int param_2,undefined1 param_3)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined1 local_101;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  local_101 = param_3;
  FUN_ffffff80083705d8(param_1,&local_101,FUN_ffffff8008384708);
  if (_DAT_ffffff8008ad0088 != 0) {
    *(byte *)((long)param_1 + 0xad) = *(byte *)((long)param_1 + 0xad) & 0xfe;
LAB_ffffff8008385ac0:
    FUN_ffffff800806e848(param_1 + 0x19);
    return 0;
  }
  iVar3 = FUN_ffffff80083831e0(param_1);
  if (((iVar3 != 0) && ((*(byte *)((long)param_1 + 0xac) & 1) != 0)) && (param_1[0x1d] != 0)) {
    FUN_ffffff8008389418(param_1,0);
  }
  cVar2 = FUN_ffffff80083896e0();
  if (cVar2 != '\0') {
    FUN_ffffff8008388960(auStack_100,0x100);
    FUN_ffffff8008077568(auStack_100);
    *(byte *)((long)param_1 + 0xad) = *(byte *)((long)param_1 + 0xad) & 0xfe;
    _DAT_ffffff8008ad0088 = -0x10;
    goto LAB_ffffff8008385ac0;
  }
  if ((*(byte *)(param_1 + 0x1e) >> 1 & 1) != 0) goto LAB_ffffff8008385ac0;
  if ((*(byte *)((long)param_1 + 0xad) & 1) != 0) {
    if ((int)param_1[0x30] == 2) {
      FUN_ffffff8008383300(param_1,1);
      *(byte *)((long)param_1 + 0xac) = *(byte *)((long)param_1 + 0xac) | 0x40;
      if ((int)param_1[0x30] == 2) goto LAB_ffffff8008385ac0;
      FUN_ffffff8008381db0(param_1);
      *(byte *)((long)param_1 + 0xac) = *(byte *)((long)param_1 + 0xac) & 0xbf;
    }
    *(byte *)((long)param_1 + 0xad) = *(byte *)((long)param_1 + 0xad) & 0xfe;
  }
  plVar1 = param_1 + 0xc;
  FUN_ffffff8008681820(plVar1);
  lVar4 = param_1[0x39];
  if (lVar4 == 0) {
    if ((param_1[0xb] != 0) && (lVar4 = *(long *)(param_1[0xb] + 0x28), lVar4 != 0)) {
      if (param_2 == 2) {
        lVar4 = *(long *)(lVar4 + 0x10);
        pcVar6 = s_type_ffffff80087b9600;
      }
      else {
        if (param_2 != 0x10) {
          pcVar6 = s_type_ffffff80087b9600;
          goto LAB_ffffff8008385b70;
        }
        lVar4 = *(long *)(lVar4 + 0x18);
        pcVar6 = s_type_ffffff80087b9600;
      }
      goto joined_r0xffffff8008385e34;
    }
    lVar4 = param_1[0x50];
    if (lVar4 != 0) {
      lVar5 = *(long *)(lVar4 + 0x70);
      if (lVar5 != 0) {
        if (param_2 == 2) {
          lVar4 = *(long *)(lVar5 + 0x10);
        }
        else {
          if (param_2 != 0x10) {
            pcVar6 = s_class_ffffff80087b9608;
            goto LAB_ffffff8008385b70;
          }
          lVar4 = *(long *)(lVar5 + 0x18);
        }
        pcVar6 = s_class_ffffff80087b9608;
        goto joined_r0xffffff8008385e34;
      }
      if (*(long *)(lVar4 + 0x48) != 0) {
        iVar3 = FUN_ffffff80084835f8
                          (param_1,param_2,*(long *)(lVar4 + 0x48),s_legacy_class_ffffff80087b9610);
        goto LAB_ffffff8008385bac;
      }
    }
    lVar4 = param_1[0x11];
    if (lVar4 != 0) {
      lVar5 = *(long *)(lVar4 + 0x80);
      if (lVar5 != 0) {
        if (param_2 == 2) {
          lVar4 = *(long *)(lVar5 + 0x10);
          pcVar6 = &DAT_ffffff80087a5c88;
        }
        else {
          if (param_2 != 0x10) {
            pcVar6 = &DAT_ffffff80087a5c88;
            goto LAB_ffffff8008385b70;
          }
          lVar4 = *(long *)(lVar5 + 0x18);
          pcVar6 = &DAT_ffffff80087a5c88;
        }
        goto joined_r0xffffff8008385e34;
      }
      if (*(long *)(lVar4 + 0x70) != 0) {
        iVar3 = FUN_ffffff80084835f8
                          (param_1,param_2,*(long *)(lVar4 + 0x70),s_legacy_bus_ffffff80087b9620);
        goto LAB_ffffff8008385bac;
      }
    }
    pcVar6 = (char *)0x0;
LAB_ffffff8008385b70:
    if ((param_1[0x12] == 0) || (lVar4 = *(long *)(param_1[0x12] + 0x68), lVar4 == 0)) {
      lVar4 = 0;
    }
    else if (param_2 == 2) {
      lVar4 = *(long *)(lVar4 + 0x10);
      pcVar6 = s_driver_ffffff80087b9630;
    }
    else if (param_2 == 0x10) {
      lVar4 = *(long *)(lVar4 + 0x18);
      pcVar6 = s_driver_ffffff80087b9630;
    }
    else {
      lVar4 = 0;
      pcVar6 = s_driver_ffffff80087b9630;
    }
  }
  else {
    if (param_2 == 2) {
      lVar4 = *(long *)(lVar4 + 0x10);
      pcVar6 = s_power_domain_ffffff80087b95f0;
    }
    else {
      if (param_2 != 0x10) {
        pcVar6 = s_power_domain_ffffff80087b95f0;
        goto LAB_ffffff8008385b70;
      }
      lVar4 = *(long *)(lVar4 + 0x18);
      pcVar6 = s_power_domain_ffffff80087b95f0;
    }
joined_r0xffffff8008385e34:
    if (lVar4 == 0) goto LAB_ffffff8008385b70;
  }
  iVar3 = FUN_ffffff8008384930(lVar4,param_1,param_2,pcVar6);
LAB_ffffff8008385bac:
  if (iVar3 != 0) {
    FUN_ffffff8008681908(plVar1);
    FUN_ffffff800806e848(param_1 + 0x19);
    _DAT_ffffff8008ad0088 = iVar3;
    return iVar3;
  }
  *(byte *)((long)param_1 + 0xac) = *(byte *)((long)param_1 + 0xac) | 8;
  if (*param_1 != 0) {
    lVar4 = *param_1 + 0xb0;
    FUN_ffffff8008683ba8(lVar4);
    *(byte *)(*param_1 + 0xad) = *(byte *)(*param_1 + 0xad) & 0xfe;
    if (((*(byte *)(param_1 + 0x1e) & 1) != 0) &&
       (lVar5 = *param_1, (*(byte *)(lVar5 + 0x179) & 1) == 0)) {
      *(byte *)(lVar5 + 0xf0) = *(byte *)(lVar5 + 0xf0) | 1;
    }
    FUN_ffffff8008684060(lVar4);
  }
  FUN_ffffff8008681908(plVar1);
  FUN_ffffff800806e848(param_1 + 0x19);
  return 0;
}

