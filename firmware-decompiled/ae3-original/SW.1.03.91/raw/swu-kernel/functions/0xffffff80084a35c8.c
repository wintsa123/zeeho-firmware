// 功能：功能未能确认；可见将 0x300 写入 lVar5 偏移 0x804 处的操作。
// rea decompile_all
// name: FUN_ffffff80084a35c8
// address: 0xffffff80084a35c8
// body: available
// range: 0xffffff80084a35c8-0xffffff80084a3603 inclusive
// range: 0xffffff80084a3608-0xffffff80084a367b inclusive
// range: 0xffffff80084a3680-0xffffff80084a36e3 inclusive
// range: 0xffffff80084a36e8-0xffffff80084a37c3 inclusive
// range: 0xffffff80084a37c8-0xffffff80084a38b3 inclusive
// range: 0xffffff80084a38b8-0xffffff80084a3923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084a35c8(long param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0xa0);
  if (*(char *)(lVar8 + 0x80) != '\0') {
    plVar2 = (long *)(lVar8 + 0x110);
    FUN_ffffff8008681820(*(long *)(lVar8 + 0x20) + 0x808);
    FUN_ffffff8008485310(*(undefined8 *)(lVar8 + 0x20),0);
    FUN_ffffff8008681908(*(long *)(lVar8 + 0x20) + 0x808);
    lVar5 = *(long *)(lVar8 + 0x20);
    *(undefined4 *)(lVar5 + 0x804) = 0x300;
    FUN_ffffff800806db08(lVar5 + 0x830,3,1,0);
    plVar7 = *(long **)(lVar8 + 0x110);
    if (plVar2 != plVar7) {
      do {
        if (((*(byte *)(plVar7[-0xd9] + 0xa3) & 1) == 0) &&
           (uVar4 = *(uint *)(plVar7 + -0x10), uVar4 != 0)) {
          uVar6 = 0;
          do {
            while( true ) {
              lVar5 = *(long *)(plVar7[-0x11] + (long)(int)uVar6 * 8);
              uVar6 = uVar6 + 1;
              pcVar3 = *(code **)(*(long *)(*(long *)(lVar5 + 0x18) + 0x80) + 0x48);
              if ((pcVar3 == (code *)0x0) || ((*(byte *)(lVar5 + 0x20) >> 1 & 1) == 0)) break;
              (*pcVar3)(lVar5,1);
              uVar4 = *(uint *)(plVar7 + -0x10);
              if (uVar4 <= uVar6) goto LAB_ffffff80084a36c0;
            }
          } while (uVar6 < uVar4);
        }
LAB_ffffff80084a36c0:
        plVar7 = (long *)*plVar7;
      } while (plVar2 != plVar7);
      for (plVar7 = *(long **)(lVar8 + 0x110); plVar2 != plVar7; plVar7 = (long *)plVar7[0xdb]) {
        while (plVar7 = plVar7 + -0xdb, (*(byte *)(plVar7[2] + 0xa3) & 1) != 0) {
          plVar7 = (long *)plVar7[0xdb];
          if (plVar2 == plVar7) goto LAB_ffffff80084a371c;
        }
        FUN_ffffff8008495a70(plVar7[0xc3]);
      }
    }
LAB_ffffff80084a371c:
    if (*(code **)(lVar8 + 0xa0) != (code *)0x0) {
      (**(code **)(lVar8 + 0xa0))(lVar8);
    }
    plVar7 = *(long **)(lVar8 + 0x110) + -0xdb;
    if (plVar2 != *(long **)(lVar8 + 0x110)) {
LAB_ffffff80084a3750:
      do {
        if ((*(byte *)(plVar7[2] + 0xa3) & 1) == 0) {
          pcVar3 = *(code **)(*(long *)(plVar7[200] + 0x18) + 0x60);
          if ((pcVar3 != (code *)0x0) && (*(char *)(*(long *)(plVar7[200] + 0x18) + 0x78) == '\0'))
          {
            (*pcVar3)();
            plVar1 = plVar7 + 0xdb;
            plVar7 = (long *)*plVar1 + -0xdb;
            if (plVar2 == (long *)*plVar1) break;
            goto LAB_ffffff80084a3750;
          }
        }
        plVar1 = plVar7 + 0xdb;
        plVar7 = (long *)*plVar1 + -0xdb;
      } while (plVar2 != (long *)*plVar1);
      plVar7 = *(long **)(lVar8 + 0x110);
      if (plVar2 != plVar7) {
        do {
          FUN_ffffff800803c260(plVar7 + -0xf);
          plVar7 = (long *)*plVar7;
        } while (plVar2 != plVar7);
        for (plVar7 = *(long **)(lVar8 + 0x110); plVar2 != plVar7; plVar7 = (long *)plVar7[0xdb]) {
          while (plVar7 = plVar7 + -0xdb, (*(byte *)(plVar7[2] + 0xa3) & 1) != 0) {
            plVar7 = (long *)plVar7[0xdb];
            if (plVar2 == plVar7) goto LAB_ffffff80084a3814;
          }
          FUN_ffffff80084af3c0(plVar7,0,4);
          FUN_ffffff80084af3c0(plVar7,1,4);
        }
      }
    }
LAB_ffffff80084a3814:
    FUN_ffffff80084a8ba8(lVar8);
    FUN_ffffff80084ad7f0(lVar8 + 0x228);
    for (plVar7 = *(long **)(lVar8 + 0x1c8); (long *)(lVar8 + 0x1c8) != plVar7;
        plVar7 = (long *)*plVar7) {
      if (((*(byte *)(plVar7 + 2) >> 1 & 1) == 0) &&
         ((*(int *)(plVar7 + 0x21) == 0 ||
          ((*(int *)(plVar7 + 0x21) == 1 && ((*(byte *)((long)plVar7 + 0x10c) & 1) == 0)))))) {
        if (*(code **)(plVar7[-3] + 0x10) != (code *)0x0) {
          (**(code **)(plVar7[-3] + 0x10))(plVar7 + -4);
        }
        *(byte *)(plVar7 + 2) = *(byte *)(plVar7 + 2) | 2;
        if (plVar7[0x17] != 0) {
          FUN_ffffff8008396090(plVar7[0x17]);
        }
        FUN_ffffff800829ee58(plVar7[-4]);
      }
    }
    for (plVar7 = *(long **)(lVar8 + 0x110); plVar2 != plVar7; plVar7 = (long *)*plVar7) {
      if ((*(byte *)(plVar7[-0xd9] + 0xa3) & 1) == 0) {
        lVar5 = plVar7[-0x13];
        pcVar3 = *(code **)(*(long *)(lVar5 + 0x18) + 0x60);
        if ((pcVar3 != (code *)0x0) && (*(char *)(*(long *)(lVar5 + 0x18) + 0x78) != '\0')) {
          (*pcVar3)(lVar5);
        }
        FUN_ffffff800829ee58(*(undefined8 *)(lVar5 + 0x10));
      }
    }
    if (*(code **)(lVar8 + 0xa8) != (code *)0x0) {
      (**(code **)(lVar8 + 0xa8))(lVar8);
      return 0;
    }
  }
  return 0;
}

