// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800814b200
// address: 0xffffff800814b200
// body: available
// range: 0xffffff800814b200-0xffffff800814b2b3 inclusive
// range: 0xffffff800814b2b8-0xffffff800814b323 inclusive
// range: 0xffffff800814b328-0xffffff800814b3e7 inclusive
// range: 0xffffff800814b3ec-0xffffff800814b3ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800814b200(ulong param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff8008108e18(param_2 | 2,0,&DAT_ffffff8008a86a00,0);
  puVar7 = (ulong *)FUN_ffffff8008147310(param_1);
  if (puVar7 == (ulong *)0x0) goto LAB_ffffff800814b284;
  bVar3 = *(byte *)(puVar7[0xd] + (param_1 & 0x1ffffffffffffff));
  if ((bVar3 & 0x3f) == 0x3e) {
    if (lVar6 == 0) {
      FUN_ffffff8008683fb8((long)puVar7 + 0xe4);
      return 0xfffffff4;
    }
    uVar8 = FUN_ffffff800813e5e0(puVar7[0xd] + (param_1 & 0x1ffffffffffffff));
    if (*(long *)(uVar8 + 0x30) == 0) {
      if ((char)bVar3 < '\0') {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800814b3f0);
        (*pcVar5)();
      }
      lVar10 = uVar8 + 0x20;
      *(long *)(uVar8 + 0x20) = lVar10;
      *(long *)(uVar8 + 0x28) = lVar10;
      *(undefined8 *)(uVar8 + 0x30) = 0x20;
      *puVar7 = *puVar7 | 0x20;
      if (uVar8 == *(long *)(uVar8 + 0x20) - 0x20U) {
LAB_ffffff800814b300:
        plVar9 = *(long **)(uVar8 + 0x28);
        lVar1 = lVar6 + 0x20;
        *(long *)(uVar8 + 0x28) = lVar1;
        *(long *)(lVar6 + 0x20) = lVar10;
        *(long **)(lVar6 + 0x28) = plVar9;
        lVar6 = 0;
        *plVar9 = lVar1;
        FUN_ffffff8008683fb8((long)puVar7 + 0xe4);
        goto LAB_ffffff800814b284;
      }
    }
    else {
      lVar10 = *(long *)(uVar8 + 0x20);
      uVar11 = lVar10 - 0x20;
      if (uVar8 == uVar11) goto LAB_ffffff800814b300;
      if ((char)bVar3 < '\0') {
        puVar4 = (undefined8 *)sp_el0;
        do {
          *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
          *(int *)(puVar4 + 0xfd) = *(int *)(puVar4 + 0xfd) + 1;
          bVar3 = *(byte *)(((uVar11 & 0x40ffffffff) << 6 | 0xffffffc000000000) + (param_1 & 0xfff))
          ;
          iVar2 = *(int *)(puVar4 + 0xfd);
          *(int *)(puVar4 + 0xfd) = iVar2 + -1;
          if (iVar2 + -1 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800814b3e8);
            (*pcVar5)();
          }
          iVar2 = *(int *)(puVar4 + 2);
          *(int *)(puVar4 + 2) = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          if ((bVar3 & 0x7f) != 0x7f) break;
          lVar10 = *(long *)(uVar11 + 0x20);
          uVar11 = lVar10 - 0x20;
          if (uVar8 == uVar11) goto LAB_ffffff800814b300;
        } while ((char)bVar3 < '\0');
      }
    }
  }
  FUN_ffffff8008683fb8((long)puVar7 + 0xe4);
LAB_ffffff800814b284:
  if (lVar6 == 0) {
    return 0;
  }
  FUN_ffffff8008107888(lVar6,0);
  return 0;
}

