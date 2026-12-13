// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008158260
// address: 0xffffff8008158260
// body: available
// range: 0xffffff8008158260-0xffffff80081582cb inclusive
// range: 0xffffff80081582d0-0xffffff80081584ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff8008158260(undefined8 *param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  ushort *puVar8;
  undefined8 uVar9;
  uint *puVar10;
  
  FUN_ffffff8008014090();
  puVar8 = *(ushort **)(param_1[1] + 0x30);
  if ((*puVar8 & 0xf000) == 0x4000) {
    puVar6 = (uint *)0xffffffffffffffeb;
  }
  else {
    if ((*puVar8 & 0xf000) != 0x8000) {
      return (uint *)0xffffffffffffffea;
    }
    uVar9 = *param_1;
    iVar5 = FUN_ffffff8008180418(uVar9);
    puVar6 = (uint *)(long)iVar5;
    if (puVar6 == (uint *)0x0) {
      iVar5 = FUN_ffffff8008167998(uVar9,puVar8,2);
      puVar6 = (uint *)(long)iVar5;
      if (((uint *)(long)iVar5 == (uint *)0x0) &&
         (puVar6 = (uint *)0xffffffffffffffff, (*(uint *)(puVar8 + 6) >> 2 & 1) == 0)) {
        puVar10 = (uint *)param_1[1];
        if ((*puVar10 >> 0x1a & 1) != 0) {
          puVar10 = (uint *)(**(code **)(*(long *)(puVar10 + 0x18) + 0x60))(puVar10,0,1);
        }
        puVar6 = puVar10;
        if (puVar10 < (uint *)0xfffffffffffff001) {
          piVar1 = (int *)(*(long *)(puVar10 + 0xc) + 0x148);
          iVar5 = 0;
          do {
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar4 = *piVar1;
              if (*piVar1 != iVar5) goto LAB_ffffff800815837c;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar5 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            iVar4 = iVar5;
LAB_ffffff800815837c:
            if (iVar4 == iVar5) {
              DataMemoryBarrier(2,3);
              lVar7 = *(long *)(puVar8 + 0xac);
              if (lVar7 == 0) {
LAB_ffffff8008158434:
                iVar5 = FUN_ffffff8008158190(uVar9,param_1[1],param_2,0,0);
                puVar6 = (uint *)(long)iVar5;
              }
              else {
                if ((lVar7 + 0x28 == *(long *)(lVar7 + 0x28)) &&
                   (lVar7 + 0x28 == *(long *)(lVar7 + 0x30))) {
LAB_ffffff80081583e8:
                  if ((((uint)*(undefined8 *)(*(long *)(puVar8 + 0x14) + 0x50) >> 6 & 1) != 0) &&
                     ((*puVar8 & 0x408) == 0x400)) {
                    lVar7 = *(long *)(puVar8 + 0x24);
                    if (param_2 < lVar7) {
                      iVar5 = FUN_ffffff80081b2438(puVar8,0,param_2,lVar7 + -1,1);
                    }
                    else {
                      iVar5 = FUN_ffffff80081b2438(puVar8,0,lVar7,param_2 + -1,1);
                    }
                    puVar6 = (uint *)(long)iVar5;
                    if (puVar6 != (uint *)0x0) goto LAB_ffffff80081583b8;
                  }
                  goto LAB_ffffff8008158434;
                }
                iVar5 = FUN_ffffff80081b33a0(puVar8,1,0x20);
                puVar6 = (uint *)(long)iVar5;
                if (puVar6 == (uint *)0x0) {
                  if (*(long *)(puVar8 + 0xac) == 0) goto LAB_ffffff8008158434;
                  goto LAB_ffffff80081583e8;
                }
              }
LAB_ffffff80081583b8:
              piVar1 = (int *)(*(long *)(puVar10 + 0xc) + 0x148);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = *piVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              goto LAB_ffffff80081582e8;
            }
            iVar5 = iVar4;
          } while (-1 < iVar4);
          puVar6 = (uint *)0xffffffffffffffe6;
        }
      }
LAB_ffffff80081582e8:
      FUN_ffffff80081805c8(*param_1);
      return puVar6;
    }
  }
  return puVar6;
}

