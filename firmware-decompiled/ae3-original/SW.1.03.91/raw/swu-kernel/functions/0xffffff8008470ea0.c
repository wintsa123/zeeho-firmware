// 功能：功能未能确认；通过 lVar6 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008470ea0
// address: 0xffffff8008470ea0
// body: available
// range: 0xffffff8008470ea0-0xffffff8008470f2b inclusive
// range: 0xffffff8008470f30-0xffffff80084710ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008470ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10 [4];
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff800846b4d8(param_1);
  if (lVar5 != 0) {
    lVar6 = FUN_ffffff8008470918();
    (**(code **)(lVar6 + 0x18))(param_1,&local_24,&local_20);
    if ((local_24 - 1U < 4) && (0 < local_20)) {
      FUN_ffffff8008270300(local_10,param_2,(long)(local_24 << 2));
      while( true ) {
        lVar7 = FUN_ffffff800846b4d8(lVar5);
        if (lVar7 == 0) {
          if (local_24 == 0) {
            return 0;
          }
          uVar9 = 0;
          lVar5 = 0;
          do {
            uVar1 = local_10[lVar5];
            lVar5 = lVar5 + 1;
            uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
            uVar9 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar9 << 0x20;
          } while (lVar5 != (ulong)(local_24 - 1) + 1);
          return uVar9;
        }
        lVar8 = FUN_ffffff8008470918();
        (**(code **)(lVar8 + 0x18))(lVar5,&local_1c,&local_18);
        iVar3 = local_1c;
        iVar2 = local_20;
        iVar4 = local_24;
        if ((3 < local_1c - 1U) || (local_18 < 1)) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087dad68,*(undefined8 *)(lVar5 + 0x18));
          return 0xffffffffffffffff;
        }
        lVar5 = FUN_ffffff800846b7b0(lVar5,param_3,&local_14);
        if (lVar5 == 0) break;
        if (local_14 == 0) {
          if (iVar4 == 0) {
            uVar9 = 0;
          }
          else {
            lVar5 = 0;
            uVar9 = 0;
            do {
              uVar1 = local_10[lVar5];
              lVar5 = lVar5 + 1;
              uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
              uVar9 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar9 << 0x20;
            } while ((ulong)(iVar4 - 1) + 1 != lVar5);
          }
          FUN_ffffff8008270600(local_10,0,(long)(iVar3 << 2));
        }
        else {
          local_14 = local_14 >> 2;
          uVar1 = iVar3 + iVar4 + iVar2;
          if (local_14 < uVar1) {
            return 0xffffffffffffffff;
          }
          while (uVar9 = (**(code **)(lVar6 + 0x20))(local_10,lVar5,iVar4,iVar2,iVar3),
                uVar9 == 0xffffffffffffffff) {
            lVar5 = lVar5 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
            local_14 = local_14 - uVar1;
            if (local_14 < uVar1) {
              return 0xffffffffffffffff;
            }
          }
          FUN_ffffff8008270300(local_10,lVar5 + (long)iVar4 * 4,(long)(iVar3 << 2));
        }
        iVar4 = (**(code **)(lVar8 + 0x28))(local_10,uVar9,iVar3);
        if (iVar4 != 0) {
          return 0xffffffffffffffff;
        }
        local_24 = local_1c;
        local_20 = local_18;
        lVar5 = lVar7;
        lVar6 = lVar8;
      }
    }
  }
  return 0xffffffffffffffff;
}

