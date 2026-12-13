// 功能：功能未能确认；检查条件 param_2[2] == 0。
// rea decompile_all
// name: FUN_ffffff800847a2e8
// address: 0xffffff800847a2e8
// body: available
// range: 0xffffff800847a2e8-0xffffff800847a363 inclusive
// range: 0xffffff800847a368-0xffffff800847a3e3 inclusive
// range: 0xffffff800847a3e8-0xffffff800847a5c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_ffffff800847a2e8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  uint local_8;
  uint uStack_4;
  
  iVar10 = 0;
  FUN_ffffff8008014090();
  uVar11 = *(undefined8 *)(param_1 + 0x240);
  lVar5 = FUN_ffffff800846c038(uVar11,0);
  if (lVar5 != 0) {
    do {
      iVar10 = iVar10 + 1;
      lVar5 = FUN_ffffff800846c038(uVar11,lVar5);
    } while (lVar5 != 0);
    if (iVar10 != 0) {
      param_1 = param_1 + 0x10;
      lVar5 = FUN_ffffff80083798c8(param_1,(long)iVar10 * 0x30,0x24080c0);
      if ((lVar5 != 0) &&
         (piVar6 = (int *)FUN_ffffff80083798c8(param_1,0x10,0x24080c0), piVar6 != (int *)0x0)) {
        iVar12 = 0;
        lVar7 = FUN_ffffff800846c038(uVar11,0);
        while( true ) {
          if (lVar7 == 0) {
            *piVar6 = iVar10;
            *(long *)(piVar6 + 2) = lVar5;
            return piVar6;
          }
          if (param_2[2] == 0) {
            return (int *)0xffffffffffffffed;
          }
          uVar14 = 0;
          puVar13 = param_2;
          while( true ) {
            uVar1 = (int)uVar14 + 1;
            uVar14 = (ulong)uVar1;
            iVar4 = FUN_ffffff800846c4e0(lVar7,*puVar13);
            if (iVar4 != 0) break;
            puVar13 = (undefined8 *)
                      ((long)param_2 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5))
            ;
            if (puVar13[2] == 0) {
              return (int *)0xffffffffffffffed;
            }
          }
          lVar8 = puVar13[2];
          if (lVar8 == 0) {
            return (int *)0xffffffffffffffed;
          }
          lVar9 = (long)*(int *)(puVar13 + 3);
          iVar4 = *(int *)(puVar13 + 1);
          uVar3 = *(undefined4 *)((long)puVar13 + 0xc);
          lVar15 = (long)iVar12 * 0x30;
          lVar2 = lVar5 + lVar15;
          *(int *)(lVar2 + 4) = iVar4;
          *(undefined4 *)(lVar5 + lVar15) = uVar3;
          *(long *)(lVar2 + 8) = lVar8;
          *(long *)(lVar2 + 0x20) = lVar9;
          if (iVar4 == 2) {
            local_8 = 0;
            uStack_4 = 0;
            iVar4 = FUN_ffffff800846bb20(lVar7,s_heap_base_ffffff80087dbd28,&local_8,1,0);
            if (iVar4 < 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087dbda0);
            }
            *(ulong *)(lVar2 + 0x10) = (ulong)local_8;
            iVar4 = FUN_ffffff800846bb20(lVar7,s_heap_size_ffffff80087dbd38,&uStack_4,1,0);
            if (iVar4 < 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087dbdd0);
            }
            *(ulong *)(lVar2 + 0x18) = (ulong)uStack_4;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087dbd48,s_ion_parse_dt_heap_common_ffffff80086fcd20,local_8,
                       uStack_4);
            uVar3 = *(undefined4 *)(lVar5 + lVar15);
            iVar4 = *(int *)(lVar2 + 4);
            lVar8 = *(long *)(lVar2 + 8);
            lVar9 = *(long *)(lVar2 + 0x20);
          }
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087dbd78,s_ion_parse_dt_heap_common_ffffff80086fcd20,iVar4,uVar3,
                     lVar8,lVar9);
          lVar8 = FUN_ffffff800846f6d0(lVar7,*(undefined8 *)(lVar2 + 8),param_1);
          if (lVar8 == 0) break;
          *(long *)(lVar8 + 0xa8) = lVar2;
          *(long *)(lVar2 + 0x28) = lVar8 + 0x10;
          if ((*(int *)(lVar5 + lVar15) - 2U < 2) &&
             (((*(long *)(lVar2 + 0x10) == 0 || (*(long *)(lVar2 + 0x18) == 0)) &&
              (iVar4 = FUN_ffffff8008472e50(lVar8 + 0x10,*(undefined8 *)(lVar8 + 0x240),0),
              iVar4 != 0)))) {
            if (-1 < iVar12) {
              do {
                lVar7 = (long)iVar12;
                iVar12 = iVar12 + -1;
                lVar7 = *(long *)(lVar5 + lVar7 * 0x30 + 0x28);
                if (lVar7 != 0) {
                  FUN_ffffff800846ec18(lVar7 + -0x10);
                }
              } while (iVar12 != -1);
            }
            return (int *)(long)iVar4;
          }
          iVar12 = iVar12 + 1;
          lVar7 = FUN_ffffff800846c038(uVar11,lVar7);
        }
      }
      return (int *)&DAT_fffffffffffffff4;
    }
  }
  return (int *)0xffffffffffffffea;
}

