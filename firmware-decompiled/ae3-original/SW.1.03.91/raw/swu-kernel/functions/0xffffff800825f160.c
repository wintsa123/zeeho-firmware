// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800825f160
// address: 0xffffff800825f160
// body: available
// range: 0xffffff800825f160-0xffffff800825f1db inclusive
// range: 0xffffff800825f1f4-0xffffff800825f3db inclusive
// range: 0xffffff800825f3e0-0xffffff800825f3e3 inclusive
// range: 0xffffff800825f3e8-0xffffff800825f413 inclusive
// range: 0xffffff800825f418-0xffffff800825f493 inclusive
// range: 0xffffff800825f498-0xffffff800825f4db inclusive
// range: 0xffffff800825f4e0-0xffffff800825f4fb inclusive
// range: 0xffffff800825f500-0xffffff800825f56b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800825f160(undefined8 param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined *puVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  uint local_1c;
  uint *local_18;
  long local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  if (param_2[2] == 0) {
    uVar6 = param_2[0xec];
    if ((uVar6 >> 6 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800825f1dc);
      (*pcVar4)();
    }
  }
  else {
    if (*(long *)param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800825f3e4);
      (*pcVar4)();
    }
    uVar6 = param_2[0xec];
  }
  param_2[0xec] = uVar6 | 0x10;
  iVar7 = FUN_ffffff800825f040(param_2 + 0x12,&local_1c);
  if (iVar7 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800825f1b8);
    (*pcVar4)();
  }
  param_2[0xac] = local_1c;
  param_2[1] = local_1c & 0xfffff;
  *param_2 = local_1c >> 0x14;
  if (*(long *)(*(long *)(param_2 + 0xe6) + 0x30) != 0) {
    lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xc0);
    if (lVar8 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a4700,param_2 + 3);
    }
    else {
      *(undefined2 *)(lVar8 + 0x18) = 0;
      *(undefined2 *)(lVar8 + 0x1a) = 0;
      *(long *)lVar8 = lVar8;
      *(long *)(lVar8 + 8) = lVar8;
      *(uint **)(lVar8 + 0x10) = param_2;
      FUN_ffffff8008071340(lVar8 + 0x20,s__ev_>block_mutex_ffffff80087a4728,0xffffff8008abd148);
      *(undefined4 *)(lVar8 + 0x48) = 1;
      *(undefined8 *)(lVar8 + 0x58) = 0xffffffffffffffff;
      *(undefined8 *)(lVar8 + 0x60) = 0xfffffffe0;
      *(long *)(lVar8 + 0x68) = lVar8 + 0x68;
      *(long *)(lVar8 + 0x70) = lVar8 + 0x68;
      *(code **)(lVar8 + 0x78) = FUN_ffffff800825eb48;
      FUN_ffffff80080921b8(lVar8 + 0x80,0x200000,0,0);
      *(long *)(param_2 + 0xf4) = lVar8;
      *(code **)(lVar8 + 0x98) = FUN_ffffff800803c040;
      *(long *)(lVar8 + 0xa0) = lVar8 + 0x60;
    }
  }
  lVar8 = *(long *)(param_2 + 0xe8);
  puVar1 = param_2 + 0x1c;
  FUN_ffffff8008122e20(lVar8 + 0x168,puVar1);
  FUN_ffffff8008378de0
            (_DAT_ffffff8008abd100,param_2[0xac],(long)(int)param_2[2],0,FUN_ffffff800825d370,
             FUN_ffffff800825e808,param_2);
  *(undefined8 *)(param_2 + 0x1c) = param_1;
  puVar2 = param_2 + 0x20;
  FUN_ffffff80083701e0(puVar1,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_2 + 3);
  *(byte *)(param_2 + 0x2f) = (byte)param_2[0x2f] | 0x10;
  iVar7 = FUN_ffffff8008371e00(puVar1);
  if (iVar7 == 0) {
    iVar7 = FUN_ffffff80081da730(_DAT_ffffff8008abd108,puVar2,*(undefined8 *)(param_2 + 0x20));
    if (iVar7 == 0) {
      FUN_ffffff8008381b18(puVar1,1);
      uVar9 = FUN_ffffff80082749b8(s_holders_ffffff800878dc10,puVar2);
      *(undefined8 *)(param_2 + 200) = uVar9;
      uVar9 = FUN_ffffff80082749b8(s_slaves_ffffff80087a4740,puVar2);
      *(undefined8 *)(param_2 + 0xee) = uVar9;
      if (((((param_2[0xec] >> 6 & 1) != 0) || (1 < (int)param_2[2])) &&
          ((param_2[0xec] >> 9 & 1) == 0)) &&
         ((*(long *)(param_2 + 0x14) != 0 && (lVar10 = FUN_ffffff800825de70(param_2,0), lVar10 != 0)
          ))) {
        *(undefined4 *)(lVar10 + 0x84) = 1;
        iVar7 = FUN_ffffff800819ca48(lVar10,1,0);
        if (-1 < iVar7) {
          FUN_ffffff800819be20(lVar10,1);
        }
      }
      *(byte *)(param_2 + 0x2f) = (byte)param_2[0x2f] & 0xef;
      FUN_ffffff80082755e0(puVar2,0);
      FUN_ffffff8008086b80();
      local_10 = 0;
      local_8 = 1;
      uStack_4 = 0;
      local_18 = param_2;
      FUN_ffffff8008086d88(1,*(undefined8 *)(param_2 + 0x10));
      while( true ) {
        lVar10 = FUN_ffffff800825d5a8(&local_18);
        if (lVar10 == 0) break;
        FUN_ffffff80082755e0(lVar10 + 0x38,0);
      }
      if (local_10 != 0) {
        FUN_ffffff80083704c8(local_10 + 0x28);
      }
    }
    else {
      FUN_ffffff8008370b40(puVar1);
    }
  }
  FUN_ffffff8008250390(param_2);
  cVar5 = FUN_ffffff800824a058(*(undefined8 *)(param_2 + 0xe8));
  if ((cVar5 == '\0') && (DAT_ffffff8008a8b653 == '\0')) {
    DAT_ffffff8008a8b653 = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800825f4fc);
    (*pcVar4)();
  }
  iVar7 = FUN_ffffff80081da730(puVar2,*(long *)(lVar8 + 1000) + 0x10,&DAT_ffffff80087945e0);
  if (iVar7 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800825f4dc);
    (*pcVar4)();
  }
  if (*(long *)(param_2 + 0xf4) == 0) {
    return;
  }
  iVar7 = FUN_ffffff80081d9f18(puVar2,&PTR_DAT_ffffff80089f0760);
  if (iVar7 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a4748,param_2 + 3);
  }
  FUN_ffffff8008681820(&DAT_ffffff80089f0780);
  puVar3 = PTR_DAT_ffffff80089f07b0;
  puVar11 = *(undefined8 **)(param_2 + 0xf4);
  PTR_DAT_ffffff80089f07b0 = (undefined *)puVar11;
  *puVar11 = &PTR_DAT_ffffff80089f07a8;
  puVar11[1] = puVar3;
  *(undefined8 **)puVar3 = puVar11;
  FUN_ffffff8008681908(&DAT_ffffff80089f0780);
  FUN_ffffff800825e918(param_2,1);
  return;
}

