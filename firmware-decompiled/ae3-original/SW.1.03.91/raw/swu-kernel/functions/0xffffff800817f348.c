// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800817f348
// address: 0xffffff800817f348
// body: available
// range: 0xffffff800817f348-0xffffff800817f53b inclusive
// range: 0xffffff800817f540-0xffffff800817f583 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff800817f348(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  puVar6 = (undefined8 *)FUN_ffffff8008150870(DAT_ffffff80089be9c8,0x24080c0);
  if (puVar6 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  do {
    FUN_ffffff8008273470(0xffffff8008ab7cd8,0x24000c0);
    FUN_ffffff8008683b40(0xffffff8008ab7cd0);
    iVar5 = FUN_ffffff8008273230(0xffffff8008ab7cd8,_DAT_ffffff8008ab7d08,(long)puVar6 + 0x124);
    if (iVar5 == 0) {
      _DAT_ffffff8008ab7d08 = *(int *)((long)puVar6 + 0x124) + 1;
      FUN_ffffff8008683fb8(0xffffff8008ab7cd0);
      if (param_1 == 0) {
LAB_ffffff800817f408:
        lVar7 = FUN_ffffff8008125258(8,4);
        puVar6[10] = lVar7;
        if (lVar7 != 0) {
          puVar4 = (undefined8 *)sp_el0;
          *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
          lVar7 = tpidr_el1;
          piVar1 = (int *)(puVar6[10] + lVar7);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          iVar5 = *(int *)(puVar4 + 2);
          *(int *)(puVar4 + 2) = iVar5 + -1;
          if ((iVar5 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[0xd] = puVar6 + 0xd;
          puVar6[7] = 0;
          puVar6[0xe] = puVar6 + 0xd;
          puVar6[0xb] = puVar6 + 0xb;
          puVar6[0xc] = puVar6 + 0xb;
          puVar6[0x12] = puVar6 + 0x12;
          puVar6[0x14] = puVar6 + 0x14;
          puVar6[0x16] = puVar6 + 0x16;
          puVar6[0x18] = puVar6 + 0x18;
          puVar6[0x1a] = puVar6 + 0x1a;
          puVar6[0x13] = puVar6 + 0x12;
          puVar6[0x15] = puVar6 + 0x14;
          puVar6[0x17] = puVar6 + 0x16;
          puVar6[0x19] = puVar6 + 0x18;
          puVar6[0x1b] = puVar6 + 0x1a;
          puVar6[0x1f] = 0;
          puVar6[0x20] = 0;
          puVar6[0x21] = puVar6 + 0x21;
          puVar6[0x22] = puVar6 + 0x21;
          puVar6[0x23] = 0;
          FUN_ffffff800806d8e8(puVar6 + 0x27,s__p_>wait_ffffff800878dd40,&DAT_ffffff8008ab7d10);
          puVar6[0x2b] = 0;
          puVar6[0x2c] = 0;
          puVar6[0x2d] = 0;
          puVar6[0x2e] = 0;
          puVar6[0x2f] = FUN_ffffff8008180100;
          return puVar6;
        }
        FUN_ffffff800811e790(puVar6[0x11]);
      }
      else {
        lVar7 = FUN_ffffff800811e878(param_1,0x24000c0);
        puVar6[0x11] = lVar7;
        if (lVar7 != 0) goto LAB_ffffff800817f408;
      }
      FUN_ffffff800817f2e0(*(undefined4 *)((long)puVar6 + 0x124));
      break;
    }
    FUN_ffffff8008683fb8(0xffffff8008ab7cd0);
  } while (iVar5 == -0xb);
  FUN_ffffff80081518f0(DAT_ffffff80089be9c8,puVar6);
  return (undefined8 *)0x0;
}

