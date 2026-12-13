// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008596948
// address: 0xffffff8008596948
// body: available
// range: 0xffffff8008596948-0xffffff8008596b23 inclusive
// range: 0xffffff8008596b28-0xffffff8008596b6b inclusive
// range: 0xffffff8008596b70-0xffffff8008596bd3 inclusive
// range: 0xffffff8008596bd8-0xffffff8008596be3 inclusive
// range: 0xffffff8008596be8-0xffffff8008596c1b inclusive
// range: 0xffffff8008596c20-0xffffff8008596c43 inclusive
// range: 0xffffff8008596c48-0xffffff8008596c53 inclusive
// range: 0xffffff8008596c58-0xffffff8008596c9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008596948(long *param_1)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  cVar5 = *(char *)((long)param_1 + 0x54);
  if ((cVar5 == -1) || ((byte)(cVar5 - 0x32U) < 2 || cVar5 == 'l')) {
    bVar6 = true;
    lVar3 = *param_1 + 0x1580;
    FUN_ffffff8008683ea0(lVar3);
    lVar8 = FUN_ffffff8008593e20
                      (*param_1,*(uint *)(param_1 + 0x12) & *(uint *)((long)param_1 + 0x94),
                       param_1 + 8,(int)param_1[10],*(undefined1 *)((long)param_1 + 0x54),
                       *(undefined2 *)((long)param_1 + 0xd2));
  }
  else {
    bVar6 = false;
    lVar3 = *param_1 + 0x1580;
    FUN_ffffff8008683ea0(lVar3);
    lVar8 = FUN_ffffff8008594050
                      (*param_1,*(uint *)(param_1 + 0x12) & *(uint *)((long)param_1 + 0x94),
                       param_1 + 8,(long)param_1 + 0xd4,*(undefined1 *)((long)param_1 + 0x54),
                       *(undefined2 *)((long)param_1 + 0xd2));
  }
  if (lVar8 == 0) {
    FUN_ffffff80086842b0(lVar3);
    return 0xfffffffd;
  }
  if (*(int *)(lVar8 + 0x178) == 0) {
    if (*(char *)(lVar8 + 0xb8) == '\x01') {
      FUN_ffffff8008596360(param_1);
      FUN_ffffff80086842b0(lVar3);
    }
    else {
      FUN_ffffff80086842b0(lVar3);
      if (param_1 != (long *)0x0) {
        FUN_ffffff8008683ea0(lVar8 + 0x3c);
        if (*(char *)(lVar8 + 0xb8) == '\x02') {
          puVar9 = (undefined8 *)param_1[0x2c];
          if ((puVar9 != (undefined8 *)0x0) &&
             (puVar10 = *(undefined8 **)(lVar8 + 0x160), puVar10 != (undefined8 *)0x0)) {
            uVar11 = puVar9[1];
            *puVar10 = *puVar9;
            puVar10[1] = uVar11;
            puVar10[2] = puVar9[2];
          }
          puVar9 = (undefined8 *)param_1[0x2d];
          if ((puVar9 != (undefined8 *)0x0) &&
             (puVar10 = *(undefined8 **)(lVar8 + 0x168), puVar10 != (undefined8 *)0x0)) {
            uVar11 = puVar9[1];
            *puVar10 = *puVar9;
            puVar10[1] = uVar11;
          }
          if (!bVar6) {
            iVar7 = FUN_ffffff8008270110((long *)(lVar8 + 0x58),param_1 + 0xb,0x38);
            if (iVar7 != 0) {
              lVar4 = param_1[0xc];
              *(long *)(lVar8 + 0x58) = param_1[0xb];
              *(long *)(lVar8 + 0x60) = lVar4;
              lVar4 = param_1[0xe];
              *(long *)(lVar8 + 0x68) = param_1[0xd];
              *(long *)(lVar8 + 0x70) = lVar4;
              lVar4 = param_1[0x10];
              *(long *)(lVar8 + 0x78) = param_1[0xf];
              *(long *)(lVar8 + 0x80) = lVar4;
              *(long *)(lVar8 + 0x88) = param_1[0x11];
            }
          }
          lVar4 = param_1[0x20];
          *(long *)(lVar8 + 0xf8) = param_1[0x1f];
          *(long *)(lVar8 + 0x100) = lVar4;
          lVar4 = param_1[0x22];
          *(long *)(lVar8 + 0x108) = param_1[0x21];
          *(long *)(lVar8 + 0x110) = lVar4;
          lVar4 = param_1[0x24];
          *(long *)(lVar8 + 0x118) = param_1[0x23];
          *(long *)(lVar8 + 0x120) = lVar4;
          lVar4 = param_1[0x26];
          *(long *)(lVar8 + 0x128) = param_1[0x25];
          *(long *)(lVar8 + 0x130) = lVar4;
          *(undefined1 *)(lVar8 + 0xb9) = 0;
          FUN_ffffff80080940d0(lVar8 + 0x220,1000000000,0,1);
          if (*(long *)(lVar8 + 0x218) != 0) {
            FUN_ffffff8008596878(lVar8);
          }
          if ((param_1[0x1e] != 0) || ((int)param_1[0x13] != 0)) {
            FUN_ffffff8008683ea0(lVar3);
            if (param_1[0x1e] != 0) {
              *(long *)(lVar8 + 0xf0) = param_1[0x1e];
            }
            if ((int)param_1[0x13] != 0) {
              *(int *)(lVar8 + 0x98) = (int)param_1[0x13];
            }
            FUN_ffffff80085944d8(lVar8);
            FUN_ffffff80086842b0(lVar3);
          }
          plVar1 = param_1 + 7;
          *(undefined1 *)(param_1 + 0x17) = 5;
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *(int *)plVar1 = (int)*plVar1 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          uVar11 = 0;
        }
        else {
          uVar11 = 0xffffffea;
        }
        FUN_ffffff80086842b0(lVar8 + 0x3c);
        piVar2 = (int *)(lVar8 + 0x38);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar7 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar7 + -1 != 0) {
          return uVar11;
        }
        goto LAB_ffffff8008596b04;
      }
    }
    FUN_ffffff8008594bb8(lVar8);
    piVar2 = (int *)(lVar8 + 0x38);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar7 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar11 = 0;
    if (iVar7 + -1 == 0) {
LAB_ffffff8008596b04:
      FUN_ffffff80085949e8(lVar8);
      return uVar11;
    }
  }
  else {
    FUN_ffffff80086842b0(lVar3);
    piVar2 = (int *)(lVar8 + 0x38);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar7 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      FUN_ffffff80085949e8(lVar8);
    }
    uVar11 = 0xffffffef;
  }
  return uVar11;
}

