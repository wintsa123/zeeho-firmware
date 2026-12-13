// 功能：功能未能确认；通过 puVar9[-0x10] + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008455110
// address: 0xffffff8008455110
// body: available
// range: 0xffffff8008455110-0xffffff80084551bb inclusive
// range: 0xffffff80084551c0-0xffffff800845520b inclusive
// range: 0xffffff8008455210-0xffffff8008455253 inclusive
// range: 0xffffff8008455258-0xffffff8008455313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008455110(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  if (param_1 != (undefined8 *)0x0) {
    FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
    puVar9 = DAT_ffffff8008a62f60 + -100;
    if ((undefined8 **)DAT_ffffff8008a62f60 == &DAT_ffffff8008a62f60) {
      puVar9 = (undefined8 *)0xffffff8008a62c40;
    }
    else {
      do {
        if (param_1 == puVar9) goto LAB_ffffff8008455178;
        puVar1 = puVar9 + 100;
        puVar9 = (undefined8 *)*puVar1 + -100;
      } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a62f60);
    }
    if (param_1 != puVar9) {
      FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
      return;
    }
LAB_ffffff8008455178:
    lVar7 = param_1[100];
    plVar6 = (long *)param_1[0x65];
    *(long **)(lVar7 + 8) = plVar6;
    *plVar6 = lVar7;
    param_1[100] = &DAT_dead000000000100;
    puVar9 = DAT_ffffff8008a62f18;
    param_1[0x65] = &DAT_dead000000000200;
    if ((undefined8 **)puVar9 != &DAT_ffffff8008a62f18) {
      do {
        if (*(code **)(puVar9[-0x10] + 8) == (code *)0x0) {
          lVar7 = puVar9[-0xf];
          if (((lVar7 != 0) && (lVar4 = *(long *)(lVar7 + 0x20), lVar4 != 0)) &&
             (iVar5 = *(int *)(lVar7 + 0x18), 0 < iVar5)) {
            uVar8 = 0;
            while( true ) {
              uVar10 = -(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
              uVar2 = (int)uVar8 + 1;
              uVar8 = (ulong)uVar2;
              if (param_1 == *(undefined8 **)(lVar4 + uVar10)) {
                FUN_ffffff8008453db8(puVar9 + -0x74,*(undefined4 *)(lVar4 + uVar10 + 0xc),param_1);
                *(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar10) = 0;
                iVar5 = *(int *)(lVar7 + 0x18);
              }
              if (iVar5 <= (int)uVar2) break;
              lVar4 = *(long *)(lVar7 + 0x20);
            }
          }
        }
        else {
          (**(code **)(puVar9[-0x10] + 8))(puVar9 + -0x74,param_1);
        }
        puVar9 = (undefined8 *)*puVar9;
      } while ((undefined8 **)puVar9 != &DAT_ffffff8008a62f18);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
    if (*(char *)((long)param_1 + 4) != '\0') {
      FUN_ffffff800836fee0(param_1 + 3,&PTR_s_sync_ffffff8008820677_9_ffffff8008a63158);
    }
    puVar9 = param_1 + 3;
    FUN_ffffff800836fee0(puVar9,&DAT_ffffff8008a63178);
    FUN_ffffff800836fee0(puVar9,&DAT_ffffff8008a63198);
    uVar3 = *(undefined4 *)param_1;
    FUN_ffffff8008681820(&DAT_ffffff8008a63010);
    FUN_ffffff8008272408(0xffffff8008ad2878,uVar3);
    FUN_ffffff8008681908(&DAT_ffffff8008a63010);
    FUN_ffffff8008370d60(puVar9);
  }
  return;
}

