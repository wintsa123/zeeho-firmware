// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800846c6d0
// address: 0xffffff800846c6d0
// body: available
// range: 0xffffff800846c6d0-0xffffff800846c857 inclusive
// range: 0xffffff800846c860-0xffffff800846c957 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800846c6d0(char *param_1,long *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  pcVar4 = (char *)FUN_ffffff8008270800(param_1,0x3a);
  if (param_2 != (long *)0x0) {
    pcVar6 = (char *)0x0;
    if (pcVar4 != (char *)0x0) {
      pcVar6 = pcVar4 + 1;
    }
    *param_2 = (long)pcVar6;
  }
  iVar2 = FUN_ffffff8008270830(param_1,&DAT_ffffff8008781e30);
  if (iVar2 == 0) {
    return _DAT_ffffff8008ad4b80;
  }
  if (*param_1 != '/') {
    pcVar6 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      pcVar6 = (char *)FUN_ffffff80082785d8(param_1,0x2f);
    }
    if ((_DAT_ffffff8008ad4b88 != 0) &&
       (puVar7 = *(undefined8 **)(_DAT_ffffff8008ad4b88 + 0x30), puVar7 != (undefined8 *)0x0)) {
      lVar9 = (long)((int)pcVar6 - (int)param_1);
      do {
        uVar8 = *puVar7;
        lVar5 = FUN_ffffff8008270990(uVar8);
        if ((lVar5 == lVar9) && (iVar2 = FUN_ffffff8008270a20(uVar8,param_1,lVar9), iVar2 == 0)) {
          lVar9 = FUN_ffffff800846c6d0(puVar7[2],0);
          if (lVar9 == 0) {
            return 0;
          }
          local_8 = FUN_ffffff8008683c10(0xffffff8008ad4b78);
          param_1 = pcVar6;
          goto LAB_ffffff800846c7b8;
        }
        puVar7 = (undefined8 *)puVar7[3];
      } while (puVar7 != (undefined8 *)0x0);
    }
    return 0;
  }
  local_8 = FUN_ffffff8008683c10(0xffffff8008ad4b78);
  lVar9 = _DAT_ffffff8008ad4b80;
  if (_DAT_ffffff8008ad4b80 != 0) {
LAB_ffffff800846c7b8:
    if (*param_1 == '/') {
      while( true ) {
        param_1 = param_1 + 1;
        iVar2 = FUN_ffffff80082786c8(param_1,&DAT_ffffff80087da4c8);
        if (iVar2 == 0) break;
        lVar9 = *(long *)(lVar9 + 0x48);
        while( true ) {
          if (lVar9 == 0) goto LAB_ffffff800846c860;
          uVar8 = *(undefined8 *)(lVar9 + 0x18);
          lVar5 = FUN_ffffff8008270cf0(uVar8,0x2f);
          if (lVar5 == 0) {
            FUN_ffffff80080fcfec(s_malformed_device_node__s_ffffff80087da4d0,uVar8);
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800846c858);
            (*pcVar1)();
          }
          iVar3 = FUN_ffffff8008270a20(param_1,lVar5 + 1,(long)iVar2);
          if ((iVar3 == 0) && (lVar5 = FUN_ffffff8008270990(lVar5 + 1), iVar2 == lVar5)) break;
          lVar9 = *(long *)(lVar9 + 0x50);
        }
        param_1 = (char *)FUN_ffffff80082785d8(param_1,0x2f);
        if (pcVar4 != (char *)0x0 && pcVar4 < param_1) goto LAB_ffffff800846c870;
        if (*param_1 != '/') {
          FUN_ffffff8008684008(0xffffff8008ad4b78,local_8);
          return lVar9;
        }
      }
LAB_ffffff800846c860:
      FUN_ffffff80082785d8(param_1,0x2f);
      lVar9 = 0;
    }
  }
LAB_ffffff800846c870:
  FUN_ffffff8008684008(0xffffff8008ad4b78,local_8);
  return lVar9;
}

