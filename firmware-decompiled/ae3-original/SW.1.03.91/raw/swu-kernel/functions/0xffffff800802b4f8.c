// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800802b4f8
// address: 0xffffff800802b4f8
// body: available
// range: 0xffffff800802b4f8-0xffffff800802b553 inclusive
// range: 0xffffff800802b558-0xffffff800802b68b inclusive
// range: 0xffffff800802b690-0xffffff800802b6c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800802b4f8(long param_1,ulong param_2)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  iVar7 = FUN_ffffff800802b118(param_1,&local_34);
  if (param_2 == 0 || iVar7 != 0) {
    lVar9 = (long)iVar7;
    if (param_2 == 0 && iVar7 == -0x16) {
      lVar9 = 0;
    }
    return lVar9;
  }
  lVar9 = sp_el0;
  piVar1 = (int *)(param_1 + 4);
  bVar6 = (int *)0xfffffffffffffffb < piVar1;
  uVar8 = param_1 + 8;
  uVar2 = 0;
  if (!bVar6 || uVar8 == 0) {
    uVar2 = *(ulong *)(lVar9 + 8);
  }
  if (bVar6) {
    uVar8 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar8,~uVar2) && !CARRY8(uVar8 + ~uVar2,(ulong)bVar6) || uVar8 == uVar2 + !bVar6) {
    if (((ulong)piVar1 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar1 = (int *)0x0;
    }
    iVar4 = *piVar1;
    if (param_2 != 0 && iVar7 == 0) {
      if (iVar4 < 0) {
        return -0x16;
      }
      if ((iVar4 == 0) || (iVar7 = FUN_ffffff80080400d8(lVar9,0,0), iVar7 == iVar4)) {
        uVar5 = sp_el0;
        iVar7 = FUN_ffffff8008232300(uVar5,&local_30,&local_28,&local_20);
      }
      else {
        FUN_ffffff8008086b80();
        lVar9 = FUN_ffffff8008040bb8(iVar4);
        if (lVar9 == 0) {
          iVar7 = -3;
          FUN_ffffff8008086d88();
        }
        else {
          iVar7 = FUN_ffffff8008232300(lVar9,&local_30,&local_28,&local_20);
          FUN_ffffff8008086d88();
        }
      }
      if (iVar7 == 0) {
        if (local_34 == 0) {
          uVar8 = 0;
        }
        else {
          local_10 = local_28;
          local_18 = local_30;
          uStack_14 = local_20;
          if (1 < local_34) {
            local_4 = local_24;
            local_c = local_2c;
            uStack_8 = local_1c;
          }
          uVar8 = (ulong)local_34 * 0xc;
        }
        lVar9 = sp_el0;
        bVar6 = CARRY8(param_2,uVar8);
        uVar2 = param_2 + uVar8;
        uVar3 = 0;
        if (!bVar6 || uVar2 == 0) {
          uVar3 = *(ulong *)(lVar9 + 8);
        }
        if (bVar6) {
          uVar2 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar6) || uVar2 == uVar3 + !bVar6
           ) {
          uVar8 = FUN_ffffff800826fd00(param_2,&local_18,uVar8);
        }
        if (uVar8 != 0) {
          return -0xe;
        }
      }
      return (long)iVar7;
    }
  }
  return -0xe;
}

