// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800849ffe8
// address: 0xffffff800849ffe8
// body: available
// range: 0xffffff800849ffe8-0xffffff80084a006b inclusive
// range: 0xffffff80084a0070-0xffffff80084a0113 inclusive
// range: 0xffffff80084a0118-0xffffff80084a012b inclusive
// range: 0xffffff80084a0130-0xffffff80084a0153 inclusive
// range: 0xffffff80084a0158-0xffffff80084a015b inclusive
// range: 0xffffff80084a0178-0xffffff80084a01a3 inclusive
// range: 0xffffff80084a01a8-0xffffff80084a01ab inclusive
// range: 0xffffff80084a01b8-0xffffff80084a01d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849ffe8(int param_1,ulong param_2,long param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined **ppuVar5;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80084a015c);
    (*pcVar1)();
  }
  if (param_4 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80084a01ac);
    (*pcVar1)();
  }
  *param_4 = param_1;
  *(ulong *)(param_4 + 2) = param_2;
  param_4[8] = 0;
  param_4[9] = 0;
  if (param_1 == 2) {
LAB_ffffff80084a00b4:
    lVar3 = 0x1000;
    uVar4 = param_3 - 1U >> 0xc;
    if (uVar4 == 0) {
      if (param_2 == 0) goto LAB_ffffff80084a0148;
LAB_ffffff80084a00cc:
      ppuVar5 = *(undefined ***)(param_2 + 0x218);
      if (ppuVar5 == (undefined **)0x0) goto LAB_ffffff80084a0148;
    }
    else {
      lVar3 = 0x1000L << ((ulong)(0x40 - (int)LZCOUNT(uVar4)) & 0x3f);
      if (param_2 != 0) goto LAB_ffffff80084a00cc;
LAB_ffffff80084a0148:
      ppuVar5 = &PTR_FUN_ffffff80089c80f8;
    }
    iVar2 = FUN_ffffff800838e8f0(param_2,lVar3,param_4 + 6,&local_8);
    if (iVar2 == 0) {
      if ((code *)*ppuVar5 == (code *)0x0) {
        local_8 = 0;
        param_4[4] = 0;
        param_4[5] = 0;
      }
      else {
        local_8 = (*(code *)*ppuVar5)(param_2,lVar3,param_4 + 6,0x24052c0,0);
        *(long *)(param_4 + 4) = local_8;
      }
    }
    else {
      *(long *)(param_4 + 4) = local_8;
    }
  }
  else {
    if (param_1 == 4) {
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      if (*(long *)(param_2 + 0x230) != 0) {
        lVar3 = FUN_ffffff800828c590(*(long *)(param_2 + 0x230),&LAB_ffffff80087de680,0);
        if (lVar3 == 0) {
          lVar3 = *(long *)(param_4 + 4);
        }
        else {
          *(long *)(param_4 + 10) = lVar3;
          lVar3 = FUN_ffffff800828c1b8(lVar3,param_3,param_4 + 6);
          *(long *)(param_4 + 4) = lVar3;
        }
        if (lVar3 != 0) goto LAB_ffffff80084a00f8;
      }
      *param_4 = 2;
      goto LAB_ffffff80084a00b4;
    }
    if (param_1 != 1) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087de688,param_1);
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      return 0xfffffffa;
    }
    local_8 = FUN_ffffff800849ff00(param_3,param_2 & 0xffffffff);
    *(long *)(param_4 + 4) = local_8;
    param_4[6] = 0;
    param_4[7] = 0;
  }
  if (local_8 == 0) {
    return 0xfffffff4;
  }
LAB_ffffff80084a00f8:
  *(long *)(param_4 + 8) = param_3;
  return 0;
}

