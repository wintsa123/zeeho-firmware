// 功能：功能未能确认；函数体调用了 FUN_ffffff800852c5c8、FUN_ffffff800852bc78。
// rea decompile_all
// name: FUN_ffffff8008528080
// address: 0xffffff8008528080
// body: available
// range: 0xffffff8008528080-0xffffff8008528133 inclusive
// range: 0xffffff8008528138-0xffffff80085281fb inclusive
// range: 0xffffff8008528200-0xffffff8008528277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008528080(long param_1)

{
  short sVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined2 local_8;
  
  FUN_ffffff8008014090();
  uVar6 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x2e0);
  if (lVar7 != 0) {
    lVar8 = *(long *)(*(long *)(uVar6 + 0x18) + 0x498);
    if (*(int *)(lVar7 + 200) != 0) {
      sVar1 = *(short *)(uVar6 + 100);
      if (sVar1 == 0x65) {
        uVar9 = 0;
        lVar2 = tpidr_el1;
        lVar7 = *(long *)(lVar8 + 0x188) + 0x48;
        *(long *)(lVar7 + lVar2) = *(long *)(lVar7 + lVar2) + 1;
      }
      else if (sVar1 == 0x71) {
        uVar9 = 1;
      }
      else {
        if (sVar1 != 0xd) goto LAB_ffffff80085280d8;
        uVar9 = 0xd;
      }
      local_18 = *(undefined4 *)
                  (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0xc);
      local_8 = 2;
      uStack_14 = 0;
      lVar7 = FUN_ffffff800852c5c8(*(undefined8 *)(lVar8 + 0x300),&local_18,1);
      uVar4 = DAT_ffffff80089c1b48;
      uVar3 = DAT_ffffff80089b6a80;
      if (lVar7 != 0) {
        uVar5 = (*(int *)(lVar7 + 0x68) + (int)DAT_ffffff80089b6a80) -
                (int)*(undefined8 *)(lVar7 + 0x70);
        *(uint *)(lVar7 + 0x68) = uVar5;
        if (uVar4 < uVar5) {
          *(uint *)(lVar7 + 0x68) = uVar4;
          uVar5 = uVar4;
        }
        *(undefined8 *)(lVar7 + 0x70) = uVar3;
        if (uVar5 < DAT_ffffff80089c1b4c) {
          FUN_ffffff800852bc78(lVar7);
          FUN_ffffff80084c9b70(param_1);
          return 0;
        }
        *(uint *)(lVar7 + 0x68) = uVar5 - DAT_ffffff80089c1b4c;
        FUN_ffffff800852bc78(lVar7);
      }
      FUN_ffffff8008565ad8(param_1,3,uVar9,0,param_1 + 0x2c);
      FUN_ffffff80084c9b70(param_1);
      return 0;
    }
    if (*(short *)(uVar6 + 100) == 0x65) {
      lVar2 = tpidr_el1;
      lVar7 = *(long *)(lVar8 + 0x188) + 0x48;
      *(long *)(lVar7 + lVar2) = *(long *)(lVar7 + lVar2) + 1;
      FUN_ffffff80084c9b70(param_1);
      return 0;
    }
    if (*(short *)(uVar6 + 100) == 0x71) {
      lVar2 = tpidr_el1;
      lVar7 = *(long *)(lVar8 + 0x188) + 0x50;
      *(long *)(lVar2 + lVar7) = *(long *)(lVar2 + lVar7) + 1;
      FUN_ffffff80084c9b70(param_1);
      return 0;
    }
  }
LAB_ffffff80085280d8:
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

