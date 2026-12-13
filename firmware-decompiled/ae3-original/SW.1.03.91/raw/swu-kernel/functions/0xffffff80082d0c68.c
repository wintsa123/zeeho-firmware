// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac1f80 的操作。
// rea decompile_all
// name: FUN_ffffff80082d0c68
// address: 0xffffff80082d0c68
// body: available
// range: 0xffffff80082d0c68-0xffffff80082d0d4b inclusive
// range: 0xffffff80082d0d50-0xffffff80082d1173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d0c68(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  int local_1c;
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  local_1c = 1;
  iVar1 = FUN_ffffff80082ca668();
  if (iVar1 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_lcd_ffffff80086cc488,0xb89);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ad870);
  }
  _DAT_ffffff8008ac1f80 = 0;
  _DAT_ffffff8008ac1f82 = 0;
  iVar1 = FUN_ffffff80082cb8c8();
  if (iVar1 == 0) {
    lVar4 = 0;
    uVar5 = 0;
    uVar8 = 0;
  }
  else {
    uVar5 = 0;
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      iVar2 = FUN_ffffff80082cb980(iVar2);
      if (iVar2 != 0) {
        uVar5 = uVar5 + 1;
      }
      iVar2 = iVar3;
    } while (iVar1 != iVar3);
    uVar8 = (ulong)uVar5;
    lVar4 = (ulong)uVar5 * 0x310;
  }
  _DAT_ffffff8008ac1f88 = FUN_ffffff8008150d68(lVar4,0x24080c0);
  if (_DAT_ffffff8008ac1f88 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_lcd_ffffff80086cc488,0xb98);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ad888,uVar5 * 0x310);
  }
  else {
    _DAT_ffffff8008ac1f90 = FUN_ffffff8008150d68(uVar8 * 0x1a18,0x24080c0);
    if (_DAT_ffffff8008ac1f90 != 0) {
      if (iVar1 == 0) {
        return 0;
      }
      puVar6 = (undefined4 *)(param_1 + 0x80);
      iVar2 = 0;
      uVar8 = 0;
      do {
        while (iVar3 = FUN_ffffff80082cb980(iVar2,1), iVar3 == 0) {
LAB_ffffff80082d0d50:
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 1;
          if (iVar1 == iVar2) {
            return 0;
          }
        }
        FUN_ffffff800827cc18(auStack_18,s_lcd_d_ffffff80087ad008,uVar8);
        iVar3 = FUN_ffffff80082c7bd0(auStack_18,s_lcd_used_ffffff80087ad0a8,&local_1c,1);
        if ((iVar3 != 1) || (local_1c != 1)) goto LAB_ffffff80082d0d50;
        lVar7 = _DAT_ffffff8008ac1f88 + uVar8 * 0x310;
        lVar4 = _DAT_ffffff8008ac1f90 + uVar8 * 0x1a18;
        *(long *)(lVar7 + 0xd0) = lVar4;
        FUN_ffffff800827cc18(lVar7 + 0x10,s_lcd_d_ffffff80087ad008,uVar8);
        *(int *)(lVar7 + 0x30) = (int)uVar8;
        *(int *)(lVar7 + 0x34) = iVar2;
        *(undefined4 *)(lVar7 + 0x3c) = 1;
        *(undefined4 *)(lVar4 + 0x1924) = *puVar6;
        *(undefined8 *)(lVar4 + 0x1978) =
             *(undefined8 *)(param_1 + (ulong)(*(int *)(lVar7 + 0x34) + 2) * 8 + 0xb8);
        *(undefined8 *)(lVar4 + 0x1980) = *(undefined8 *)(param_1 + 0x110);
        iVar3 = FUN_ffffff80082ca668();
        if (iVar3 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_lcd_ffffff80086cc488,0xbcf);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087ad8b0,uVar8,*(undefined4 *)(lVar4 + 0x1924),
                     *(undefined4 *)(lVar4 + 0x1928));
        }
        iVar2 = iVar2 + 1;
        uVar8 = (ulong)((int)uVar8 + 1);
        *(code **)(lVar7 + 0xe8) = FUN_ffffff80082cbb20;
        puVar6 = puVar6 + 1;
        *(code **)(lVar7 + 0xf0) = FUN_ffffff80082cbbc8;
        *(code **)(lVar7 + 0x130) = FUN_ffffff80082cbc38;
        *(code **)(lVar7 + 0x148) = FUN_ffffff80082cbcb8;
        *(code **)(lVar7 + 0xf8) = FUN_ffffff80082d0410;
        *(code **)(lVar7 + 0x108) = FUN_ffffff80082cf868;
        *(code **)(lVar7 + 0x100) = FUN_ffffff80082d0108;
        *(code **)(lVar7 + 0x110) = FUN_ffffff80082d08a0;
        *(code **)(lVar7 + 0x118) = FUN_ffffff80082ce9b8;
        *(code **)(lVar7 + 0x120) = FUN_ffffff80082cef30;
        *(code **)(lVar7 + 0x238) = FUN_ffffff80082ce618;
        *(code **)(lVar7 + 0x240) = FUN_ffffff80082ce7e8;
        *(code **)(lVar7 + 0x288) = FUN_ffffff80082cee98;
        *(code **)(lVar7 + 0x300) = FUN_ffffff80082cf380;
        *(code **)(lVar7 + 0x1e0) = FUN_ffffff80082cc158;
        *(code **)(lVar7 + 0x1e8) = FUN_ffffff80082ceda0;
        *(code **)(lVar7 + 0x210) = FUN_ffffff80082ced28;
        *(code **)(lVar7 + 0x1a0) = FUN_ffffff80082cc1b8;
        *(code **)(lVar7 + 0x2d8) = FUN_ffffff80082cc6f0;
        *(code **)(lVar7 + 0x2e0) = FUN_ffffff80082cec70;
        *(code **)(lVar7 + 0x2e8) = FUN_ffffff80082cebb8;
        *(code **)(lVar7 + 0x248) = FUN_ffffff80082ce858;
        *(code **)(lVar7 + 0x250) = FUN_ffffff80082cc5e0;
        *(code **)(lVar7 + 600) = FUN_ffffff80082cfe70;
        *(code **)(lVar7 + 0x260) = FUN_ffffff80082cdca0;
        *(code **)(lVar7 + 0x268) = FUN_ffffff80082cefc0;
        *(code **)(lVar7 + 0x270) = FUN_ffffff80082cf400;
        *(code **)(lVar7 + 0x2a0) = FUN_ffffff80082cdab8;
        *(code **)(lVar7 + 0x278) = FUN_ffffff80082cfdf8;
        *(code **)(lVar7 + 0x280) = FUN_ffffff80082cee20;
        *(code **)(lVar7 + 0x2f0) = FUN_ffffff80082cf568;
        *(code **)(lVar7 + 0x2f8) = FUN_ffffff80082cf4c8;
        *(code **)(lVar7 + 0x138) = FUN_ffffff80082ceb28;
        *(code **)(lVar7 + 0x170) = FUN_ffffff80082cfd80;
        *(code **)(lVar7 + 0x180) = FUN_ffffff80082cfce8;
        *(code **)(lVar7 + 0x188) = FUN_ffffff80082cfc30;
        *(code **)(lVar7 + 0x2a8) = FUN_ffffff80082cf2b0;
        *(code **)(lVar7 + 0x2b0) = FUN_ffffff80082cf1f0;
        *(code **)(lVar7 + 0x2b8) = FUN_ffffff80082cf140;
        *(code **)(lVar7 + 0x2c0) = FUN_ffffff80082cf6c8;
        *(code **)(lVar7 + 0x178) = FUN_ffffff80082ceab8;
        *(code **)(lVar7 + 0x2c8) = FUN_ffffff80082cf088;
        *(code **)(lVar7 + 0x2d0) = FUN_ffffff80082cea28;
        *(code **)(lVar7 + 0x308) = FUN_ffffff80082cbe78;
        *(code **)(lVar7 + 0xd8) = FUN_ffffff80082cc8c8;
        *(code **)(lVar7 + 0xe0) = FUN_ffffff80082cf640;
        FUN_ffffff80082cc8c8(lVar7);
        FUN_ffffff80082cc0d0(lVar7);
        if (iVar1 == iVar2) {
          return 0;
        }
      } while( true );
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_lcd_ffffff80086cc488,0xba2);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ad888,uVar5 * 0x1a18);
  }
  FUN_ffffff8008151e68(_DAT_ffffff8008ac1f88);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac1f90);
  _DAT_ffffff8008ac1f90 = 0;
  _DAT_ffffff8008ac1f88 = 0;
  return 0xffffffff;
}

