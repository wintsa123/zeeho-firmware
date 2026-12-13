// 功能：功能未能确认；检查条件 param_5 == 0x42e。
// rea decompile_all
// name: FUN_ffffff80086052e8
// address: 0xffffff80086052e8
// body: available
// range: 0xffffff80086052e8-0xffffff8008605557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80086052e8
              (undefined8 param_1,long param_2,undefined4 *param_3,undefined2 param_4,short param_5,
              undefined4 param_6)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined4 local_a;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_2 + 0x10);
  if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
    iVar2 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),param_4,0xf,param_3,7);
    goto LAB_ffffff8008605438;
  }
  cVar1 = *(char *)((long)param_3 + 6);
  if (cVar1 == '\0') {
    FUN_ffffff8008086b80();
    for (plVar4 = *(long **)(param_2 + 0xb20); (long *)(param_2 + 0xb20) != plVar4;
        plVar4 = (long *)*plVar4) {
      if ((*(char *)((long)plVar4 + 0x35) == '\x01') &&
         (iVar2 = FUN_ffffff8008270110((long)plVar4 + 0x14,param_3,6), iVar2 == 0))
      goto LAB_ffffff80086053a0;
    }
  }
  else {
    FUN_ffffff8008086b80();
    for (plVar4 = *(long **)(param_2 + 0xb20); (long *)(param_2 + 0xb20) != plVar4;
        plVar4 = (long *)*plVar4) {
      if (((*(char *)((long)plVar4 + 0x35) == -0x80) &&
          ((bool)*(char *)((long)plVar4 + 0x1a) == (cVar1 != '\x01'))) &&
         (iVar2 = FUN_ffffff8008270110((long)plVar4 + 0x14,param_3,6), iVar2 == 0))
      goto LAB_ffffff80086053a0;
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff8008605464:
  iVar2 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),param_4,2,param_3,7);
LAB_ffffff8008605438:
  FUN_ffffff8008681908(param_2 + 0x10);
  return iVar2;
LAB_ffffff80086053a0:
  FUN_ffffff8008086d88();
  if (plVar4 != (long *)0x0) {
    if ((byte)(*(char *)((long)param_3 + 6) - 1U) < 2) {
      iVar2 = FUN_ffffff8008620010(plVar4,param_4,param_6);
      if (iVar2 == 0) {
        iVar2 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),param_4,0,param_3,7);
      }
      else {
        iVar2 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),param_4,3,param_3,7);
      }
    }
    else {
      lVar3 = FUN_ffffff8008627738(param_1,param_4,param_2,param_3,7);
      if (lVar3 == 0) {
        iVar2 = -0xc;
      }
      else {
        *(code **)(lVar3 + 0x38) = FUN_ffffff8008600c10;
        if (param_5 == 0x42e) {
          local_10 = (undefined2)*param_3;
          uStack_e = (undefined2)*(undefined4 *)((long)param_3 + 2);
          uStack_c = (undefined2)((uint)*(undefined4 *)((long)param_3 + 2) >> 0x10);
          local_a = param_6;
          iVar2 = FUN_ffffff80085f5208(param_2,0x42e,10,&local_10);
        }
        else {
          iVar2 = FUN_ffffff80085f5208(param_2,param_5,6,param_3);
        }
        if (iVar2 < 0) {
          FUN_ffffff8008627878(lVar3);
        }
      }
    }
    goto LAB_ffffff8008605438;
  }
  goto LAB_ffffff8008605464;
}

