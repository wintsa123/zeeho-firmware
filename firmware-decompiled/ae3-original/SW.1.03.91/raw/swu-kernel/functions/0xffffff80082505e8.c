// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80082505e8
// address: 0xffffff80082505e8
// body: available
// range: 0xffffff80082505e8-0xffffff8008250663 inclusive
// range: 0xffffff8008250668-0xffffff80082508d3 inclusive
// range: 0xffffff80082508d8-0xffffff80082508f3 inclusive
// range: 0xffffff80082508f8-0xffffff800825090b inclusive
// range: 0xffffff8008250910-0xffffff800825093b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082505e8(long *param_1,byte *param_2,uint param_3,int param_4)

{
  code *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  
  FUN_ffffff8008014090();
  lVar11 = param_1[6];
  uVar8 = (ulong)(*param_2 >> 1) & 1;
  if ((*(uint *)(param_1 + 0x14) & param_3) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80082508f4);
    (*pcVar1)();
  }
  param_3 = *(uint *)(param_1 + 0x14) | param_3;
  *(uint *)(param_1 + 0x14) = param_3;
  if (param_4 == 0) {
    uVar2 = (ulong)~param_3;
    uVar2 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    switch(1 << (ulong)((uint)LZCOUNT((uVar2 >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10) << 0x20) &
                       0x1f)) {
    case 1:
    case 4:
      lVar7 = (uVar8 + 1) * 0x10;
      if (param_2 + lVar7 == *(byte **)(param_2 + lVar7)) {
        *(long *)(param_2 + 8) = DAT_ffffff80089b6a80;
      }
      lVar10 = param_1[0x15];
      plVar9 = (long *)param_1[0x16];
      *(long **)(lVar10 + 8) = plVar9;
      uVar12 = 0;
      *plVar9 = lVar10;
      plVar9 = *(long **)(param_2 + uVar8 * 0x10 + 0x18);
      *(long **)(param_2 + uVar8 * 0x10 + 0x18) = param_1 + 0x15;
      param_1[0x15] = (long)(param_2 + lVar7);
      param_1[0x16] = (long)plVar9;
      *plVar9 = (long)(param_1 + 0x15);
      break;
    case 2:
      lVar7 = param_1[0x15];
      plVar9 = (long *)param_1[0x16];
      *(long **)(lVar7 + 8) = plVar9;
      *plVar9 = lVar7;
      plVar9 = *(long **)(param_2 + 0x38);
      *(long **)(param_2 + 0x38) = param_1 + 0x15;
      param_1[0x15] = (long)(param_2 + 0x30);
      param_1[0x16] = (long)plVar9;
      *plVar9 = (long)(param_1 + 0x15);
      plVar9 = (long *)param_1[6];
      if (plVar9[0x19] != 0) {
        uVar12 = 0;
        FUN_ffffff80082573c0(param_1,1);
        FUN_ffffff8008256908(plVar9);
        uVar6 = *param_2 >> 1 & 1;
        uVar4 = *param_2 >> 2 & 1;
        if (uVar4 != uVar6) {
          return 0;
        }
        goto LAB_ffffff80082506e0;
      }
      lVar7 = *plVar9;
      uVar12 = 1;
      *(long **)(lVar7 + 8) = param_1;
      *param_1 = lVar7;
      param_1[1] = (long)plVar9;
      *plVar9 = (long)param_1;
      break;
    default:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008250664);
      (*pcVar1)();
    case 8:
      goto switchD_ffffff800825067c_caseD_8;
    }
  }
  else {
switchD_ffffff800825067c_caseD_8:
    if (param_1 != (long *)*param_1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800825093c);
      (*pcVar1)();
    }
    lVar7 = param_1[0x15];
    plVar9 = (long *)param_1[0x16];
    *(long **)(lVar7 + 8) = plVar9;
    *plVar9 = lVar7;
    param_1[0x15] = (long)(param_1 + 0x15);
    param_1[0x16] = (long)(param_1 + 0x15);
    param_1[0x28] = param_1[0x17];
    param_1[9] = param_1[9] & 0xfffffffffeffffff;
    param_1[0xd] = param_1[0xe];
    if (*(long *)(lVar11 + 200) == 0) {
      uVar12 = 0;
      FUN_ffffff800824de08(param_1,param_4);
    }
    else {
      uVar12 = 0;
      FUN_ffffff8008257268(param_1);
    }
  }
  uVar6 = *param_2 >> 1 & 1;
  uVar4 = *param_2 >> 2 & 1;
  if (uVar4 != uVar6) {
    return uVar12;
  }
LAB_ffffff80082506e0:
  lVar7 = ((long)(int)uVar4 + 1) * 0x10;
  uVar3 = uVar12;
  if ((param_2 + lVar7 != *(byte **)(param_2 + lVar7)) &&
     ((param_2 + 0x30 == *(byte **)(param_2 + 0x30) ||
      (-1 < (DAT_ffffff80089b6a80 - *(long *)(param_2 + 8)) + -0x4e2)))) {
    plVar9 = *(long **)(param_2 + 0x40);
    lVar7 = *(long *)(param_2 + ((long)(int)uVar4 + 1) * 0x10);
    *param_2 = *param_2 & 0xfc | *param_2 & 1 | (byte)((uVar6 ^ 1) << 1);
    FUN_ffffff8008249448(lVar11,plVar9);
    if (*(long *)(lVar11 + 200) != 0) {
      plVar9[7] = *(long *)(lVar7 + -0x70);
      *(undefined4 *)(plVar9 + 0x1d) = *(undefined4 *)(lVar7 + 0x40);
      *(long *)(param_2 + 0x48) = lVar7 + -0xa8;
      *(long **)(*(long *)(*(long *)(*(long *)(*(long *)(lVar11 + 0xe8) +
                                              (ulong)*(uint *)(*(long *)(lVar11 + 0xd0) +
                                                              (long)*(int *)(*(long *)(lVar7 + -0x70
                                                                                      ) + 0x80) * 4)
                                              * 8) + 0xf8) + 0x80) +
                (ulong)*(uint *)(lVar7 + 0x40) * 8) = plVar9;
    }
    uVar3 = 1;
    *(undefined4 *)((long)plVar9 + 0x44) = 1;
    plVar9[9] = plVar9[9] & 0x1fffffffffffffffU | 0xa000000001000248;
    lVar10 = plVar9[6];
    lVar11 = *(long *)(lVar7 + 0x18);
    plVar9[0x28] = (long)FUN_ffffff8008250aa0;
    plVar9[0x18] = lVar11;
    if (*(long *)(lVar10 + 200) != 0) {
      FUN_ffffff80082573c0(plVar9,0);
      FUN_ffffff8008256908(lVar10);
      return uVar12;
    }
    plVar5 = *(long **)(lVar10 + 8);
    *(long **)(lVar10 + 8) = plVar9;
    *plVar9 = lVar10;
    plVar9[1] = (long)plVar5;
    *plVar5 = (long)plVar9;
  }
  return uVar3;
}

