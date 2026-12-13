// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008287d30
// address: 0xffffff8008287d30
// body: available
// range: 0xffffff8008287d30-0xffffff8008287d8b inclusive
// range: 0xffffff8008287d90-0xffffff8008287dc3 inclusive
// range: 0xffffff8008287dc8-0xffffff8008287e43 inclusive
// range: 0xffffff8008287e48-0xffffff8008287e6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008287d30(long *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  uint *puVar8;
  
  puVar6 = (ulong *)param_1[1];
  puVar5 = (ulong *)param_1[2];
  puVar8 = (uint *)param_1[5];
  cVar2 = *(char *)(*param_1 + 0x68);
  if (puVar6 == (ulong *)0x0) {
    uVar3 = *(uint *)(param_1 + 6);
    goto LAB_ffffff8008287d60;
  }
  if ((cVar2 == '\0') || (puVar5 = (ulong *)puVar5[1], puVar5 == (ulong *)0x0)) {
    puVar5 = (ulong *)*puVar6;
    uVar7 = (ulong)puVar5 & 1;
    puVar6 = puVar5;
    goto LAB_ffffff8008287d9c;
  }
  if (((ulong)puVar6 & 1) == 0) {
LAB_ffffff8008287dcc:
    param_1[1] = (long)puVar6;
    param_1[2] = (long)puVar5;
    *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + 1;
  }
  else {
    do {
      uVar3 = (int)param_1[6] + 1;
      *(uint *)(param_1 + 6) = uVar3;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
LAB_ffffff8008287d60:
      if (*puVar8 <= uVar3) {
        param_1[1] = 0;
        DataMemoryBarrier(2,1);
        lVar4 = *(long *)(puVar8 + 0xe);
        param_1[5] = lVar4;
        if (lVar4 == 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 6) = 0;
        *(undefined4 *)((long)param_1 + 0x34) = 0;
        return -0xb;
      }
      iVar1 = *(int *)((long)param_1 + 0x34);
      for (puVar6 = *(ulong **)(puVar8 + ((ulong)*(uint *)(param_1 + 6) + 0x10) * 2);
          uVar7 = (ulong)puVar6 & 1, ((ulong)puVar6 & 1) == 0; puVar6 = (ulong *)*puVar6) {
        while (cVar2 != '\0') {
          if (iVar1 == 0) {
            puVar5 = puVar6;
            goto LAB_ffffff8008287dcc;
          }
          for (puVar5 = (ulong *)puVar6[1]; iVar1 = iVar1 + -1, puVar5 != (ulong *)0x0;
              puVar5 = (ulong *)puVar5[1]) {
            if (iVar1 == 0) goto LAB_ffffff8008287dcc;
          }
          puVar6 = (ulong *)*puVar6;
          uVar7 = (ulong)puVar6 & 1;
          if (((ulong)puVar6 & 1) != 0) goto LAB_ffffff8008287d9c;
        }
        if (iVar1 == 0) {
          param_1[1] = (long)puVar6;
          param_1[2] = (long)puVar5;
          *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + 1;
          goto LAB_ffffff8008287db8;
        }
        iVar1 = iVar1 + -1;
      }
LAB_ffffff8008287d9c:
    } while (uVar7 != 0);
    param_1[1] = (long)puVar6;
    param_1[2] = (long)puVar5;
    *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + 1;
    if (cVar2 == '\0') goto LAB_ffffff8008287db8;
  }
  puVar6 = puVar5;
LAB_ffffff8008287db8:
  return (long)puVar6 - *(long *)(*param_1 + 0x28);
}

