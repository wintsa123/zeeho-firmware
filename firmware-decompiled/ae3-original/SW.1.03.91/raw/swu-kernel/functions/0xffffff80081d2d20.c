// 功能：功能未能确认；检查条件 param_2[1] == 0。
// rea decompile_all
// name: FUN_ffffff80081d2d20
// address: 0xffffff80081d2d20
// body: available
// range: 0xffffff80081d2d20-0xffffff80081d2e8b inclusive
// range: 0xffffff80081d2e90-0xffffff80081d2e9b inclusive
// range: 0xffffff80081d2ea0-0xffffff80081d2eab inclusive
// range: 0xffffff80081d2eb0-0xffffff80081d2f8b inclusive
// range: 0xffffff80081d2f90-0xffffff80081d2fbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081d2d20(long param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  undefined **ppuVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  long *plVar11;
  long *local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  ppuVar3 = *(undefined ***)(*(long *)(param_1 + 0x20) + -0x28);
  if (ppuVar3 == (undefined **)0x0) {
    ppuVar3 = &PTR_DAT_ffffff80089ec178;
  }
  uVar4 = FUN_ffffff80081d21d0(ppuVar3);
  if (0xfffffffffffff000 < uVar4) {
    return uVar4;
  }
  if (param_2[1] == 0) {
    iVar2 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x38),
                                4);
    if (iVar2 != 0) goto LAB_ffffff80081d2e68;
    param_2[1] = 1;
LAB_ffffff80081d2ee8:
    lVar7 = *(long *)(param_1 + 0x18);
    pcVar10 = (code *)*param_2;
    lVar5 = lVar7 + 0x58;
    FUN_ffffff8008683b40(lVar5);
    uVar9 = *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x18) + 0x30) + 0x38);
    FUN_ffffff8008683fb8(lVar5);
    iVar2 = (*pcVar10)(param_2,&DAT_ffffff8008798668,2,1,uVar9,4);
    if (iVar2 != 0) goto LAB_ffffff80081d2e68;
    param_2[1] = 2;
  }
  else if (param_2[1] == 1) goto LAB_ffffff80081d2ee8;
  FUN_ffffff8008683b40(0xffffff8008abb398);
  FUN_ffffff8008277c00(uVar4 + 0x50);
  lVar5 = FUN_ffffff80081d1910();
  FUN_ffffff8008683fb8(0xffffff8008abb398);
  if (lVar5 != 0) {
    plVar11 = *(long **)(lVar5 + 0x18);
    lVar5 = *plVar11 + (lVar5 - plVar11[8] >> 5) * 0x40;
    if (plVar11 != (long *)0x0) {
      uVar6 = 2;
      do {
        if ((ulong)param_2[1] <= uVar6) {
          if ((*(ushort *)(lVar5 + 0x14) & 0xf000) == 0xa000) {
            local_10 = plVar11;
            local_8 = lVar5;
            local_10 = (long *)FUN_ffffff80081d21d0(plVar11);
            if (local_10 < (long *)0xfffffffffffff001) {
              if ((*(ushort *)(local_8 + 0x14) & 0xf000) == 0xa000) {
                cVar1 = '\x01';
                iVar2 = FUN_ffffff80081d2a50(&local_10,&local_8);
                if (iVar2 == 0) goto LAB_ffffff80081d2f6c;
              }
              else {
LAB_ffffff80081d2f6c:
                cVar1 = FUN_ffffff80081d1c20(param_1,param_2,local_10,local_8);
              }
              FUN_ffffff80081d2b58(local_10);
              goto LAB_ffffff80081d2df8;
            }
          }
          else {
            cVar1 = FUN_ffffff80081d1c20(param_1,param_2,plVar11,lVar5);
LAB_ffffff80081d2df8:
            if (cVar1 != '\0') {
              param_2[1] = uVar6 + 1;
              goto LAB_ffffff80081d2e00;
            }
          }
          FUN_ffffff80081d2b58(plVar11);
          break;
        }
LAB_ffffff80081d2e00:
        lVar8 = *plVar11;
        lVar7 = plVar11[8];
        FUN_ffffff8008683b40(0xffffff8008abb398);
        iVar2 = (int)plVar11[1] + -1;
        *(int *)(plVar11 + 1) = iVar2;
        if (iVar2 == 0) {
          FUN_ffffff80081d2a10(plVar11 + 3);
        }
        FUN_ffffff8008277dd0(lVar7 + (lVar5 - lVar8 >> 6) * 0x20);
        lVar5 = FUN_ffffff80081d1910();
        FUN_ffffff8008683fb8(0xffffff8008abb398);
        if (lVar5 == 0) break;
        plVar11 = *(long **)(lVar5 + 0x18);
        lVar5 = *plVar11 + (lVar5 - plVar11[8] >> 5) * 0x40;
        uVar6 = uVar6 + 1;
      } while (plVar11 != (long *)0x0);
    }
  }
LAB_ffffff80081d2e68:
  FUN_ffffff80081d2b58(uVar4);
  return 0;
}

