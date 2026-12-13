// 功能：功能未能确认；可见将 0xfffffffe0 写入 _DAT_ffffff8008ac5d80 的操作。
// rea decompile_all
// name: FUN_ffffff80082dde70
// address: 0xffffff80082dde70
// body: available
// range: 0xffffff80082dde70-0xffffff80082ddf1b inclusive
// range: 0xffffff80082ddf20-0xffffff80082de0b3 inclusive
// range: 0xffffff80082de0b8-0xffffff80082de143 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082dde70(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff80082cb8a8();
  _DAT_ffffff8008ac5db0 = FUN_ffffff8008150d68((ulong)uVar5 << 7,0x24080c0);
  if (_DAT_ffffff8008ac5db0 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_capture_ffffff80086cdb48,0x41a);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  else {
    _DAT_ffffff8008ac5d78 = FUN_ffffff8008150d68((ulong)uVar5 * 0xd0,0x24080c0);
    if (_DAT_ffffff8008ac5d78 != 0) {
      _DAT_ffffff8008ac5d80 = 0xfffffffe0;
      _DAT_ffffff8008ac5d88 = &DAT_ffffff8008ac5d88;
      _DAT_ffffff8008ac5d90 = &DAT_ffffff8008ac5d88;
      _DAT_ffffff8008ac5d98 = FUN_ffffff80082dd1e8;
      if (uVar5 != 0) {
        lVar9 = 0;
        lVar8 = 0;
        uVar7 = 0;
        do {
          while (iVar6 = FUN_ffffff80082cb9e8(uVar7), lVar4 = _DAT_ffffff8008ac5db0, iVar6 == 0) {
            uVar7 = uVar7 + 1;
            lVar8 = lVar8 + 0x80;
            lVar9 = lVar9 + 0xd0;
            if (uVar5 == uVar7) {
              return 0;
            }
          }
          lVar2 = _DAT_ffffff8008ac5d78 + lVar9;
          puVar3 = (undefined8 *)(_DAT_ffffff8008ac5db0 + lVar8);
          FUN_ffffff8008071340
                    (lVar2 + 0x70,s__capturep_>mlock_ffffff80087ae760,&DAT_ffffff8008ac5db8);
          *(undefined2 *)(lVar2 + 0x98) = 0;
          *(undefined2 *)(lVar2 + 0x9a) = 0;
          *(undefined2 *)(lVar2 + 0xc0) = 0;
          *(undefined2 *)(lVar2 + 0xc2) = 0;
          *(undefined8 *)(lVar2 + 0x68) = *(undefined8 *)(param_1 + 0xb8);
          if (uVar7 == 1) {
            *(undefined4 *)(puVar3 + 1) = 1;
            *(char **)(lVar4 + lVar8) = s_capture1_ffffff80087ae788;
          }
          else if (uVar7 == 0) {
            *(undefined4 *)(puVar3 + 1) = 0;
            *puVar3 = s_capture0_ffffff80087ae778;
          }
          else if (uVar7 == 2) {
            *puVar3 = s_capture2_ffffff80087ae798;
            *(undefined4 *)(puVar3 + 1) = 2;
          }
          *(uint *)(lVar2 + 0xa8) = uVar7;
          uVar1 = uVar7 + 1;
          lVar8 = lVar8 + 0x80;
          lVar9 = lVar9 + 0xd0;
          iVar6 = FUN_ffffff80082cbaf0(uVar7);
          *(undefined8 **)(lVar2 + 0xb0) = puVar3;
          *(code **)(lVar2 + 0xb8) = FUN_ffffff80082dbfb0;
          *(uint *)(lVar2 + 0xac) = (uint)(iVar6 != 0) << 6;
          *(undefined8 *)(lVar2 + 0x60) = *(undefined8 *)(param_1 + 0x150);
          puVar3[0xb] = FUN_ffffff80082dd8a0;
          puVar3[0xc] = FUN_ffffff80082dd988;
          puVar3[0xd] = FUN_ffffff80082dd830;
          puVar3[0xe] = FUN_ffffff80082ddb58;
          puVar3[3] = FUN_ffffff80082dda38;
          puVar3[4] = FUN_ffffff80082ddad0;
          puVar3[5] = FUN_ffffff80082dc140;
          puVar3[6] = &LAB_ffffff80082dc7f0;
          puVar3[7] = FUN_ffffff80082dd220;
          puVar3[8] = FUN_ffffff80082dc2f8;
          puVar3[9] = FUN_ffffff80082dce08;
          *(long *)(lVar2 + 0x18) = lVar2 + 0x18;
          *(long *)(lVar2 + 0x20) = lVar2 + 0x18;
          *(long *)(lVar2 + 0x30) = lVar2 + 0x30;
          *(long *)(lVar2 + 0x38) = lVar2 + 0x30;
          *(long *)(lVar2 + 0x48) = lVar2 + 0x48;
          *(long *)(lVar2 + 0x50) = lVar2 + 0x48;
          (*(code *)puVar3[0xb])(puVar3);
          uVar7 = uVar1;
        } while (uVar5 != uVar1);
      }
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_capture_ffffff80086cdb48,0x421);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5d78);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5db0);
  _DAT_ffffff8008ac5db0 = 0;
  _DAT_ffffff8008ac5d78 = 0;
  return 0xffffffff;
}

