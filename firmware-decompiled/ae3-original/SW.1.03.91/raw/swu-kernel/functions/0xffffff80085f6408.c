// 功能：功能未能确认；可见将 0xff 写入 plVar7 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f6408
// address: 0xffffff80085f6408
// body: available
// range: 0xffffff80085f6408-0xffffff80085f66eb inclusive
// range: 0xffffff80085f66f0-0xffffff80085f670b inclusive
// range: 0xffffff80085f6710-0xffffff80085f676b inclusive
// range: 0xffffff80085f6770-0xffffff80085f6777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80085f6408(long param_1,int param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x580);
  if (plVar7 == (long *)0x0) {
    return (long *)0x0;
  }
  uVar2 = *(undefined4 *)((long)param_3 + 2);
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((long)plVar7 + 0x14) = *param_3;
  uVar3 = *(undefined4 *)(param_1 + 0x4e);
  *(undefined4 *)((long)plVar7 + 0x16) = uVar2;
  *(undefined4 *)((long)plVar7 + 0x1b) = uVar1;
  *(undefined4 *)((long)plVar7 + 0x1d) = uVar3;
  uVar4 = *(undefined1 *)(param_1 + 0x2dd);
  *(undefined1 *)((long)plVar7 + 0x59) = 4;
  *(char *)((long)plVar7 + 0x35) = (char)param_2;
  *(undefined1 *)((long)plVar7 + 0x36) = param_4;
  *(undefined1 *)((long)plVar7 + 0x34) = 0;
  *(undefined2 *)((long)plVar7 + 0x32) = 2;
  *(undefined1 *)((long)plVar7 + 0x5e) = uVar4;
  *(undefined1 *)((long)plVar7 + 0xb9) = 0xff;
  *(undefined1 *)(plVar7 + 0xb) = 0xff;
  *(undefined1 *)((long)plVar7 + 0x96) = 0x7f;
  *(undefined1 *)((long)plVar7 + 0x97) = 0x7f;
  *(undefined1 *)(plVar7 + 0x13) = 0x7f;
  plVar7[0xa8] = param_1;
  FUN_ffffff800826f480(10,plVar7 + 0x14);
  *(undefined2 *)((long)plVar7 + 0x66) = 500;
  if (*(char *)((long)plVar7 + 0x36) == '\0') {
    *(undefined1 *)((long)plVar7 + 0x37) = 1;
    if (param_2 != 1) goto LAB_ffffff80085f64e0;
LAB_ffffff80085f66c0:
    *(ushort *)((long)plVar7 + 0x54) = *(ushort *)(param_1 + 0x318) & 0xff1f;
  }
  else {
    if (param_2 == 1) goto LAB_ffffff80085f66c0;
LAB_ffffff80085f64e0:
    if (param_2 < 2) {
      if (param_2 == 0) {
        if (*(char *)(param_1 + 0x269) < '\0') {
          *(ushort *)((long)plVar7 + 0x54) = *(ushort *)(param_1 + 0x31a) & 0x3c7;
        }
        else {
          *(ushort *)((long)plVar7 + 0x54) = *(ushort *)(param_1 + 0x318) & 0xe0;
        }
      }
    }
    else if (param_2 == 2) {
      *(ushort *)((long)plVar7 + 0x54) = *(ushort *)(param_1 + 0x31a) & 0xfc3f;
    }
    else if (param_2 == 0x80) {
      FUN_ffffff80085f5118(param_1,(long)plVar7 + 0x1b,(long)plVar7 + 0x21);
    }
  }
  *(undefined2 *)((long)plVar7 + 0xd4) = 0;
  plVar7[0x18] = (long)(plVar7 + 0x18);
  *(undefined2 *)((long)plVar7 + 0xd6) = 0;
  plVar7[0x19] = (long)(plVar7 + 0x18);
  *(undefined4 *)(plVar7 + 0x1a) = 0;
  plVar7[0x1b] = (long)(plVar7 + 0x1b);
  plVar7[0x1c] = (long)(plVar7 + 0x1b);
  plVar7[0x1f] = (long)(plVar7 + 0x1e);
  plVar7[0x20] = (long)FUN_ffffff80085f59a0;
  plVar7[0x1e] = (long)(plVar7 + 0x1e);
  plVar7[0x1d] = 0xfffffffe0;
  FUN_ffffff80080921b8(plVar7 + 0x21,0x200000,0,0);
  plVar7[0x2a] = (long)(plVar7 + 0x2a);
  plVar7[0x24] = (long)FUN_ffffff800803c040;
  plVar7[0x25] = (long)(plVar7 + 0x1d);
  plVar7[0x29] = 0xfffffffe0;
  plVar7[0x2b] = (long)(plVar7 + 0x2a);
  plVar7[0x2c] = (long)FUN_ffffff80085f5730;
  FUN_ffffff80080921b8(plVar7 + 0x2d,0x200000,0,0);
  plVar7[0x35] = 0xfffffffe0;
  plVar7[0x30] = (long)FUN_ffffff800803c040;
  plVar7[0x31] = (long)(plVar7 + 0x29);
  plVar7[0x36] = (long)(plVar7 + 0x36);
  plVar7[0x37] = (long)(plVar7 + 0x36);
  plVar7[0x38] = (long)FUN_ffffff80085f58c0;
  FUN_ffffff80080921b8(plVar7 + 0x39,0x200000,0,0);
  plVar7[0x41] = 0xfffffffe0;
  plVar7[0x3c] = (long)FUN_ffffff800803c040;
  plVar7[0x3d] = (long)(plVar7 + 0x35);
  plVar7[0x42] = (long)(plVar7 + 0x42);
  plVar7[0x43] = (long)(plVar7 + 0x42);
  plVar7[0x44] = (long)FUN_ffffff80085f7c38;
  FUN_ffffff80080921b8(plVar7 + 0x45,0x200000,0,0);
  plVar7[0x48] = (long)FUN_ffffff800803c040;
  plVar7[0x4e] = (long)(plVar7 + 0x4e);
  plVar7[0x49] = (long)(plVar7 + 0x41);
  plVar7[0x4d] = 0xfffffffe0;
  plVar7[0x4f] = (long)(plVar7 + 0x4e);
  plVar7[0x50] = (long)FUN_ffffff80085f74c0;
  *(undefined4 *)(plVar7 + 2) = 0;
  FUN_ffffff8008370450(param_1 + 0xc50);
  lVar8 = *(long *)(param_1 + 0xb20);
  *plVar7 = lVar8;
  plVar7[1] = param_1 + 0xb20;
  *(long **)(param_1 + 0xb20) = plVar7;
  *(long **)(lVar8 + 8) = plVar7;
  bVar5 = *(byte *)((long)plVar7 + 0x35);
  if (bVar5 != 2) {
    if (2 < bVar5) {
      if (bVar5 == 0x80) {
        cVar6 = *(char *)((long)plVar7 + 0x36);
        *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
        if (cVar6 == '\x01') {
          *(int *)(param_1 + 0xb40) = *(int *)(param_1 + 0xb40) + 1;
        }
      }
      else if (bVar5 == 0x81) {
        *(int *)(param_1 + 0xb34) = *(int *)(param_1 + 0xb34) + 1;
      }
      goto LAB_ffffff80085f667c;
    }
    if (bVar5 != 0) {
      if (bVar5 == 1) {
        *(int *)(param_1 + 0xb30) = *(int *)(param_1 + 0xb30) + 1;
      }
      goto LAB_ffffff80085f667c;
    }
  }
  *(int *)(param_1 + 0xb38) = *(int *)(param_1 + 0xb38) + 1;
LAB_ffffff80085f667c:
  if (*(code **)(param_1 + 0x1080) != (code *)0x0) {
    (**(code **)(param_1 + 0x1080))(param_1,1);
  }
  FUN_ffffff800860f9a0(plVar7);
  return plVar7;
}

