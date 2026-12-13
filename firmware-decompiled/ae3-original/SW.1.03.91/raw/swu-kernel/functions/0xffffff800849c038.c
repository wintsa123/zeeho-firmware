// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800849c038
// address: 0xffffff800849c038
// body: available
// range: 0xffffff800849c038-0xffffff800849c1fb inclusive
// range: 0xffffff800849c200-0xffffff800849c21b inclusive
// range: 0xffffff800849c220-0xffffff800849c237 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800849c038(long param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 local_28 [2];
  long local_20;
  code *pcStack_18;
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_1 + 0x3c);
  lVar10 = *(long *)(param_1 + 0x118);
  local_20 = sp_el0;
  local_28[0] = 0;
  *(undefined8 *)(local_20 + 0x18) = 1;
  pcStack_18 = FUN_ffffff8008050418;
  DataMemoryBarrier(2,3);
  uVar9 = 0x7fffffffffffffff;
  FUN_ffffff800806d920(lVar10 + 0x130,local_28);
  if ((*(byte *)(lVar10 + 0xac) & 1) == 0) {
    uVar2 = *(uint *)(lVar10 + 100);
    uVar9 = 0x9c4;
    if (uVar2 != 0) {
      uVar7 = 0;
      if ((ulong)uVar2 != 0) {
        uVar7 = (ulong)(*(long *)(lVar10 + 0x70) << 1) / (ulong)uVar2;
      }
      if ((long)uVar7 < 10) {
        uVar7 = 10;
      }
      uVar9 = FUN_ffffff800808f218((int)uVar7 * 1000);
    }
  }
  uVar7 = 0;
  puVar4 = (ulong *)sp_el0;
  do {
    if ((*puVar4 & 1) != 0) {
      uVar8 = 0xfffffe00;
      goto LAB_ffffff800849c1bc;
    }
    if (iVar1 == 0) {
      uVar3 = (*(long *)(*(long *)(lVar10 + 0x100) + 8) + *(long *)(lVar10 + 0x80)) -
              **(long **)(lVar10 + 0x108);
      uVar5 = *(ulong *)(lVar10 + 0xd8);
      uVar7 = uVar3;
      if ((long)uVar3 < 0) goto LAB_ffffff800849c170;
      uVar7 = uVar3 - uVar5;
      if (uVar3 < uVar5) {
        uVar7 = uVar3;
      }
    }
    else {
      uVar7 = *(long *)(*(long *)(lVar10 + 0x100) + 8) - **(long **)(lVar10 + 0x108);
      if ((long)uVar7 < 0) {
        uVar5 = *(ulong *)(lVar10 + 0xd8);
LAB_ffffff800849c170:
        uVar7 = uVar7 + uVar5;
      }
    }
    if (*(ulong *)(lVar10 + 0x110) <= uVar7) {
      uVar8 = 0;
      goto LAB_ffffff800849c1bc;
    }
    FUN_ffffff8008494ab0(param_1);
    lVar6 = FUN_ffffff8008682bc0(uVar9);
    FUN_ffffff80084949b8(param_1);
    puVar4[3] = 1;
    DataMemoryBarrier(2,3);
    switch(**(undefined4 **)(lVar10 + 0x100)) {
    case 0:
    case 1:
    case 8:
      uVar8 = 0xffffffb3;
LAB_ffffff800849c1bc:
      lVar6 = sp_el0;
      *(undefined8 *)(lVar6 + 0x18) = 0;
      DataMemoryBarrier(2,3);
      FUN_ffffff800806da00(lVar10 + 0x130,local_28);
      *param_2 = uVar7;
      return uVar8;
    default:
      if (lVar6 == 0) {
        uVar8 = 0xfffffffb;
        goto LAB_ffffff800849c1bc;
      }
      break;
    case 4:
      uVar8 = 0xffffffe0;
      goto LAB_ffffff800849c1bc;
    case 5:
      uVar8 = 0;
      if (iVar1 == 0) {
        uVar8 = 0xffffffe0;
      }
      else {
        uVar7 = 0;
      }
      goto LAB_ffffff800849c1bc;
    case 6:
      break;
    case 7:
      uVar8 = 0xffffffaa;
      goto LAB_ffffff800849c1bc;
    }
  } while( true );
}

