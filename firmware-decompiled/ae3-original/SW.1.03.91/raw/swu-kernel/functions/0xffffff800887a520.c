// 功能：功能未能确认；可见对 DAT_ffffff8008894ce0 执行掩码为 2 的按位或操作。
// rea decompile_all
// name: FUN_ffffff800887a520
// address: 0xffffff800887a520
// body: available
// range: 0xffffff800887a520-0xffffff800887a82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800887a520(undefined8 param_1)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  undefined *puVar12;
  code *pcVar13;
  long lVar14;
  int local_4;
  
  DAT_ffffff8008894ce0 = DAT_ffffff8008894ce0 | 2;
  lVar8 = FUN_ffffff8008471238(param_1,0);
  if (lVar8 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087da2e0);
    uVar9 = 0xfffffffa;
  }
  else {
    uVar7 = *(uint *)(lVar8 + 8);
    lVar14 = 0;
    for (lVar10 = FUN_ffffff800846c038(param_1,0); lVar10 != 0;
        lVar10 = FUN_ffffff800846c038(param_1,lVar10)) {
      iVar6 = FUN_ffffff800846bb20(lVar10,s_frame_number_ffffff80087da318,&local_4,1,0);
      if (iVar6 < 0) {
        uVar9 = 0xffffffea;
        FUN_ffffff80080fcfec(&DAT_ffffff80087da3f0);
        goto LAB_ffffff800887a7e8;
      }
      uVar3 = (local_4 + 0x10) * 4;
      puVar1 = (uint *)(lVar8 + (int)uVar3);
      *puVar1 = 0x3f;
      uVar4 = ~*puVar1;
      if (((uVar7 & (uint)(2L << ((ulong)uVar3 & 0x3f))) != 0) && ((uVar4 & 0x12) == 0)) {
        DAT_ffffff8008ad4b41 = '\x01';
        lVar14 = lVar10;
        break;
      }
      if ((uVar4 & 0x21) == 0) {
        lVar14 = lVar10;
      }
    }
    lVar10 = FUN_ffffff8008471238(lVar14,0);
    _DAT_ffffff8008ad4b10 = lVar10;
    if (lVar10 == 0) {
      uVar9 = 0xfffffffa;
      FUN_ffffff80080fcfec(&DAT_ffffff80087da328);
    }
    else {
      if (DAT_ffffff8008ad4b41 == '\0') {
        iVar6 = FUN_ffffff8008471c58(lVar14,0);
      }
      else {
        iVar6 = FUN_ffffff8008471c58(lVar14,1);
      }
      if (iVar6 == 0) {
        if (DAT_ffffff8008ad4b41 == '\0') {
          puVar12 = &DAT_ffffff8008790de8;
        }
        else {
          puVar12 = &DAT_ffffff8008790e18;
        }
        uVar9 = 0xffffffea;
        FUN_ffffff80080fcfec(&DAT_ffffff80087da368,puVar12);
      }
      else {
        if (_DAT_ffffff8008ad4b3c == 0) {
          FUN_ffffff8008483b54(lVar10,param_1);
        }
        uVar9 = 0xfffffff4;
        plVar11 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x180);
        if (plVar11 != (long *)0x0) {
          plVar2 = plVar11 + 0x10;
          *plVar11 = lVar10;
          *(int *)((long)plVar11 + 0x124) = iVar6;
          cVar5 = DAT_ffffff8008ad4b41;
          plVar11[0x23] = (long)s_arch_mem_timer_ffffff80087da3a0;
          *(undefined4 *)((long)plVar11 + 0xbc) = 0x22;
          *(undefined4 *)(plVar11 + 0x24) = 400;
          plVar11[0x26] = (long)&DAT_ffffff80086989e0;
          if (cVar5 == '\0') {
            plVar11[0x11] = (long)FUN_ffffff800846aee0;
            plVar11[0x1b] = (long)FUN_ffffff800846adc0;
            plVar11[0x1c] = (long)FUN_ffffff800846adc0;
          }
          else {
            plVar11[0x11] = (long)FUN_ffffff800846ae90;
            plVar11[0x1b] = (long)FUN_ffffff800846ad80;
            plVar11[0x1c] = (long)FUN_ffffff800846ad80;
          }
          (*(code *)plVar11[0x1c])(plVar2);
          FUN_ffffff80080a0de8(plVar2,_DAT_ffffff8008ad4b3c,0xf,0x7fffffff);
          if (DAT_ffffff8008ad4b41 == '\0') {
            pcVar13 = FUN_ffffff800846ac80;
          }
          else {
            pcVar13 = FUN_ffffff800846acd0;
          }
          uVar7 = FUN_ffffff800807f180
                            (iVar6,pcVar13,0,0x14200,s_arch_mem_timer_ffffff80087da3a0,plVar2);
          uVar9 = (ulong)uVar7;
          if (uVar7 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087da3b0);
            FUN_ffffff8008151e68(plVar11);
          }
        }
        if ((int)uVar9 == 0) {
          uVar9 = FUN_ffffff8008879fb0();
          return uVar9;
        }
      }
    }
LAB_ffffff800887a7e8:
    FUN_ffffff800801abe8(lVar8);
  }
  return uVar9;
}

