// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80085b8be0
// address: 0xffffff80085b8be0
// body: available
// range: 0xffffff80085b8be0-0xffffff80085b8d03 inclusive
// range: 0xffffff80085b8d08-0xffffff80085b8d93 inclusive
// range: 0xffffff80085b8d98-0xffffff80085b8e07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80085b8be0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  long local_18;
  long lStack_10;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_2 + 0x58);
  uVar1 = *(uint *)(param_2 + 0x50);
  uVar6 = *(ulong *)(param_2 + 0x48);
  lVar4 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if (lVar3 == 0) {
    *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(param_2 + 0x20);
    *(code **)(param_2 + 0x20) = FUN_ffffff80085b84c0;
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x48);
    if (lVar3 == 0) {
      return -0xc;
    }
    *(long *)(param_2 + 0x58) = lVar3;
    *(code **)(lVar3 + 0x38) = FUN_ffffff80085b83e0;
  }
  *(long **)(lVar3 + 0x40) = &local_18;
  local_18 = param_1;
  lStack_10 = param_2;
  local_8 = lVar4;
  FUN_ffffff8008086b80();
  if ((int)uVar6 == 0) {
    uVar5 = 0;
    for (plVar7 = (long *)**(long **)(lVar4 + 0x9e0); plVar7 != (long *)0x0;
        plVar7 = (long *)*plVar7) {
      if (uVar1 <= (uint)uVar5) {
        lVar3 = *(long *)(param_2 + 0x58);
        uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
        *(long **)(lVar3 + 0x10) = plVar7 + 3;
        if (*(long *)(param_2 + 0x68) == 0) {
          *(undefined4 *)(lVar3 + 0x30) = 0;
          *(undefined4 *)(lVar3 + 0x34) = 0;
          FUN_ffffff8008683f08((long)plVar7 + 0x14);
          iVar2 = FUN_ffffff80085b7fe8(uVar8,lVar3);
          FUN_ffffff80086842f0((long)plVar7 + 0x14);
          if (iVar2 < 1) goto LAB_ffffff80085b8d60;
          *(undefined8 *)(param_2 + 0x68) = 1;
          *(long *)(param_2 + 0x70) = (long)*(int *)(*(long *)(lVar3 + 0x10) + 0x24);
        }
        else {
          if (*(long *)(param_2 + 0x70) == (long)*(int *)((long)plVar7 + 0x3c)) {
            *(undefined4 *)(lVar3 + 0x30) = 0;
          }
          else {
            *(long *)(param_2 + 0x70) = (long)*(int *)((long)plVar7 + 0x3c);
            *(undefined4 *)(lVar3 + 0x28) = 0;
            *(undefined4 *)(lVar3 + 0x30) = *(undefined4 *)(lVar3 + 0x34);
            *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(lVar3 + 0x10);
          }
          FUN_ffffff8008683f08((long)plVar7 + 0x14);
          iVar2 = FUN_ffffff80085b7e48(lVar3);
          FUN_ffffff80086842f0((long)plVar7 + 0x14);
          if (iVar2 < 1) {
            FUN_ffffff80085b7de8(uVar8,lVar3);
            *(undefined8 *)(param_2 + 0x68) = 0;
LAB_ffffff80085b8d60:
            if (iVar2 == 0) goto LAB_ffffff80085b8c50;
            FUN_ffffff8008086d88();
            *(undefined8 *)(param_2 + 0x48) = 0;
            *(ulong *)(param_2 + 0x50) = uVar5;
            goto LAB_ffffff80085b8d6c;
          }
        }
        FUN_ffffff8008086d88();
        *(undefined8 *)(param_2 + 0x48) = 0;
        *(ulong *)(param_2 + 0x50) = uVar5;
        goto LAB_ffffff80085b8cd8;
      }
LAB_ffffff80085b8c50:
      uVar5 = (ulong)((uint)uVar5 + 1);
    }
    uVar6 = 1;
  }
  else {
    uVar6 = uVar6 & 0xffffffff;
    uVar5 = 0;
  }
  FUN_ffffff8008086d88();
  *(ulong *)(param_2 + 0x48) = uVar6;
  *(ulong *)(param_2 + 0x50) = uVar5;
LAB_ffffff80085b8cd8:
  iVar2 = *(int *)(param_1 + 0x78);
  if (0 < iVar2) {
    return iVar2;
  }
LAB_ffffff80085b8d6c:
  FUN_ffffff80085b8450(param_2);
  return iVar2;
}

