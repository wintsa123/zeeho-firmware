// 功能：功能未能确认；检查条件 *param_5 == 0。
// rea decompile_all
// name: FUN_ffffff80081451c8
// address: 0xffffff80081451c8
// body: available
// range: 0xffffff80081451c8-0xffffff800814532b inclusive
// range: 0xffffff8008145330-0xffffff8008145363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081451c8(ulong *param_1,ulong param_2,ulong param_3,int *param_4,int *param_5)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  
  FUN_ffffff8008014090();
  *param_5 = 0;
  uVar1 = ~param_2;
  if (param_3 < ~param_2) {
    uVar1 = param_3;
  }
  *param_4 = 0;
  if (uVar1 != 0) {
    while (uVar6 = *param_1, param_1[1] < uVar6 + 2) {
      iVar2 = FUN_ffffff8008144af8(param_1,param_2,uVar1);
      if (iVar2 < 0) {
        return 0xfffffff4;
      }
    }
    puVar4 = (ulong *)param_1[3];
    if (uVar6 != 0) {
      uVar5 = *puVar4;
      uVar3 = puVar4[1];
      uVar1 = param_2 + uVar1;
      uVar9 = uVar5 + uVar3;
      if (uVar5 < uVar1) {
        puVar8 = puVar4;
        iVar2 = 0;
        do {
          if (param_2 < uVar9) {
            if (uVar5 < param_2) {
              lVar10 = uVar5 - param_2;
              iVar11 = iVar2 + 1;
              lVar7 = param_2 - uVar5;
              *puVar8 = param_2;
              puVar8[1] = lVar10 + uVar3;
LAB_ffffff8008145308:
              param_1[2] = param_1[2] + lVar10;
              FUN_ffffff8008144098(param_1,iVar2,uVar5,lVar7,puVar8[2]);
              uVar6 = *param_1;
              puVar4 = (ulong *)param_1[3];
              goto LAB_ffffff800814526c;
            }
            if (uVar1 < uVar9) {
              lVar10 = uVar5 - uVar1;
              lVar7 = uVar1 - uVar5;
              *puVar8 = uVar1;
              puVar8[1] = lVar10 + uVar3;
              iVar11 = iVar2;
              goto LAB_ffffff8008145308;
            }
            if (*param_5 == 0) {
              *param_4 = iVar2;
            }
            iVar11 = iVar2 + 1;
            *param_5 = iVar11;
            uVar6 = *param_1;
            lVar7 = (long)iVar11;
            puVar4 = (ulong *)param_1[3];
            puVar8 = puVar4 + lVar7 * 3;
            if (uVar6 <= (ulong)(long)iVar11) {
              return 0;
            }
          }
          else {
            iVar11 = iVar2 + 1;
LAB_ffffff800814526c:
            lVar7 = (long)iVar11;
            puVar8 = puVar4 + lVar7 * 3;
            if (uVar6 <= (ulong)(long)iVar11) {
              return 0;
            }
          }
          uVar5 = puVar4[lVar7 * 3];
          uVar3 = puVar8[1];
          uVar9 = uVar5 + uVar3;
          iVar2 = iVar11;
        } while (uVar5 < uVar1);
      }
    }
  }
  return 0;
}

