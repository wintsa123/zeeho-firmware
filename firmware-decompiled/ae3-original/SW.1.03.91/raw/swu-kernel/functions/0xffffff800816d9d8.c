// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800816d9d8
// address: 0xffffff800816d9d8
// body: available
// range: 0xffffff800816d9d8-0xffffff800816db2b inclusive
// range: 0xffffff800816db30-0xffffff800816dbab inclusive
// range: 0xffffff800816dbb0-0xffffff800816dbf3 inclusive
// range: 0xffffff800816dbf8-0xffffff800816dc87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800816d9d8
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               uint param_5)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_28 = 0;
  if ((param_5 & 0xffffebff) != 0) {
    return -0x16;
  }
  uVar8 = 0;
  if ((param_5 >> 0xc & 1) != 0) {
    cVar2 = FUN_ffffff800802b418(2);
    if (cVar2 == '\0') {
      return -2;
    }
    uVar8 = 0x4000;
  }
  uVar9 = uVar8 | 1;
  if ((param_5 & 0x400) == 0) {
    uVar9 = uVar8;
  }
  do {
    iVar3 = FUN_ffffff800816c7f0(param_1,param_2,uVar9,&local_20,0);
joined_r0xffffff800816da54:
    if (iVar3 != 0) {
      return (long)iVar3;
    }
    uVar4 = FUN_ffffff800816c340(param_4,0,0);
    uVar5 = FUN_ffffff800816c9a8(param_3,uVar4,&local_10,uVar9 & 0x20);
    if (0xfffffffffffff000 < uVar5) {
      iVar3 = (int)uVar5;
      goto LAB_ffffff800816dafc;
    }
    iVar3 = -0x12;
    if (local_20 == local_10) {
      if (DAT_ffffff80089be93c != 0) {
        puVar7 = *(ushort **)(local_18 + 0x30);
        cVar2 = FUN_ffffff8008179b70(puVar7);
        if ((cVar2 == '\0') &&
           ((((uVar1 = *puVar7, (uVar1 & 0xf000) != 0x8000 || ((uVar1 >> 0xb & 1) != 0)) ||
             ((uVar1 & 0x408) == 0x408)) || (iVar3 = FUN_ffffff8008167998(0,puVar7,6), iVar3 != 0)))
           ) {
          iVar3 = -1;
          goto LAB_ffffff800816daa0;
        }
      }
      iVar3 = FUN_ffffff8008167e58
                        (local_20,local_18,*(undefined8 *)(local_8 + 0x30),uVar5,&local_28);
      FUN_ffffff8008167338(&local_10,uVar5);
      if (local_28 != 0) goto LAB_ffffff800816dab4;
LAB_ffffff800816daf0:
      if (iVar3 != -0x74 || (uVar9 & 0x20) != 0) {
LAB_ffffff800816dafc:
        FUN_ffffff8008173cd8(local_18);
        FUN_ffffff8008180028(local_20);
        return (long)iVar3;
      }
      uVar9 = uVar9 | 0x20;
      FUN_ffffff8008173cd8(local_18);
      FUN_ffffff8008180028(local_20);
      iVar3 = FUN_ffffff800816c7f0(param_1,param_2,uVar9,&local_20,0);
      goto joined_r0xffffff800816da54;
    }
LAB_ffffff800816daa0:
    FUN_ffffff8008167338(&local_10,uVar5);
    if (local_28 == 0) goto LAB_ffffff800816dafc;
LAB_ffffff800816dab4:
    DataMemoryBarrier(2,3);
    lVar6 = *(long *)(local_28 + 0x158);
    if ((lVar6 != 0) &&
       ((lVar6 + 0x28 != *(long *)(lVar6 + 0x28) || (lVar6 + 0x28 != *(long *)(lVar6 + 0x30))))) {
      iVar3 = FUN_ffffff80081b33a0(local_28,1,4);
      FUN_ffffff8008179be0(local_28);
      local_28 = 0;
      if (iVar3 == 0) goto LAB_ffffff800816db98;
      goto LAB_ffffff800816daf0;
    }
    FUN_ffffff8008179be0(local_28);
LAB_ffffff800816db98:
    local_28 = 0;
    FUN_ffffff8008173cd8(local_18);
    FUN_ffffff8008180028(local_20);
  } while( true );
}

