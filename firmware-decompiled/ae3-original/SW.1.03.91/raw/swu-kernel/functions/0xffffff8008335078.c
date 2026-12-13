// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008335078
// address: 0xffffff8008335078
// body: available
// range: 0xffffff8008335078-0xffffff80083350e3 inclusive
// range: 0xffffff80083350e8-0xffffff8008335153 inclusive
// range: 0xffffff8008335158-0xffffff8008335193 inclusive
// range: 0xffffff8008335198-0xffffff800833525b inclusive
// range: 0xffffff8008335260-0xffffff800833527b inclusive
// range: 0xffffff8008335280-0xffffff800833528f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008335078(long param_1,undefined1 param_2,undefined1 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 1:
    uVar1 = *(uint *)(param_1 + 0x130);
    if ((uVar1 & 1) == 0) {
      if ((uVar1 >> 1 & 1) == 0) {
        puVar4 = *(ulong **)(param_1 + 0x280);
        if ((uVar1 >> 3 & 1) == 0) {
          uVar6 = *puVar4;
        }
        else {
          uVar5 = *puVar4;
          uVar6 = uVar5 + 2;
          *(undefined1 *)((long)puVar4 + (uVar5 & 0x1fff) + 0x5e) = 0xff;
          *(undefined1 *)((long)puVar4 + (uVar5 + 1 & 0x1fff) + 0x5e) = 0;
        }
        *(undefined1 *)((long)puVar4 + (uVar6 & 0x1fff) + 0x5e) = 0;
        *puVar4 = uVar6 + 1;
        return;
      }
      FUN_ffffff8008334f08(2,param_1);
    }
    break;
  case 2:
  case 3:
    uVar1 = *(uint *)(param_1 + 0x130);
    puVar4 = *(ulong **)(param_1 + 0x280);
    if ((uVar1 >> 4 & 1) == 0) {
      uVar6 = *puVar4;
      *(undefined1 *)((long)puVar4 + (uVar6 & 0x1fff) + 0x5e) = param_2;
      *puVar4 = uVar6 + 1;
      return;
    }
    if ((uVar1 >> 2 & 1) == 0) {
      if ((uVar1 >> 3 & 1) == 0) {
        uVar6 = *puVar4;
        *(undefined1 *)((long)puVar4 + (uVar6 & 0x1fff) + 0x5e) = 0;
        *puVar4 = uVar6 + 1;
      }
      else {
        uVar6 = *puVar4;
        *(undefined1 *)((long)puVar4 + (uVar6 & 0x1fff) + 0x5e) = 0xff;
        *(undefined1 *)((long)puVar4 + (uVar6 + 1 & 0x1fff) + 0x5e) = 0;
        *(undefined1 *)((long)puVar4 + (uVar6 + 2 & 0x1fff) + 0x5e) = param_2;
        *puVar4 = uVar6 + 3;
      }
    }
    break;
  case 4:
    lVar8 = *(long *)(param_1 + 0x280);
    lVar7 = *(long *)(lVar8 + 0x50) - DAT_ffffff80089b6a80;
    *(int *)(lVar8 + 0x58) = *(int *)(lVar8 + 0x58) + 1;
    if ((lVar7 + 0xfa < 0) || (DAT_ffffff80089b6a80 - *(long *)(lVar8 + 0x50) < 0)) {
      uVar2 = FUN_ffffff8008331ca8(param_1);
      uVar3 = FUN_ffffff800832f1e8(param_1);
      FUN_ffffff80080fcfec(&DAT_ffffff80087b3d78,uVar2,uVar3,*(undefined4 *)(lVar8 + 0x58));
      *(undefined4 *)(lVar8 + 0x58) = 0;
      *(long *)(lVar8 + 0x50) = DAT_ffffff80089b6a80;
    }
    break;
  default:
    uVar2 = FUN_ffffff8008331ca8(param_1);
    uVar3 = FUN_ffffff800832f1e8(param_1);
    FUN_ffffff80080fcfec(&DAT_ffffff80087b3d98,uVar2,uVar3,param_3);
  }
  return;
}

