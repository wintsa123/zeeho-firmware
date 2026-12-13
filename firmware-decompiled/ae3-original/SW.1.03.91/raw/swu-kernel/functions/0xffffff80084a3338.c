// 功能：功能未能确认；可见将 0x200 写入 lVar5 偏移 0x804 处的操作。
// rea decompile_all
// name: FUN_ffffff80084a3338
// address: 0xffffff80084a3338
// body: available
// range: 0xffffff80084a3338-0xffffff80084a352b inclusive
// range: 0xffffff80084a3530-0xffffff80084a35c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084a3338(long param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  
  lVar8 = param_1 + -0x1a8;
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + -0x188);
  *(undefined4 *)(lVar5 + 0x804) = 0x200;
  FUN_ffffff800806db08(lVar5 + 0x830,3,1,0);
  if (*(code **)(param_1 + -0xf8) != (code *)0x0) {
    (**(code **)(param_1 + -0xf8))(lVar8);
  }
  plVar2 = (long *)(param_1 + -0x98);
  for (plVar7 = *(long **)(param_1 + -0x98); plVar2 != plVar7; plVar7 = (long *)plVar7[0xdb]) {
    while (plVar7 = plVar7 + -0xdb, (*(byte *)(plVar7[2] + 0xa3) & 1) == 0) {
      pcVar3 = *(code **)(*(long *)(plVar7[200] + 0x18) + 0x68);
      if ((pcVar3 == (code *)0x0) || (*(char *)(*(long *)(plVar7[200] + 0x18) + 0x78) == '\0'))
      break;
      (*pcVar3)();
      plVar7 = (long *)plVar7[0xdb];
      if (plVar2 == plVar7) goto LAB_ffffff80084a33f0;
    }
  }
LAB_ffffff80084a33f0:
  for (plVar7 = *(long **)(param_1 + 0x20); (long *)(param_1 + 0x20) != plVar7;
      plVar7 = (long *)*plVar7) {
    if ((*(byte *)(plVar7 + 2) >> 1 & 1) != 0) {
      if (*(code **)(plVar7[-3] + 0x18) != (code *)0x0) {
        (**(code **)(plVar7[-3] + 0x18))(plVar7 + -4);
      }
      *(byte *)(plVar7 + 2) = *(byte *)(plVar7 + 2) & 0xfd;
    }
  }
  plVar7 = *(long **)(param_1 + -0x98) + -0xdb;
  if (plVar2 != *(long **)(param_1 + -0x98)) {
    do {
      while ((*(byte *)(plVar7[2] + 0xa3) & 1) != 0) {
        plVar1 = plVar7 + 0xdb;
        plVar7 = (long *)*plVar1 + -0xdb;
        if (plVar2 == (long *)*plVar1) goto LAB_ffffff80084a349c;
      }
      FUN_ffffff80084af3c0(plVar7,0,8);
      FUN_ffffff80084af3c0(plVar7,1,8);
      plVar1 = plVar7 + 0xdb;
      plVar7 = (long *)*plVar1 + -0xdb;
    } while (plVar2 != (long *)*plVar1);
LAB_ffffff80084a349c:
    plVar7 = *(long **)(param_1 + -0x98);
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
              (*pcVar3)(lVar5,0);
              uVar4 = *(uint *)(plVar7 + -0x10);
              if (uVar4 <= uVar6) goto LAB_ffffff80084a3508;
            }
          } while (uVar6 < uVar4);
        }
LAB_ffffff80084a3508:
        plVar7 = (long *)*plVar7;
      } while (plVar2 != plVar7);
      for (plVar7 = *(long **)(param_1 + -0x98); plVar2 != plVar7; plVar7 = (long *)plVar7[0xdb]) {
        while (plVar7 = plVar7 + -0xdb, (*(byte *)(plVar7[2] + 0xa3) & 1) == 0) {
          pcVar3 = *(code **)(*(long *)(plVar7[200] + 0x18) + 0x68);
          if ((pcVar3 == (code *)0x0) || (*(char *)(*(long *)(plVar7[200] + 0x18) + 0x78) != '\0'))
          break;
          (*pcVar3)();
          plVar7 = (long *)plVar7[0xdb];
          if (plVar2 == plVar7) goto LAB_ffffff80084a3578;
        }
      }
    }
  }
LAB_ffffff80084a3578:
  if (*(code **)(param_1 + -0xf0) != (code *)0x0) {
    (**(code **)(param_1 + -0xf0))(lVar8);
  }
  FUN_ffffff80084a8ba8(lVar8);
  FUN_ffffff80084ad7f0(param_1 + 0x80);
  lVar5 = *(long *)(param_1 + -0x188);
  *(undefined4 *)(lVar5 + 0x804) = 0;
  FUN_ffffff800806db08(lVar5 + 0x830,3,1,0);
  return;
}

