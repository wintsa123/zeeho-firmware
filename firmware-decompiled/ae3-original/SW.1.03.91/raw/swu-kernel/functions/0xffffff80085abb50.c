// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085abb50
// address: 0xffffff80085abb50
// body: available
// range: 0xffffff80085abb50-0xffffff80085abc83 inclusive
// range: 0xffffff80085abc88-0xffffff80085abd0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085abb50
                (undefined8 param_1,undefined8 param_2,long param_3,long param_4,uint param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  int iVar14;
  
  uVar13 = (ulong)param_5;
  FUN_ffffff8008014090();
  puVar11 = (undefined4 *)
            (param_4 +
            (-(ulong)(1 - param_5 >> 0x1f) & 0xffffffe000000000 | (ulong)(1 - param_5) << 5));
  FUN_ffffff8008683f08(param_3 + 0xe8);
  plVar10 = *(long **)(param_3 + 8);
  plVar8 = plVar10 + -0x18;
  *(long **)(puVar11 + 2) = plVar8;
  puVar4 = (undefined4 *)(param_4 + (-(ulong)(param_5 >> 0x1f) & 0xffffffe000000000 | uVar13 << 5));
  do {
    puVar12 = puVar11;
    if ((long *)(param_3 + 8) == plVar10) {
LAB_ffffff80085abc5c:
      FUN_ffffff80086842f0(param_3 + 0xe8);
      return uVar13;
    }
    if ((*(uint *)(plVar8 + 5) & 0x44) != 0x40) {
      uVar5 = FUN_ffffff80085ddc70();
      puVar12[1] = uVar5;
      if ((uVar5 != 0) && ((uVar5 >> 1 & 1) == 0)) {
        iVar14 = 0;
        *puVar12 = 0xffffffff;
        *(undefined8 *)(puVar12 + 4) = 0;
LAB_ffffff80085abc00:
        iVar6 = FUN_ffffff80085a9658(param_1,puVar4,param_2,iVar14);
        iVar7 = FUN_ffffff80085a9658(param_1,puVar12,param_2,iVar14);
        if (iVar6 <= iVar7) {
          iVar14 = iVar14 + 1;
          if (iVar7 <= iVar6) break;
          if (*(long *)(puVar4 + 2) != 0) {
            piVar1 = (int *)(*(long *)(puVar4 + 2) + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar14 = *piVar1;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar14 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar14 + -1 == 0) {
              FUN_ffffff80085ab910();
            }
          }
          piVar1 = (int *)(*(long *)(puVar12 + 2) + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          lVar9 = *(long *)(puVar12 + 2);
          *(long *)(puVar4 + 2) = lVar9;
          uVar13 = (ulong)(1 - (int)uVar13);
          puVar11 = puVar4;
          goto LAB_ffffff80085abc48;
        }
        if ((iVar14 == 2) && (0 < (int)puVar12[6])) goto LAB_ffffff80085abc5c;
      }
    }
LAB_ffffff80085abc44:
    lVar9 = *(long *)(puVar12 + 2);
    puVar11 = puVar12;
    puVar12 = puVar4;
LAB_ffffff80085abc48:
    plVar10 = *(long **)(lVar9 + 0xc0);
    plVar8 = plVar10 + -0x18;
    *(long **)(puVar11 + 2) = plVar8;
    puVar4 = puVar12;
  } while( true );
  if (iVar14 == 9) goto LAB_ffffff80085abc44;
  goto LAB_ffffff80085abc00;
}

