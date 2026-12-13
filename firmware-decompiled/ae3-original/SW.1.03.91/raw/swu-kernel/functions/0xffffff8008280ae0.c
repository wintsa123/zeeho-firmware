// 功能：功能未能确认；函数体调用了 FUN_ffffff8008280a30、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008280ae0
// address: 0xffffff8008280ae0
// body: available
// range: 0xffffff8008280ae0-0xffffff8008280c53 inclusive
// range: 0xffffff8008280c58-0xffffff8008280d77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008280ae0(undefined8 param_1,long *param_2,code *param_3)

{
  int iVar1;
  long *plVar2;
  long **pplVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  char cVar8;
  long *local_a8 [21];
  
  if (param_2 == (long *)*param_2) {
    return;
  }
  local_a8[0] = (long *)0x0;
  local_a8[1] = (long *)0x0;
  local_a8[2] = (long *)0x0;
  local_a8[3] = (long *)0x0;
  local_a8[4] = (long *)0x0;
  local_a8[5] = (long *)0x0;
  local_a8[6] = (long *)0x0;
  local_a8[7] = (long *)0x0;
  local_a8[8] = (long *)0x0;
  local_a8[9] = (long *)0x0;
  local_a8[10] = (long *)0x0;
  local_a8[0xb] = (long *)0x0;
  local_a8[0xc] = (long *)0x0;
  local_a8[0xd] = (long *)0x0;
  local_a8[0xe] = (long *)0x0;
  local_a8[0xf] = (long *)0x0;
  local_a8[0x10] = (long *)0x0;
  local_a8[0x11] = (long *)0x0;
  local_a8[0x12] = (long *)0x0;
  local_a8[0x13] = (long *)0x0;
  local_a8[0x14] = (long *)0x0;
  *(undefined8 *)param_2[1] = 0;
  plVar5 = param_2;
  if ((long *)*param_2 == (long *)0x0) {
    plVar2 = (long *)0x0;
    plVar7 = (long *)0x0;
  }
  else {
    iVar1 = 0;
    plVar2 = (long *)*param_2;
    do {
      plVar7 = (long *)*plVar2;
      *plVar2 = 0;
      if (local_a8[0] == (long *)0x0) {
        iVar6 = 0;
      }
      else {
        pplVar3 = local_a8;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          plVar2 = (long *)FUN_ffffff8008280a30(param_1,param_3);
          *pplVar3 = (long *)0x0;
          pplVar3 = pplVar3 + 1;
        } while (*pplVar3 != (long *)0x0);
        if ((iVar1 < iVar6) && (iVar1 = iVar6, iVar6 == 0x14)) {
          if (DAT_ffffff80089beb8c == '\0') {
            DAT_ffffff80089beb8c = '\x01';
            FUN_ffffff80080fcfec(&DAT_ffffff80087a5e90);
          }
          iVar1 = 0x13;
          iVar6 = 0x13;
        }
      }
      local_a8[iVar6] = plVar2;
      plVar2 = plVar7;
    } while (plVar7 != (long *)0x0);
    plVar2 = (long *)0x0;
    if (iVar1 == 0) {
      plVar7 = local_a8[0];
    }
    else {
      lVar4 = 0;
      do {
        plVar7 = (long *)((long)local_a8 + lVar4);
        lVar4 = lVar4 + 8;
        if (*plVar7 != 0) {
          plVar2 = (long *)FUN_ffffff8008280a30(param_1,param_3,*plVar7,plVar2);
        }
      } while (((ulong)(iVar1 - 1) + 1) * 8 != lVar4);
      plVar7 = local_a8[iVar1];
      if (plVar7 != (long *)0x0 && plVar2 != (long *)0x0) {
        do {
          while (iVar1 = (*param_3)(param_1,plVar7,plVar2), 0 < iVar1) {
            *plVar5 = (long)plVar2;
            plVar2[1] = (long)plVar5;
            plVar2 = (long *)*plVar2;
            plVar5 = (long *)*plVar5;
            if (plVar7 == (long *)0x0 || plVar2 == (long *)0x0) goto LAB_ffffff8008280ca8;
          }
          *plVar5 = (long)plVar7;
          plVar7[1] = (long)plVar5;
          plVar7 = (long *)*plVar7;
          plVar5 = (long *)*plVar5;
        } while (plVar7 != (long *)0x0 && plVar2 != (long *)0x0);
      }
    }
  }
LAB_ffffff8008280ca8:
  cVar8 = '\x01';
  if (plVar7 != (long *)0x0) {
    plVar2 = plVar7;
  }
  *plVar5 = (long)plVar2;
  do {
    plVar2[1] = (long)plVar5;
    plVar5 = (long *)*plVar5;
    plVar2 = (long *)*plVar5;
    while( true ) {
      if (plVar2 == (long *)0x0) {
        *plVar5 = (long)param_2;
        param_2[1] = (long)plVar5;
        return;
      }
      cVar8 = cVar8 + '\x01';
      if (cVar8 != '\0') break;
      (*param_3)(param_1,plVar2);
      *(long **)(*plVar5 + 8) = plVar5;
      plVar5 = (long *)*plVar5;
      plVar2 = (long *)*plVar5;
    }
  } while( true );
}

