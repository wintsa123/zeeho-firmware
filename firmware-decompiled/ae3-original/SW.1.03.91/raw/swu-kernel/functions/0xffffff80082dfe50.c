// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008ac5dec 的操作。
// rea decompile_all
// name: FUN_ffffff80082dfe50
// address: 0xffffff80082dfe50
// body: available
// range: 0xffffff80082dfe50-0xffffff80082dffab inclusive
// range: 0xffffff80082dffb0-0xffffff80082e02e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80082dfe50(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined5 uStack_18;
  undefined3 uStack_13;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uStack_b = 0;
  uStack_8 = 0;
  local_20 = DAT_ffffff80087aea68;
  uStack_18 = (undefined5)DAT_ffffff80087aea70;
  uStack_13 = DAT_ffffff80087aea70._5_3_;
  local_10 = _LAB_ffffff80087aea78;
  lVar4 = FUN_ffffff800846d2a0(0,0,&local_20);
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aea80);
  }
  else {
    iVar1 = FUN_ffffff800846ca58(lVar4,s_in_band_status_ffffff80087dafa0 + 8,&local_28);
    if ((iVar1 == 0) && (iVar1 = FUN_ffffff8008270830(local_28,&LAB_ffffff80087aeaa0), iVar1 == 0))
    {
      _DAT_ffffff8008ac5dec = 1;
      iVar1 = FUN_ffffff80082ca668();
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_hdmi_ffffff80086cde78,0x3fc);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aeac0);
      }
      _DAT_ffffff8008ac5de8 = 0;
      _DAT_ffffff8008ac5dea = 0;
      FUN_ffffff8008071340(0xffffff8008ac5dc0,s__hdmi_mlock_ffffff80087aead8,&DAT_ffffff8008ac5df0);
      iVar1 = FUN_ffffff80082cb8c8();
      if (iVar1 == 0) {
        lVar4 = 0;
        uVar5 = 0;
      }
      else {
        uVar8 = 0;
        iVar2 = 0;
        do {
          iVar3 = iVar2 + 1;
          iVar2 = FUN_ffffff80082cb980(iVar2,4);
          if (iVar2 != 0) {
            uVar8 = uVar8 + 1;
          }
          iVar2 = iVar3;
        } while (iVar1 != iVar3);
        uVar5 = (ulong)uVar8;
        lVar4 = (ulong)uVar8 * 0x310;
      }
      _DAT_ffffff8008ac5db8 = FUN_ffffff8008150d68(lVar4,0x24080c0);
      if (_DAT_ffffff8008ac5db8 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_hdmi_ffffff80086cde78,0x40c);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
      }
      else {
        _DAT_ffffff8008ac5df0 = FUN_ffffff8008150d68(uVar5 << 8,0x24080c0);
        if (_DAT_ffffff8008ac5df0 != 0) {
          if (iVar1 == 0) {
            return 0;
          }
          iVar2 = 0;
          puVar7 = (undefined8 *)(param_1 + 200);
          puVar9 = (undefined4 *)(param_1 + 0x80);
          uVar5 = 0;
          do {
            while (iVar3 = FUN_ffffff80082cb980(iVar2,4), iVar3 != 0) {
              lVar6 = _DAT_ffffff8008ac5db8 + uVar5 * 0x310;
              lVar4 = _DAT_ffffff8008ac5df0 + uVar5 * 0x100;
              *(int *)(lVar6 + 0x30) = (int)uVar5;
              *(int *)(lVar6 + 0x34) = iVar2;
              *(long *)(lVar6 + 0xd0) = lVar4;
              iVar2 = iVar2 + 1;
              FUN_ffffff800827cc18(lVar6 + 0x10,s_hdmi_d_ffffff80087aeae8,uVar5);
              *(undefined4 *)(lVar6 + 0x3c) = 4;
              *(undefined4 *)(lVar4 + 8) = 4;
              *(undefined4 *)(lVar4 + 0xc) = 4;
              *(undefined4 *)(lVar4 + 0x10) = 1;
              *(undefined4 *)(lVar4 + 0x14) = 0;
              *(undefined4 *)(lVar4 + 0x28) = 0;
              *(undefined4 *)(lVar4 + 0x2c) = 8;
              *(undefined4 *)(lVar4 + 0x18) = 4;
              *(undefined4 *)(lVar4 + 0x1c) = 0;
              *(undefined4 *)(lVar4 + 0x20) = 2;
              *(undefined4 *)(lVar4 + 0x24) = 2;
              *(undefined4 *)(lVar4 + 0xec) = *puVar9;
              *(undefined8 *)(lVar4 + 0xf0) = *puVar7;
              *(code **)(lVar6 + 0xf0) = FUN_ffffff80082cbbc8;
              *(code **)(lVar6 + 0xf8) = FUN_ffffff80082dec88;
              *(code **)(lVar6 + 0x130) = FUN_ffffff80082cbc38;
              *(code **)(lVar6 + 0x148) = FUN_ffffff80082cbcb8;
              *(code **)(lVar6 + 0xd8) = FUN_ffffff80082dfcd0;
              *(code **)(lVar6 + 0xe0) = FUN_ffffff80082df920;
              *(code **)(lVar6 + 0x1a0) = FUN_ffffff80082cbd40;
              *(code **)(lVar6 + 0x220) = FUN_ffffff80082dfa48;
              *(code **)(lVar6 + 0x108) = FUN_ffffff80082df150;
              *(code **)(lVar6 + 0x110) = FUN_ffffff80082def68;
              *(code **)(lVar6 + 0x1d0) = FUN_ffffff80082df368;
              *(code **)(lVar6 + 0x1d8) = FUN_ffffff80082df840;
              *(code **)(lVar6 + 0x1e0) = FUN_ffffff80082df990;
              *(code **)(lVar6 + 0x1e8) = FUN_ffffff80082de568;
              *(code **)(lVar6 + 0x118) = FUN_ffffff80082df8b0;
              *(code **)(lVar6 + 0x218) = FUN_ffffff80082df7b8;
              *(code **)(lVar6 + 0xe8) = FUN_ffffff80082cbb20;
              *(code **)(lVar6 + 400) = FUN_ffffff80082df610;
              *(code **)(lVar6 + 0x198) = FUN_ffffff80082df698;
              *(code **)(lVar6 + 0x1f0) = FUN_ffffff80082df730;
              *(code **)(lVar6 + 0x210) = FUN_ffffff80082de348;
              *(code **)(lVar6 + 0x200) = FUN_ffffff80082df590;
              *(code **)(lVar6 + 0x160) = FUN_ffffff80082df490;
              *(code **)(lVar6 + 0x168) = FUN_ffffff80082de680;
              *(code **)(lVar6 + 0x1b8) = FUN_ffffff80082dfc28;
              *(code **)(lVar6 + 0x1c0) = FUN_ffffff80082dfb88;
              *(code **)(lVar6 + 0x208) = FUN_ffffff80082df510;
              *(code **)(lVar6 + 0x158) = FUN_ffffff80082dfac8;
              *(code **)(lVar6 + 0x170) = FUN_ffffff80082cbda0;
              *(code **)(lVar6 + 0x178) = FUN_ffffff80082df420;
              *(code **)(lVar6 + 0x180) = FUN_ffffff80082cbe00;
              *(code **)(lVar6 + 0x188) = FUN_ffffff80082cbeb0;
              *(code **)(lVar6 + 0x308) = FUN_ffffff80082cbe78;
              FUN_ffffff80082dfcd0(lVar6);
              FUN_ffffff80082cc0d0(lVar6);
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
              uVar5 = (ulong)((int)uVar5 + 1);
              if (iVar1 == iVar2) {
                return 0;
              }
            }
            iVar2 = iVar2 + 1;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar1 != iVar2);
          return 0;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_hdmi_ffffff80086cde78,0x416);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
      }
      FUN_ffffff8008151e68(_DAT_ffffff8008ac5db8);
      FUN_ffffff8008151e68(_DAT_ffffff8008ac5df0);
      _DAT_ffffff8008ac5db8 = 0;
      _DAT_ffffff8008ac5df0 = 0;
      return 0xffffffff;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_hdmi_ffffff80086cde78,0x3f7);
    FUN_ffffff80080fcfec(&DAT_ffffff80087aeaa8);
  }
  return 0xffffffff;
}

