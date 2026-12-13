// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008112630
// address: 0xffffff8008112630
// body: available
// range: 0xffffff8008112630-0xffffff80081126c3 inclusive
// range: 0xffffff80081126c8-0xffffff800811278b inclusive
// range: 0xffffff8008112790-0xffffff800811279b inclusive
// range: 0xffffff80081127a0-0xffffff80081127a3 inclusive
// range: 0xffffff80081127a8-0xffffff80081127b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008112630(undefined8 param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  long *plVar8;
  long lVar9;
  ulong local_f0;
  ulong auStack_e8 [13];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  long alStack_68 [13];
  
  lVar9 = 0;
  FUN_ffffff8008014090();
  local_80 = 0;
  uStack_78 = 0;
  do {
    if (param_3 < param_2) {
      return lVar9;
    }
    uVar5 = param_3 - param_2;
    if (0xd < uVar5) {
      uVar5 = 0xd;
    }
    iVar3 = FUN_ffffff80081115d8(&local_80,param_1,param_2,(int)uVar5 + 1,&local_f0);
    if (iVar3 == 0) {
      return lVar9;
    }
    if (((int)local_80 != 0) && (param_2 = local_f0, local_f0 <= param_3)) {
      iVar3 = 0;
      lVar6 = local_70;
      puVar7 = auStack_e8;
      plVar8 = alStack_68;
      do {
        if (((uint)lVar6 >> 1 & 1) == 0) {
          lVar1 = lVar6;
          if ((*(ulong *)(lVar6 + 0x20) & 1) != 0) {
            lVar1 = *(ulong *)(lVar6 + 0x20) - 1;
          }
          iVar4 = FUN_ffffff800826f530(0,lVar1);
          if (iVar4 == 0) {
            if (*(ulong *)(lVar6 + 0x10) != param_2) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081127a4);
              (*pcVar2)();
            }
            iVar4 = FUN_ffffff8008112590(lVar6);
            lVar9 = lVar9 + iVar4;
            FUN_ffffff80080fe170(lVar6);
            if ((long)iVar4 == 0) {
              FUN_ffffff8008111110(lVar6);
            }
          }
          if ((uint)local_80 <= iVar3 + 1U) break;
        }
        else {
          FUN_ffffff80081116a8(param_1,param_2,lVar6);
          if ((uint)local_80 <= iVar3 + 1U) break;
        }
        iVar3 = iVar3 + 1;
        param_2 = *puVar7;
        lVar6 = *plVar8;
        puVar7 = puVar7 + 1;
        plVar8 = plVar8 + 1;
      } while (param_2 <= param_3);
    }
    FUN_ffffff8008111640(&local_80);
    if ((int)local_80 != 0) {
      FUN_ffffff8008111400(&local_80);
    }
    param_2 = param_2 + 1;
  } while( true );
}

