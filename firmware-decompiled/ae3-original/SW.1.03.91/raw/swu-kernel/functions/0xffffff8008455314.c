// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 puVar9 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff8008455314
// address: 0xffffff8008455314
// body: available
// range: 0xffffff8008455314-0xffffff8008455317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008455314
                (undefined8 *param_1,int param_2,undefined8 *param_3,ulong param_4,ulong param_5,
                undefined4 param_6)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x5d) <= param_2 || param_2 < -1) {
    return 0xffffffea;
  }
  puVar7 = DAT_ffffff8008a62f18 + -0x74;
  if ((undefined8 **)DAT_ffffff8008a62f18 != &DAT_ffffff8008a62f18 && param_1 != puVar7) {
    do {
      puVar11 = puVar7 + 0x74;
      puVar7 = (undefined8 *)*puVar11 + -0x74;
    } while (param_1 != puVar7 && (undefined8 **)*puVar11 != &DAT_ffffff8008a62f18);
  }
  puVar11 = DAT_ffffff8008a62f60 + -100;
  if ((undefined8 **)DAT_ffffff8008a62f60 != &DAT_ffffff8008a62f60 && puVar11 != param_3) {
    do {
      puVar1 = puVar11 + 100;
      puVar11 = (undefined8 *)*puVar1 + -100;
    } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a62f60 && param_3 != puVar11);
  }
  if (param_1 != puVar7 || param_3 != puVar11) {
    return 0xffffffea;
  }
  uVar8 = (**(code **)param_3[0x5b])(param_3,&uStack_8);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = uStack_8;
  if (param_5 == 0xffffffff) {
    if (param_4 == 0xffffffff) {
      param_5 = 0;
      goto LAB_ffffff8008455410;
    }
    param_5 = 0;
    uVar8 = param_4;
    uVar5 = param_4;
  }
  else {
    uVar5 = param_5;
    if ((param_4 != 0xffffffff) && (uVar8 = param_4, uVar5 = param_4, param_4 < param_5)) {
      return 0xffffffea;
    }
  }
  if (uStack_8 < uVar5) {
    return 0xffffffea;
  }
LAB_ffffff8008455410:
  puVar9 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe0);
  if (puVar9 == (undefined4 *)0x0) {
    uVar8 = 0xfffffff4;
  }
  else {
    puVar7 = param_1 + 0x6a;
    puVar11 = param_1 + 0x6f;
    *(undefined8 *)(puVar9 + 0x10) = 0xffffffffffffffff;
    *(undefined8 **)(puVar9 + 6) = param_1;
    *(undefined8 **)(puVar9 + 8) = param_3;
    puVar9[10] = param_2;
    *(ulong *)(puVar9 + 0xc) = uVar8;
    *(ulong *)(puVar9 + 0xe) = param_5;
    puVar9[0x36] = param_6;
    uVar6 = FUN_ffffff8008453b90(puVar7,puVar11,puVar9);
    uVar8 = (ulong)uVar6;
    if (uVar6 == 0) {
      puVar2 = puVar9 + 1;
      FUN_ffffff800827cc18(puVar2,s_cdev_d_ffffff80087d8238,*puVar9);
      uVar6 = FUN_ffffff80081da730(param_1 + 5,param_3 + 5,puVar2);
      uVar8 = (ulong)uVar6;
      if (uVar6 == 0) {
        puVar1 = param_1 + 3;
        FUN_ffffff800827cc18(puVar9 + 0x12,s_cdev_d_trip_point_ffffff80087d8240,*puVar9);
        *(undefined4 **)(puVar9 + 0x18) = puVar9 + 0x12;
        *(undefined2 *)(puVar9 + 0x1a) = 0x124;
        *(code **)(puVar9 + 0x1c) = FUN_ffffff80084550a8;
        uVar6 = FUN_ffffff800836fe30(puVar1);
        uVar8 = (ulong)uVar6;
        if (uVar6 == 0) {
          FUN_ffffff800827cc18(puVar9 + 0x20,s_cdev_d_weight_ffffff80087d8258,*puVar9);
          *(undefined4 **)(puVar9 + 0x26) = puVar9 + 0x20;
          *(undefined2 *)(puVar9 + 0x28) = 0x1a4;
          *(code **)(puVar9 + 0x2a) = FUN_ffffff8008453200;
          *(code **)(puVar9 + 0x2c) = FUN_ffffff8008453b20;
          uVar6 = FUN_ffffff800836fe30(puVar1);
          uVar8 = (ulong)uVar6;
          if (uVar6 == 0) {
            puVar3 = param_3 + 0x5d;
            FUN_ffffff8008681820(puVar11);
            FUN_ffffff8008681820(puVar3);
            puVar10 = (undefined8 *)param_1[0x68];
            while( true ) {
              if (param_1 + 0x68 == puVar10) {
                plVar12 = (long *)param_1[0x69];
                param_1[0x69] = puVar9 + 0x2e;
                *(undefined8 **)(puVar9 + 0x2e) = param_1 + 0x68;
                *(long **)(puVar9 + 0x30) = plVar12;
                *plVar12 = (long)(puVar9 + 0x2e);
                plVar12 = (long *)param_3[99];
                param_3[99] = puVar9 + 0x32;
                *(undefined8 **)(puVar9 + 0x32) = param_3 + 0x62;
                *(long **)(puVar9 + 0x34) = plVar12;
                *plVar12 = (long)(puVar9 + 0x32);
                *(undefined4 *)((long)param_1 + 0x31c) = 1;
                FUN_ffffff8008681908(puVar3);
                FUN_ffffff8008681908(puVar11);
                return 0;
              }
              if (((param_1 == (undefined8 *)puVar10[-0x14]) &&
                  (param_2 == *(int *)(puVar10 + -0x12))) &&
                 (param_3 == (undefined8 *)puVar10[-0x13])) break;
              puVar10 = (undefined8 *)*puVar10;
            }
            uVar8 = 0xffffffef;
            FUN_ffffff8008681908(puVar3);
            FUN_ffffff8008681908(puVar11);
            FUN_ffffff800836fee0(puVar1,puVar9 + 0x26);
          }
          FUN_ffffff800836fee0(puVar1,puVar9 + 0x18);
        }
        FUN_ffffff80081da4f0(param_1 + 5,puVar2);
      }
      uVar4 = *puVar9;
      if (puVar11 == (undefined8 *)0x0) {
        FUN_ffffff8008272408(puVar7,uVar4);
      }
      else {
        FUN_ffffff8008681820(puVar11);
        FUN_ffffff8008272408(puVar7,uVar4);
        FUN_ffffff8008681908(puVar11);
      }
    }
    FUN_ffffff8008151e68(puVar9);
  }
  return uVar8;
}

