// 功能：功能未能确认；函数体调用了 FUN_ffffff8008021198、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff80085005b8
// address: 0xffffff80085005b8
// body: available
// range: 0xffffff80085005b8-0xffffff800850076f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085005b8(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong local_38;
  uint *local_30;
  int local_28;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  lVar1 = param_1 + 0x1670;
  FUN_ffffff8008014090();
  local_38 = 0;
  FUN_ffffff8008021198();
  iVar5 = -1;
  FUN_ffffff8008681820(lVar1);
  local_30 = (uint *)(param_1 + 0x15b0);
LAB_ffffff8008500614:
  do {
    do {
      uVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar5 + 1));
      iVar5 = (int)uVar6;
      if (DAT_ffffff80089bda00 <= iVar5) {
        local_28 = FUN_ffffff800828b4a8(local_38 & 0xf);
        if (local_28 == 0) {
          FUN_ffffff8008681908(lVar1);
          FUN_ffffff8008021cd8();
          return;
        }
        local_20[0] = 0;
        FUN_ffffff800806d8e8(auStack_18,s__x_>wait_ffffff8008786bc8,0xffffff8008ad7010);
        lVar4 = sp_el0;
        *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 0x200;
        lVar4 = tpidr_el1;
        iVar5 = FUN_ffffff800826f4f0(*(undefined4 *)(&DAT_ffffff8008978018 + lVar4),&local_38);
        FUN_ffffff80080a9d80(&local_38,FUN_ffffff80084ff6d0,&local_30,0);
        if (iVar5 != 0) {
          FUN_ffffff80084ffad8(&local_30);
        }
        FUN_ffffff8008026538(0xffffff800850072c,0x200);
        FUN_ffffff8008680900(local_20);
        FUN_ffffff8008681908(lVar1);
        FUN_ffffff8008021cd8();
        return;
      }
      iVar3 = 1 << (ulong)(*local_30 & 0x1f);
    } while (iVar3 < 1);
    plVar7 = *(long **)(*(long *)(local_30 + 2) + (&DAT_ffffff80089be8c8)[iVar5]);
    if (*plVar7 == 0) {
      plVar2 = plVar7 + (ulong)(iVar3 - 1) + 1;
      do {
        plVar7 = plVar7 + 1;
        if (plVar7 == plVar2) goto LAB_ffffff8008500614;
      } while (*plVar7 == 0);
    }
    FUN_ffffff800826f480(uVar6,&local_38);
  } while( true );
}

