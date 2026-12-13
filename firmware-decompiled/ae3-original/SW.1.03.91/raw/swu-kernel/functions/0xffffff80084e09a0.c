// 功能：功能未能确认；可见发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff80084e09a0
// address: 0xffffff80084e09a0
// body: available
// range: 0xffffff80084e09a0-0xffffff80084e0a33 inclusive
// range: 0xffffff80084e0a38-0xffffff80084e0b13 inclusive
// range: 0xffffff80084e0b18-0xffffff80084e0b6b inclusive
// range: 0xffffff80084e0b70-0xffffff80084e0bab inclusive
// range: 0xffffff80084e0c3c-0xffffff80084e0c77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80084e09a0(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  code *pcVar12;
  long lVar13;
  
  lVar13 = 0;
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    uVar7 = FUN_ffffff80080a3b20();
    lVar13 = (ulong)*(uint *)(param_1 + 0xe4) + (uVar7 >> 10);
  }
  FUN_ffffff8008086b80();
  plVar10 = *(long **)(&DAT_ffffff80089bfa48 + (ulong)(byte)*(int *)(param_1 + 0xe0) * 8);
  if (plVar10 == (long *)0x0) {
LAB_ffffff80084e0b20:
    bVar5 = false;
  }
  else {
    do {
      plVar11 = plVar10 + -0x12;
      if (plVar11 == (long *)0x0) goto LAB_ffffff80084e0b20;
      if ((int)plVar10[2] == *(int *)(param_1 + 0xe0)) {
        plVar1 = (long *)(param_1 + 0xa8);
        pcVar12 = *(code **)(*(long *)(plVar10[-0xd] + 0x210) + 0xb0);
        goto LAB_ffffff80084e0a60;
      }
      plVar10 = (long *)*plVar10;
      bVar5 = false;
    } while (plVar10 != (long *)0x0);
  }
  goto LAB_ffffff80084e0a10;
  while( true ) {
    if (param_2 != 0) {
      plVar8 = *(long **)(param_1 + 0xa8);
      goto LAB_ffffff80084e0ae4;
    }
    plVar8 = (long *)*plVar1;
    if ((long *)*plVar1 != plVar1) goto LAB_ffffff80084e0ae4;
    puVar3 = (undefined8 *)sp_el0;
    if (((uint)*puVar3 >> 1 & 1) != 0) {
      plVar8 = plVar1;
      goto LAB_ffffff80084e0ae4;
    }
    uVar7 = FUN_ffffff80080a3b20();
    if ((long)(lVar13 - (uVar7 >> 10)) < 0) break;
LAB_ffffff80084e0a60:
    lVar9 = sp_el0;
    *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 0x200;
    if (pcVar12 == (code *)0x0) {
      if (((uint)plVar10[-0x10] >> 1 & 1) == 0) {
        iVar6 = FUN_ffffff800826f530(0);
        if (iVar6 == 0) {
          if ((plVar10[-0x10] & 1U) != 0) {
            iVar6 = (*(code *)plVar10[-0xe])(plVar11,8);
            if (iVar6 != 8) goto LAB_ffffff80084e0a80;
            FUN_ffffff80084e08e0(plVar11,8);
            if ((((uint)plVar10[-0x10] >> 1 & 1) == 0) &&
               (iVar6 = FUN_ffffff800826f530(0,plVar10 + -0x10), iVar6 == 0)) {
              FUN_ffffff80084dba08(plVar11);
              lVar9 = 8;
            }
            else {
              lVar9 = 8;
            }
            goto LAB_ffffff80084e0a8c;
          }
          FUN_ffffff8008026538(0xffffff80084e0c5c,0x200);
          goto LAB_ffffff80084e0ab4;
        }
      }
      FUN_ffffff8008026538(0xffffff80084e0c5c,0x200);
      Yield();
    }
    else {
      iVar6 = (*pcVar12)(plVar11);
LAB_ffffff80084e0a80:
      if (iVar6 < 1) {
        FUN_ffffff8008026538(0xffffff80084e0c5c,0x200);
        if (iVar6 == -1) {
          plVar8 = *(long **)(param_1 + 0xa8);
          goto LAB_ffffff80084e0ae4;
        }
      }
      else {
        lVar9 = (long)iVar6;
LAB_ffffff80084e0a8c:
        lVar4 = tpidr_el1;
        lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x308;
        *(long *)(lVar2 + lVar4) = *(long *)(lVar2 + lVar4) + lVar9;
        FUN_ffffff8008026538(0xffffff80084e0c5c,0x200);
      }
LAB_ffffff80084e0ab4:
      Yield();
    }
  }
  plVar8 = (long *)*plVar1;
LAB_ffffff80084e0ae4:
  bVar5 = plVar8 != plVar1;
LAB_ffffff80084e0a10:
  FUN_ffffff8008086d88();
  return bVar5;
}

