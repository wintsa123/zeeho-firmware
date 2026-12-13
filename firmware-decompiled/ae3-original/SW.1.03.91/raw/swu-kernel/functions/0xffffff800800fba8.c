// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800800fba8
// address: 0xffffff800800fba8
// body: available
// range: 0xffffff800800fba8-0xffffff800800fc0b inclusive
// range: 0xffffff800800fc10-0xffffff800800fcf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800800fba8(long param_1,uint param_2,uint *param_3,int param_4)

{
  ulong uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  
  lVar2 = param_1 + 4;
  FUN_ffffff8008014090();
  if (0 < param_4) {
    puVar11 = (uint *)(lVar2 + *(int *)(param_1 + 4));
    puVar3 = (uint *)(lVar2 + (long)*(int *)(param_1 + 4) + 4 + (ulong)(param_4 - 1) * 4);
    do {
      while( true ) {
        uVar10 = *puVar11;
        cVar8 = FUN_ffffff800800bf70(uVar10);
        if (cVar8 == '\0') break;
        iVar9 = FUN_ffffff800800d4d0(uVar10);
        uVar1 = (long)puVar11 + (long)iVar9;
        iVar9 = FUN_ffffff80080410d0(uVar1);
        if (iVar9 == 0) {
          uVar4 = lVar2 + *(int *)(param_1 + 4);
          if ((uVar1 < uVar4) || (*(byte *)(param_1 + 0xb) + uVar4 < uVar1)) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800800fc90);
            (*pcVar7)();
          }
        }
        else {
          uVar10 = FUN_ffffff800800d578(uVar10,(int)uVar1 - param_2);
        }
LAB_ffffff800800fc2c:
        puVar11 = puVar11 + 1;
        *param_3 = uVar10;
        param_2 = param_2 + 4;
        param_3 = param_3 + 1;
        if (puVar11 == puVar3) {
          return;
        }
      }
      if ((uVar10 & 0x9f000000) != 0x90000000) {
        cVar8 = FUN_ffffff800800c000();
        if (cVar8 != '\0') {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800800fcf8);
          (*pcVar7)();
        }
        goto LAB_ffffff800800fc2c;
      }
      iVar9 = FUN_ffffff800800d620(uVar10);
      uVar6 = (uint)puVar11;
      uVar5 = param_2 & 0xfffff000;
      puVar11 = puVar11 + 1;
      param_2 = param_2 + 4;
      uVar10 = FUN_ffffff800800d660(uVar10,((uVar6 & 0xfffff000) + iVar9) - uVar5);
      *param_3 = uVar10;
      param_3 = param_3 + 1;
    } while (puVar11 != puVar3);
  }
  return;
}

