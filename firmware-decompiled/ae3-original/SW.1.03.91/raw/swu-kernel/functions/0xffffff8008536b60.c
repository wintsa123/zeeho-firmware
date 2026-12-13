// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008536b60
// address: 0xffffff8008536b60
// body: available
// range: 0xffffff8008536b60-0xffffff8008536d5b inclusive
// range: 0xffffff8008536d60-0xffffff8008536ddb inclusive
// range: 0xffffff8008536de0-0xffffff8008536deb inclusive
// range: 0xffffff8008536df0-0xffffff8008536df3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008536b60(long param_1,ulong *param_2,ushort param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  ulong *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  plVar12 = *(long **)(param_1 + 0x80);
  uVar3 = *(undefined2 *)((long)param_2 + 0xc);
  uVar15 = param_2[6];
  iVar9 = *(int *)((long)param_2 + 0x14);
  uVar11 = *param_2;
  uVar8 = FUN_ffffff8008536738
                    (uVar15,*(undefined4 *)((long)param_2 + 4),param_3,(int)*param_2,uVar3);
  uVar14 = (ulong)(uVar8 & *(uint *)(plVar12 + 2));
  lVar2 = *plVar12;
  lVar1 = plVar12[1] + (ulong)(uVar8 & *(uint *)((long)plVar12 + 0x14)) * 4;
  FUN_ffffff8008683b40(lVar1);
  puVar10 = *(ulong **)(lVar2 + uVar14 * 8);
  plVar12 = (long *)(lVar2 + uVar14 * 8);
  if (((ulong)puVar10 & 1) == 0) {
    do {
      puVar13 = puVar10 + -0xd;
      if ((((uVar8 == (uint)puVar10[-0xc]) &&
           (CONCAT22(param_3,uVar3) == *(int *)((long)puVar10 - 0x5c))) && (uVar11 == *puVar13)) &&
         ((iVar9 == *(int *)((long)puVar10 - 0x54) || *(int *)((long)puVar10 - 0x54) == 0 &&
          (uVar15 == puVar10[-7])))) {
        if ((*(char *)((long)puVar10 - 0x56) != '\x06') ||
           ((pcVar7 = *(code **)(*(long *)(param_2[5] + 0x128) + 0x18), pcVar7 == (code *)0x0 ||
            (iVar9 = (*pcVar7)(param_2,puVar13,param_4), iVar9 == 0)))) {
          FUN_ffffff8008683fb8(lVar1);
          return 0xffffff9d;
        }
        goto LAB_ffffff8008536c88;
      }
      puVar10 = (ulong *)*puVar10;
    } while (((ulong)puVar10 & 1) == 0);
    puVar13 = (ulong *)0x0;
LAB_ffffff8008536c88:
    *(ushort *)((long)param_2 + 0xe) = param_3;
  }
  else {
    *(ushort *)((long)param_2 + 0xe) = param_3;
    puVar13 = (ulong *)0x0;
  }
  *(uint *)(param_2 + 1) = uVar8;
  *(ushort *)(param_2 + 0x57) = param_3 >> 8 | param_3 << 8;
  if (param_2[0xe] != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008536ddc);
    (*pcVar7)();
  }
  uVar11 = *(ulong *)(lVar2 + uVar14 * 8);
  param_2[0xd] = uVar11;
  param_2[0xe] = (ulong)plVar12;
  *plVar12 = (long)(param_2 + 0xd);
  if ((uVar11 & 1) == 0) {
    *(ulong **)(uVar11 + 8) = param_2 + 0xd;
  }
  if (puVar13 == (ulong *)0x0) {
    FUN_ffffff8008683fb8(lVar1);
    FUN_ffffff80084c4120(param_2[6],param_2[5],1);
    if (param_4 == (undefined8 *)0x0) {
      return 0;
    }
  }
  else {
    puVar10 = (ulong *)puVar13[0xe];
    if (puVar10 != (ulong *)0x0) {
      uVar11 = puVar13[0xd];
      *puVar10 = uVar11;
      if ((uVar11 & 1) == 0) {
        *(ulong **)(uVar11 + 8) = puVar10;
      }
      puVar13[0xe] = 0;
      if ((int)puVar13[0x10] == 1) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008536df4);
        (*pcVar7)();
      }
      puVar10 = puVar13 + 0x10;
      Hint_Prefetch(puVar10,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar10,0x10);
        if (bVar5) {
          *(int *)puVar10 = (int)*puVar10 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    lVar6 = tpidr_el1;
    lVar2 = *(long *)(uVar15 + 400) + 0x60;
    *(long *)(lVar2 + lVar6) = *(long *)(lVar2 + lVar6) + 1;
    FUN_ffffff8008683fb8(lVar1);
    FUN_ffffff80084c4120(param_2[6],param_2[5],1);
    if (param_4 == (undefined8 *)0x0) {
      FUN_ffffff8008538438(puVar13);
      return 0;
    }
  }
  *param_4 = puVar13;
  return 0;
}

