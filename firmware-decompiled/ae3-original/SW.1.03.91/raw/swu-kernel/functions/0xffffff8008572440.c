// 功能：功能未能确认；可见将 0xfffffffe 写入 lVar4 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff8008572440
// address: 0xffffff8008572440
// body: available
// range: 0xffffff8008572440-0xffffff8008572493 inclusive
// range: 0xffffff8008572498-0xffffff800857258b inclusive
// range: 0xffffff8008572590-0xffffff8008572603 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008572440(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (((0x23 < *(uint *)(param_1 + 0x78)) &&
      (**(uint **)(param_1 + 200) <= *(uint *)(param_1 + 0x78))) &&
     (0x13 < **(uint **)(param_1 + 200) - 0x10)) {
    lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
    lVar3 = FUN_ffffff80084ca6c8(param_1,0x24000c0);
    if (lVar3 != 0) {
      if (*(long *)(param_1 + 0xc0) + 0x7ff8000000U < 0x3eb7ff0000) {
        *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(param_1 + 0x60);
      }
      lVar4 = *(long *)(lVar3 + 200);
      local_8 = 0;
      local_38 = 0;
      local_18 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_30 = (ulong)*(uint6 *)(lVar4 + 0x14);
      lStack_10 = (ulong)*(uint *)(lVar4 + 0x10) << 0x20;
      FUN_ffffff8008086b80();
      uVar7 = (ulong)*(byte *)(lVar4 + 0x1a);
      if (*(byte *)(lVar4 + 0x1a) == 0) {
        lVar5 = 0x7f0;
        uVar7 = 0xfe;
      }
      else {
        lVar5 = uVar7 << 3;
      }
      plVar6 = *(long **)(*(long *)(lVar8 + 0x2d8) + lVar5);
      do {
        if (plVar6 == (long *)0x0) {
          *(undefined4 *)(lVar4 + 0x20) = 0xfffffffe;
LAB_ffffff8008572560:
          FUN_ffffff8008086d88();
          uVar1 = *(undefined4 *)(lVar3 + 0x34);
          *(undefined4 *)(lVar3 + 0x34) = 0;
          *(undefined4 *)(lVar3 + 0x38) = 0;
          FUN_ffffff8008511e48(*(undefined8 *)(lVar8 + 0x2e8),lVar3,uVar1,0x40);
          return;
        }
        if ((int)uVar7 == *(int *)(plVar6 + 2)) {
          lVar5 = sp_el0;
          *(undefined4 *)(lVar4 + 0x20) = 0xfffffffe;
          *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
          *(char *)(lVar4 + 0x1b) = (char)*(undefined4 *)(plVar6 + 2);
          iVar2 = FUN_ffffff8008576a40(plVar6,&local_38,&local_58,1);
          *(int *)(lVar4 + 0x20) = iVar2;
          if (iVar2 == 0) {
            *(undefined1 *)(lVar4 + 0x1c) = local_58;
            *(undefined1 *)(lVar4 + 0x1d) = local_57;
            *(undefined1 *)(lVar4 + 0x1e) = local_56;
            *(undefined1 *)(lVar4 + 0x1f) = local_55;
          }
          FUN_ffffff8008026538(0xffffff80085725f0,0x200);
          goto LAB_ffffff8008572560;
        }
        plVar6 = (long *)*plVar6;
      } while( true );
    }
  }
  return;
}

