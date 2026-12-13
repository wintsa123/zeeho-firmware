// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085e09a0
// address: 0xffffff80085e09a0
// body: available
// range: 0xffffff80085e09a0-0xffffff80085e0a2f inclusive
// range: 0xffffff80085e0a38-0xffffff80085e0af7 inclusive
// range: 0xffffff80085e0bc8-0xffffff80085e0bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e09a0(long param_1,long param_2,ushort param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong *puVar9;
  undefined8 uVar10;
  code *pcVar11;
  ulong *puVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  plVar13 = *(long **)(param_1 + 0x80);
  uVar3 = *(undefined2 *)(param_2 + 0xc);
  iVar8 = *(int *)(param_2 + 0x14);
  uVar15 = *(ulong *)(param_2 + 0x30);
  uVar7 = FUN_ffffff80085e0228(uVar15,param_2 + 0x48,param_3,param_2 + 0x38,uVar3);
  uVar14 = (ulong)(uVar7 & *(uint *)(plVar13 + 2));
  lVar2 = *plVar13;
  lVar1 = plVar13[1] + (ulong)(uVar7 & *(uint *)((long)plVar13 + 0x14)) * 4;
  plVar13 = (long *)(lVar2 + uVar14 * 8);
  FUN_ffffff8008683b40(lVar1);
  puVar9 = *(ulong **)(lVar2 + uVar14 * 8);
  if (((ulong)puVar9 & 1) != 0) {
    uVar10 = FUN_ffffff80085e0c48();
    return uVar10;
  }
  while (((((puVar12 = puVar9 + -0xd, uVar7 != (uint)puVar9[-0xc] ||
            (CONCAT22(param_3,uVar3) != *(int *)((long)puVar9 - 0x5c))) ||
           ((short)puVar9[-0xb] != 10)) ||
          ((puVar9[-6] != *(ulong *)(param_2 + 0x38) || puVar9[-5] != *(ulong *)(param_2 + 0x40) ||
           (puVar9[-4] != *(ulong *)(param_2 + 0x48) || puVar9[-3] != *(ulong *)(param_2 + 0x50)))))
         || ((iVar8 != *(int *)((long)puVar9 - 0x54) && *(int *)((long)puVar9 - 0x54) != 0 ||
             (uVar15 != puVar9[-7]))))) {
    puVar9 = (ulong *)*puVar9;
    if (((ulong)puVar9 & 1) != 0) {
      puVar12 = (ulong *)0x0;
LAB_ffffff80085e0af4:
      *(ushort *)(param_2 + 0xe) = param_3;
      *(uint *)(param_2 + 8) = uVar7;
      *(ushort *)(param_2 + 0x2b8) = param_3 >> 8 | param_3 << 8;
      if (*(long *)(param_2 + 0x70) != 0) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e0c44);
        (*pcVar11)();
      }
      uVar14 = *(ulong *)(lVar2 + uVar14 * 8);
      *(ulong *)(param_2 + 0x68) = uVar14;
      *(long **)(param_2 + 0x70) = plVar13;
      *plVar13 = param_2 + 0x68;
      if ((uVar14 & 1) == 0) {
        *(long *)(uVar14 + 8) = param_2 + 0x68;
      }
      if (puVar12 == (ulong *)0x0) {
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff80084c4120(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x28),1);
        if (param_4 == (undefined8 *)0x0) {
          return 0;
        }
      }
      else {
        puVar9 = (ulong *)puVar12[0xe];
        if (puVar9 != (ulong *)0x0) {
          uVar14 = puVar12[0xd];
          *puVar9 = uVar14;
          if ((uVar14 & 1) == 0) {
            *(ulong **)(uVar14 + 8) = puVar9;
          }
          puVar12[0xe] = 0;
          if ((int)puVar12[0x10] == 1) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e0c5c);
            (*pcVar11)();
          }
          puVar9 = puVar12 + 0x10;
          Hint_Prefetch(puVar9,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(puVar9,0x10);
            if (bVar5) {
              *(int *)puVar9 = (int)*puVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        lVar6 = tpidr_el1;
        lVar2 = *(long *)(uVar15 + 400) + 0x60;
        *(long *)(lVar2 + lVar6) = *(long *)(lVar2 + lVar6) + 1;
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff80084c4120(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x28),1);
        if (param_4 == (undefined8 *)0x0) {
          FUN_ffffff8008538438(puVar12);
          return 0;
        }
      }
      *param_4 = puVar12;
      return 0;
    }
  }
  if (((*(char *)((long)puVar9 - 0x56) != '\x06') ||
      (pcVar11 = *(code **)(*(long *)(*(long *)(param_2 + 0x28) + 0x128) + 0x18),
      pcVar11 == (code *)0x0)) || (iVar8 = (*pcVar11)(param_2,puVar12,param_4), iVar8 == 0)) {
    FUN_ffffff8008683fb8(lVar1);
    return 0xffffff9d;
  }
  goto LAB_ffffff80085e0af4;
}

