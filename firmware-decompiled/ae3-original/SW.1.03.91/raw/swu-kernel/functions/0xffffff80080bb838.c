// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080bb838
// address: 0xffffff80080bb838
// body: available
// range: 0xffffff80080bb838-0xffffff80080bb883 inclusive
// range: 0xffffff80080bb888-0xffffff80080bba73 inclusive
// range: 0xffffff80080bba78-0xffffff80080bba83 inclusive
// range: 0xffffff80080bba88-0xffffff80080bbad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80080bb838(long *param_1)

{
  undefined8 *puVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  plVar7 = param_1;
  do {
    if (plVar7 == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar9 = *plVar7;
    if ((*(uint *)(lVar9 + 0x74) >> 1 & 1) != 0) {
      puVar10 = *(undefined8 **)(lVar9 + ((long)(int)DAT_ffffff80089d016c + 0x1e) * 8);
      if (((puVar10 != (undefined8 *)0x0) && (((uint)puVar10[3] >> 1 & 1) != 0)) &&
         (DAT_ffffff8008a8b56f == '\0')) {
        DAT_ffffff8008a8b56f = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bba84);
        (*pcVar3)();
      }
      lVar11 = *(long *)(lVar9 + 0x48);
      if (lVar11 == 0) {
        uVar2 = *(ushort *)(*(long *)(lVar9 + 0xf8) + 8);
      }
      else {
        uVar2 = *(ushort *)(lVar11 + 0xea);
      }
      if (((int)(uint)uVar2 >> (DAT_ffffff80089d016c & 0x1f) & 1U) != 0) {
        if (puVar10 == (undefined8 *)0x0) {
          lVar12 = *(long *)(lVar11 + ((long)(int)DAT_ffffff80089d016c + 0x1e) * 8);
          puVar10 = (undefined8 *)(*(code *)PTR_FUN_ffffff80089d00e8)(lVar12);
          if (puVar10 == (undefined8 *)0x0) {
            return (undefined8 *)0xfffffff4;
          }
          if ((undefined8 *)0xfffffffffffff000 < puVar10) {
            return puVar10;
          }
          FUN_ffffff80080b84d0(puVar10,&PTR_FUN_ffffff80089d00e8,lVar9);
          uVar5 = FUN_ffffff8008286ad8(puVar10 + 2,FUN_ffffff80080b7b40,0,0x24000c0);
          if ((uVar5 == 0) &&
             (uVar5 = FUN_ffffff80080bad20(&DAT_ffffff80089d0188,0,2,0), -1 < (int)uVar5)) {
            *(uint *)(puVar10 + 0xe) = uVar5;
            plVar8 = *(long **)(lVar12 + 0x68);
            puVar10[10] = lVar12 + 0x60;
            puVar10[0xb] = plVar8;
            *plVar8 = (long)(puVar10 + 10);
            *(undefined8 **)(lVar12 + 0x68) = puVar10 + 10;
            FUN_ffffff80080b9398(&DAT_ffffff80089d0188,puVar10,*(undefined4 *)(puVar10 + 0xe));
            uVar5 = FUN_ffffff80080b67c0(puVar10);
            if (uVar5 == 0) {
              if ((((DAT_ffffff80089d0168 >> 2 & 1) != 0) && ((DAT_ffffff80089d0168 >> 3 & 1) == 0))
                 && (*(long *)(lVar11 + 0x48) != 0)) {
                lVar9 = sp_el0;
                FUN_ffffff80080fcfec
                          (&DAT_ffffff800878dff0,lVar9 + 0x5c8,*(undefined4 *)(lVar9 + 0x408),
                           DAT_ffffff80089d0170);
                iVar6 = FUN_ffffff8008270830
                                  (DAT_ffffff80089d0170,
                                   s_Attempting_to_execute_userspace_m_ffffff80087855d0 + 0x20);
                if (iVar6 == 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff800878dfa8);
                }
                DAT_ffffff80089d0168 = DAT_ffffff80089d0168 | 8;
              }
              goto LAB_ffffff80080bb898;
            }
            lVar9 = puVar10[10];
            plVar8 = (long *)puVar10[0xb];
            *(long **)(lVar9 + 8) = plVar8;
            *plVar8 = lVar9;
            puVar10[0xb] = &DAT_dead000000000200;
          }
          puVar1 = puVar10 + 0x11;
          puVar10 = (undefined8 *)(long)(int)uVar5;
          FUN_ffffff800808c3d0(puVar1,FUN_ffffff80080b7ae8);
          if ((undefined8 *)0xfffffffffffff000 < puVar10) {
            return (undefined8 *)(ulong)uVar5;
          }
        }
LAB_ffffff80080bb898:
        cVar4 = FUN_ffffff80080b9eb8(*puVar10,puVar10[1]);
        if ((cVar4 != '\0') &&
           (puVar10 = (undefined8 *)FUN_ffffff80080b7f90(puVar10), (int)puVar10 != 0)) {
          return puVar10;
        }
      }
    }
    plVar7 = (long *)FUN_ffffff80080bb310(plVar7,param_1);
  } while( true );
}

