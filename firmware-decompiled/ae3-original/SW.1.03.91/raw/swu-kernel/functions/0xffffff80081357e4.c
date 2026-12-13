// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081357e4
// address: 0xffffff80081357e4
// body: available
// range: 0xffffff80081357e4-0xffffff80081357e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081357e4(long param_1,ulong param_2,ulong param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  ulong *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uStack_88;
  ulong auStack_80 [16];
  
  FUN_ffffff8008014090();
  *(ulong *)(param_1 + 0x50) = *(ulong *)(param_1 + 0x50) & 0xfffffffffff7dfff;
  if (param_2 < param_3) {
    do {
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      puVar5 = (ulong *)FUN_ffffff800812e060(param_1,param_2,0xc,&uStack_88);
      if ((puVar5 == (ulong *)0x0) || ((ulong *)0xfffffffffffff000 < puVar5)) {
        param_2 = param_2 + 0x1000;
      }
      else {
        uVar6 = *(undefined8 *)(param_1 + 0x40);
        auStack_80[auStack_80[0] + 2] = (ulong)puVar5;
        uVar12 = param_2 + 0x40000000 & 0xffffffffc0000000;
        uVar11 = *puVar5;
        auStack_80[0] = auStack_80[0] + 1;
        lVar7 = FUN_ffffff8008133350(uVar6,param_2,&uStack_88);
        uVar10 = uVar12 - 1;
        if (param_3 - 1 <= uVar10) {
          uVar10 = param_3 - 1;
          uVar12 = param_3;
        }
        uVar9 = param_2 + 0x200000;
        param_2 = param_2 + 0x1000;
        uVar9 = uVar9 & 0xffffffffffe00000;
        if (uVar9 - 1 < uVar10) {
          uVar12 = uVar9;
        }
        if (param_2 < uVar12) {
          puVar5 = (ulong *)(lVar7 + 8);
          if ((*(ulong *)(lVar7 + 8) & 0x400000000000001) != 0) {
            while ((puVar8 = (undefined8 *)FUN_ffffff8008130a68(param_1,param_2,*puVar5),
                   puVar8 != (undefined8 *)0x0 &&
                   ((uint)(uVar11 >> 0x3e) == (uint)((ulong)*puVar8 >> 0x3e)))) {
              puVar2 = puVar8;
              if ((puVar8[4] & 1) != 0) {
                puVar2 = (undefined8 *)(puVar8[4] - 1);
              }
              piVar1 = (int *)((long)puVar2 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = *piVar1 + 1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              param_2 = param_2 + 0x1000;
              uVar10 = auStack_80[0] + 1;
              auStack_80[auStack_80[0] + 2] = (ulong)puVar8;
              auStack_80[0] = uVar10;
              if ((((int)uVar10 == 0xe) || (uVar12 <= param_2)) ||
                 (puVar5 = puVar5 + 1, (*puVar5 & 0x400000000000001) == 0)) break;
            }
          }
        }
        FUN_ffffff8008683fb8(uStack_88);
        FUN_ffffff80081350d0(auStack_80,&DAT_ffffff8008a85680 + (uVar11 >> 0x3e) * 0x680);
      }
    } while (param_2 < param_3);
  }
  return;
}

