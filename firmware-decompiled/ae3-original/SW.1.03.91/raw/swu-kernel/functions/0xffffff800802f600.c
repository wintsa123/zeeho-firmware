// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800802f600
// address: 0xffffff800802f600
// body: available
// range: 0xffffff800802f600-0xffffff800802f6e3 inclusive
// range: 0xffffff800802f6e8-0xffffff800802f803 inclusive
// range: 0xffffff800802f808-0xffffff800802f863 inclusive
// range: 0xffffff800802f868-0xffffff800802f873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800802f600(int param_1,long param_2,byte param_3)

{
  code *pcVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_2 + 0x610);
  if ((*(uint *)(lVar7 + 0x6c) & 0xc) == 0) {
    if (param_1 < 0x20) {
      uVar6 = (ulong)(param_1 - 1);
      if ((0x3c0000UL >> (uVar6 & 0x3f) & 1) == 0) {
        if (param_1 == 0x12) {
          local_8 = 0x3c0000;
          FUN_ffffff800802e910(&local_8,lVar7 + 0x40);
          plVar3 = (long *)(*(long *)(param_2 + 0x610) + 0x10);
          plVar5 = (long *)*plVar3;
          if (plVar5 != plVar3) {
            do {
              plVar3 = plVar5 + -0x98;
              FUN_ffffff800802e910(&local_8,plVar5 + 0x2f);
              FUN_ffffff800802f030(plVar3,0x20000);
              if ((*(uint *)(plVar5 + -0x92) >> 0x10 & 1) == 0) {
                FUN_ffffff8008050a08(plVar3,4);
              }
              else {
                FUN_ffffff800802f570(plVar3);
              }
              plVar5 = (long *)*plVar5;
            } while (plVar5 != (long *)(*(long *)(param_2 + 0x610) + 0x10));
          }
          uVar2 = *(uint *)(lVar7 + 0x6c);
          if ((uVar2 & 1) == 0) {
            if (*(int *)(lVar7 + 0x68) == 0) goto LAB_ffffff800802f644;
            uVar4 = 0x10;
          }
          else {
            uVar4 = 0x20;
          }
          if ((uVar2 & 0xc) != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800802f874);
            (*pcVar1)();
          }
          *(undefined4 *)(lVar7 + 0x58) = 0;
          *(undefined4 *)(lVar7 + 0x68) = 0;
          *(uint *)(lVar7 + 0x6c) = uVar2 & 0xffffffcc | 2 | uVar4;
        }
      }
      else {
        local_8 = 0x20000;
        FUN_ffffff800802e910(&local_8,lVar7 + 0x40);
        plVar5 = (long *)(*(long *)(param_2 + 0x610) + 0x10);
        plVar3 = (long *)*plVar5;
        if (plVar3 != plVar5) {
          do {
            FUN_ffffff800802e910(&local_8,plVar3 + 0x2f);
            plVar3 = (long *)*plVar3;
          } while (plVar3 != (long *)(*(long *)(param_2 + 0x610) + 0x10));
        }
      }
      goto LAB_ffffff800802f644;
    }
  }
  else if ((*(uint *)(lVar7 + 0x6c) >> 2 & 1) == 0) {
    return (uint)(param_1 == 9);
  }
  uVar6 = (ulong)(param_1 - 1);
LAB_ffffff800802f644:
  uVar2 = 1;
  if ((((*(ulong *)(param_2 + 0x620) >> (uVar6 & 0x3f) & 1) == 0) &&
      ((*(ulong *)(param_2 + 0x628) >> (uVar6 & 0x3f) & 1) == 0)) &&
     (uVar2 = (uint)(*(int *)(param_2 + 0x30) != 0 && param_1 != 9), uVar2 == 0)) {
    lVar7 = *(long *)(*(long *)(param_2 + 0x618) + (long)(int)uVar6 * 0x20 + 8);
    if (((uint)(lVar7 == 0) & *(uint *)(*(long *)(param_2 + 0x610) + 0x6c) >> 6 & 1) == 0) {
      if (lVar7 == 1) {
        return 0;
      }
    }
    else {
      if (param_3 <= (0x1f < param_1)) {
        return 0;
      }
      if ((0x40100UL >> (uVar6 & 0x3f) & 1) == 0) {
        return 0;
      }
    }
    uVar2 = 1;
    if (lVar7 == 0 && param_1 < 0x20) {
      uVar2 = ((uint)(0x8430000L >> (uVar6 & 0x3f)) ^ 1) & 1;
    }
  }
  return uVar2;
}

