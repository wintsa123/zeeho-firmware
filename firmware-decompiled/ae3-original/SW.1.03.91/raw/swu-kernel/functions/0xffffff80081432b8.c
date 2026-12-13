// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081432b8
// address: 0xffffff80081432b8
// body: available
// range: 0xffffff80081432b8-0xffffff8008143353 inclusive
// range: 0xffffff8008143358-0xffffff800814347b inclusive
// range: 0xffffff8008143480-0xffffff800814356b inclusive
// range: 0xffffff8008143570-0xffffff800814358b inclusive
// range: 0xffffff8008143590-0xffffff80081435bb inclusive
// range: 0xffffff80081435c0-0xffffff80081435f3 inclusive
// range: 0xffffff80081435f8-0xffffff8008143613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081432b8(ulong *param_1,ulong param_2,ulong param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  
  FUN_ffffff8008014090();
  uVar3 = *(undefined8 *)(param_4 + 0x30);
  plVar4 = *(long **)(param_4 + 0x38);
  lVar10 = *plVar4;
  iVar12 = 0;
  lVar1 = ((*param_1 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x40ffffffd0;
  puVar15 = (ulong *)(((*param_1 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                      (param_2 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
  FUN_ffffff8008683b40(lVar1);
  if (param_2 != param_3) {
    do {
      uVar16 = param_2 + 0x1000;
      uVar13 = *puVar15;
      if (uVar13 != 0) {
        if ((uVar13 & 0x400000000000001) == 0) {
          if ((uVar13 >> 2 & 0x3f) < 0x1e) {
            FUN_ffffff8008149428();
            iVar12 = iVar12 + -1;
            *puVar15 = 0;
          }
        }
        else {
          puVar11 = (undefined8 *)FUN_ffffff8008130a68(uVar3,param_2,uVar13);
          if (puVar11 != (undefined8 *)0x0) {
            if (((uint)*puVar11 >> 0x11 & 1) == 0) {
              puVar2 = puVar11;
              if ((puVar11[4] & 1) != 0) {
                puVar2 = (undefined8 *)(puVar11[4] - 1);
              }
              if (((uint)*puVar2 >> 4 & 1) != 0) goto LAB_ffffff80081433d0;
LAB_ffffff80081434a8:
              if (((uVar13 & 0x80000000000400) != 0) ||
                 ((uVar13 & 0x8000000000080) == 0x8000000000000)) {
                Hint_Prefetch(puVar15,2,0,1);
                do {
                  uVar13 = *puVar15;
                  cVar5 = '\x01';
                  bVar6 = (bool)ExclusiveMonitorPass(puVar15,0x10);
                  if (bVar6) {
                    *puVar15 = 0;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                uVar14 = uVar13 & 0xff7ffffffffffbff;
                if (((uVar13 & 0x400000000000001) != 0) &&
                   (uVar14 = uVar14 | 0x80, (uVar13 & 0x140000000000000) == 0)) {
                  FUN_ffffff800801a9f8(uVar14,param_2);
                }
                *puVar15 = uVar14;
                if ((uVar14 & 0x40000000000041) == 0x40000000000001) {
                  DataSynchronizationBarrier(2,2,0);
                  InstructionSynchronizationBarrier();
                  puVar2 = puVar11;
                  if ((puVar11[4] & 1) != 0) {
                    puVar2 = (undefined8 *)(puVar11[4] - 1);
                  }
                  uVar9 = (uint)*puVar2;
                }
                else {
                  puVar2 = puVar11;
                  if ((puVar11[4] & 1) != 0) {
                    puVar2 = (undefined8 *)(puVar11[4] - 1);
                  }
                  uVar9 = (uint)*puVar2;
                }
                if ((uVar9 >> 6 & 1) == 0) {
                  plVar4[0x11] = param_2;
                  uVar13 = plVar4[2];
                  if (param_2 < (ulong)plVar4[2]) {
                    uVar13 = param_2;
                  }
                  uVar14 = plVar4[3];
                  if ((ulong)plVar4[3] < uVar16) {
                    uVar14 = uVar16;
                  }
                  plVar4[2] = uVar13;
                  plVar4[3] = uVar14;
                }
                else {
                  FUN_ffffff8008111268(puVar11);
                  plVar4[0x11] = param_2;
                  uVar13 = plVar4[2];
                  if (param_2 < (ulong)plVar4[2]) {
                    uVar13 = param_2;
                  }
                  uVar14 = plVar4[3];
                  if ((ulong)plVar4[3] < uVar16) {
                    uVar14 = uVar16;
                  }
                  plVar4[2] = uVar13;
                  plVar4[3] = uVar14;
                }
              }
            }
            else {
LAB_ffffff80081433d0:
              puVar2 = puVar11;
              if ((puVar11[4] & 1) != 0) {
                puVar2 = (undefined8 *)(puVar11[4] - 1);
              }
              iVar8 = FUN_ffffff800826f530(0,puVar2);
              if (iVar8 == 0) {
                if ((((uint)*puVar11 >> 0x10 & 1) == 0) && ((puVar11[4] & 1) == 0)) {
                  iVar8 = *(int *)(puVar11 + 3) + 1;
                }
                else {
                  iVar8 = FUN_ffffff800811ea50(puVar11);
                }
                if ((iVar8 == 1) &&
                   ((((uint)*puVar11 >> 0x11 & 1) == 0 ||
                    (iVar8 = FUN_ffffff8008148c60(puVar11), iVar8 != 0)))) {
                  puVar2 = puVar11;
                  if ((puVar11[4] & 1) != 0) {
                    puVar2 = (undefined8 *)(puVar11[4] - 1);
                  }
                  FUN_ffffff800826f450(4,puVar2);
                  FUN_ffffff80080fe170(puVar11);
                  goto LAB_ffffff80081434a8;
                }
                FUN_ffffff80080fe170(puVar11);
              }
            }
          }
        }
      }
      if (param_3 == uVar16) goto LAB_ffffff800814341c;
      puVar15 = puVar15 + 1;
      param_2 = uVar16;
    } while( true );
  }
LAB_ffffff8008143454:
  FUN_ffffff8008683fb8(lVar1);
  return 0;
LAB_ffffff800814341c:
  if (iVar12 != 0) {
    lVar7 = sp_el0;
    if (lVar10 == *(long *)(lVar7 + 0x358)) {
      FUN_ffffff80081300d8(lVar10);
    }
    plVar4 = (long *)(lVar10 + 0x2b0);
    Hint_Prefetch(plVar4,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar6) {
        *plVar4 = *plVar4 + (long)iVar12;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  goto LAB_ffffff8008143454;
}

