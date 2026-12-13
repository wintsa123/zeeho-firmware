// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac1fa8 的操作。
// rea decompile_all
// name: FUN_ffffff80082d6f50
// address: 0xffffff80082d6f50
// body: available
// range: 0xffffff80082d6f50-0xffffff80082d7793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d6f50(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082ca668();
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_mgr_ffffff80086cc9e0,0xb55);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adf90,s_disp_init_mgr_ffffff80086cc9e0);
  }
  _DAT_ffffff8008ac1fa8 = 0;
  _DAT_ffffff8008ac1faa = 0;
  FUN_ffffff8008071340(0xffffff8008ac1fb0,s__mgr_mlock_ffffff80087adf98,&DAT_ffffff8008ac5cf0);
  uVar3 = FUN_ffffff80082cb8a8();
  uVar10 = (ulong)uVar3;
  _DAT_ffffff8008ac1f98 = FUN_ffffff8008150d68(uVar10 * 0x170,0x24080c0);
  if (_DAT_ffffff8008ac1f98 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_mgr_ffffff80086cc9e0,0xb5e);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
    return 0xffffffff;
  }
  _DAT_ffffff8008ac1fa0 = FUN_ffffff8008150d68(uVar10 * 0xf0,0x24080c0);
  if (_DAT_ffffff8008ac1fa0 == 0) {
    uVar8 = 0xb67;
  }
  else {
    _DAT_ffffff8008ac5cf0 = FUN_ffffff8008150d68(uVar10 * 0x6c,0x24080c0);
    if (_DAT_ffffff8008ac1fa0 != 0) {
      if (uVar3 != 0) {
        lVar14 = 0;
        lVar13 = 0;
        lVar11 = 0;
        uVar9 = 0;
        do {
          lVar7 = _DAT_ffffff8008ac1fa0 + lVar13;
          lVar1 = _DAT_ffffff8008ac1f98 + lVar11;
          iVar2 = FUN_ffffff80082ca668();
          if (iVar2 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_mgr_ffffff80086cc9e0,0xb78);
            FUN_ffffff80080fcfec(&DAT_ffffff80087adfe8,uVar9,lVar1);
          }
          FUN_ffffff800827cc18(lVar1,s_mgr_d_ffffff80087adff8,uVar9);
          *(uint *)(lVar1 + 0x20) = uVar9;
          *(long *)(lVar7 + 8) = _DAT_ffffff8008ac5cf0 + lVar14;
          *(undefined4 *)(lVar7 + 0x1c) = *(undefined4 *)(param_1 + 0x78);
          *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(param_1 + 0x150);
          *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(param_1 + 0xb8);
          uVar8 = *(undefined8 *)(param_1 + 0xc0);
          *(uint *)(lVar7 + 0xb0) = uVar9;
          *(undefined8 *)(lVar7 + 0x30) = uVar8;
          iVar2 = FUN_ffffff80082cbac0(uVar9);
          *(long *)(lVar7 + 0xb8) = lVar1;
          *(uint *)(lVar7 + 0xb4) = (uint)(iVar2 != 0) << 6;
          *(code **)(lVar7 + 0xc0) = FUN_ffffff80082d1c68;
          iVar2 = FUN_ffffff80082cbac0(uVar9);
          if (iVar2 != 0) {
            FUN_ffffff800806d8e8
                      (lVar7 + 200,s__mgrp_>wait_rcq_finish_queue_ffffff80087ae000,
                       &DAT_ffffff8008ac5cf8);
            *(undefined4 *)(lVar7 + 0xe0) = 0;
          }
          *(code **)(lVar1 + 0x60) = FUN_ffffff80082d4080;
          *(code **)(lVar1 + 0x68) = FUN_ffffff80082d4410;
          *(code **)(lVar1 + 0x70) = FUN_ffffff80082d3ef0;
          *(code **)(lVar1 + 0x78) = FUN_ffffff80082d2b60;
          *(code **)(lVar1 + 0xa8) = FUN_ffffff80082d3a30;
          *(code **)(lVar1 + 0xb0) = FUN_ffffff80082d3970;
          *(code **)(lVar1 + 0x98) = FUN_ffffff80082d2a90;
          *(code **)(lVar1 + 0xa0) = FUN_ffffff80082d29e0;
          *(undefined1 **)(lVar1 + 0xd8) = &LAB_ffffff80082d5c78;
          *(code **)(lVar1 + 0xf8) = FUN_ffffff80082d59a0;
          *(code **)(lVar1 + 0x100) = FUN_ffffff80082d6c38;
          *(code **)(lVar1 + 0xe0) = FUN_ffffff80082d5868;
          *(code **)(lVar1 + 0xe8) = FUN_ffffff80082d4e00;
          *(code **)(lVar1 + 0xf0) = FUN_ffffff80082d4cd0;
          *(code **)(lVar1 + 0x110) = FUN_ffffff80082d2910;
          *(code **)(lVar1 + 0x118) = FUN_ffffff80082d2890;
          *(code **)(lVar1 + 0x120) = FUN_ffffff80082d1a80;
          *(code **)(lVar1 + 0x128) = FUN_ffffff80082d1990;
          *(code **)(lVar1 + 0x168) = FUN_ffffff80082d1bb8;
          *(undefined1 **)(lVar1 + 0x158) = &LAB_ffffff80082d22b0;
          *(code **)(lVar1 + 0x80) = FUN_ffffff80082d21b8;
          *(code **)(lVar1 + 200) = FUN_ffffff80082d2810;
          *(code **)(lVar1 + 0x88) = FUN_ffffff80082d48d0;
          *(code **)(lVar1 + 0x90) = FUN_ffffff80082d2790;
          *(code **)(lVar1 + 0x130) = FUN_ffffff80082d35d0;
          *(code **)(lVar1 + 0x140) = FUN_ffffff80082d3d00;
          *(code **)(lVar1 + 0x138) = FUN_ffffff80082d3db0;
          *(code **)(lVar1 + 0x148) = FUN_ffffff80082d3b08;
          *(code **)(lVar1 + 0x150) = FUN_ffffff80082d1880;
          iVar2 = FUN_ffffff80082cbac0(uVar9);
          if (iVar2 == 0) {
            *(code **)(lVar1 + 0x160) = FUN_ffffff80082d26f8;
          }
          else {
            *(code **)(lVar1 + 0x160) = FUN_ffffff80082d1e20;
          }
          uVar9 = uVar9 + 1;
          *(long *)(lVar1 + 0x50) = lVar1 + 0x50;
          lVar11 = lVar11 + 0x170;
          *(long *)(lVar1 + 0x58) = lVar1 + 0x50;
          *(long *)(lVar7 + 0x58) = lVar7 + 0x58;
          lVar13 = lVar13 + 0xf0;
          lVar14 = lVar14 + 0x6c;
          *(long *)(lVar7 + 0x60) = lVar7 + 0x58;
          (**(code **)(lVar1 + 0x88))(lVar1);
        } while (uVar9 != uVar3);
      }
      iVar2 = FUN_ffffff80082ca668();
      if (iVar2 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_lyr_ffffff80086cc9f0,0x2e0);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae020);
      }
      iVar2 = FUN_ffffff80082cb8a8();
      if (iVar2 == 0) {
        uVar10 = 0;
        uVar3 = 0;
        _DAT_ffffff8008ac1fe0 = FUN_ffffff8008150d68(0,0x24080c0);
      }
      else {
        uVar3 = 0;
        iVar4 = 0;
        do {
          iVar12 = iVar4 + 1;
          iVar4 = FUN_ffffff80082cb918(iVar4);
          uVar3 = uVar3 + iVar4;
          iVar4 = iVar12;
        } while (iVar2 != iVar12);
        uVar10 = (ulong)uVar3;
        _DAT_ffffff8008ac1fe0 = FUN_ffffff8008150d68((ulong)uVar3 * 0xd8,0x24080c0);
      }
      if (_DAT_ffffff8008ac1fe0 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_lyr_ffffff80086cc9f0,0x2eb);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae038,uVar3 * 0xd8);
        return 0;
      }
      _DAT_ffffff8008ac5cf8 = FUN_ffffff8008150d68(uVar10 << 4,0x24080c0);
      if (_DAT_ffffff8008ac5cf8 == 0) {
        uVar8 = 0x2f5;
      }
      else {
        _DAT_ffffff8008ac1fd8 = FUN_ffffff8008150d68(uVar10 * 0x158,0x24080c0);
        if (_DAT_ffffff8008ac1fd8 != 0) {
          iVar12 = 0;
          iVar4 = 0;
          if (iVar2 == 0) {
            return 0;
          }
          do {
            iVar5 = FUN_ffffff80082cb8e8(iVar4);
            if (iVar5 != 0) {
              iVar15 = 0;
              do {
                iVar6 = FUN_ffffff80082cb948(iVar4,iVar15);
                if (iVar6 != 0) {
                  iVar16 = 0;
                  do {
                    lVar14 = _DAT_ffffff8008ac5cf8;
                    lVar13 = _DAT_ffffff8008ac1fe0;
                    uVar10 = (ulong)(uint)(iVar16 + iVar12);
                    lVar11 = _DAT_ffffff8008ac5cf8 + uVar10 * 0x10;
                    *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(param_1 + 0x150);
                    lVar13 = lVar13 + uVar10 * 0xd8;
                    lVar7 = _DAT_ffffff8008ac1fd8 + uVar10 * 0x158;
                    *(long *)(lVar14 + uVar10 * 0x10) = lVar7;
                    *(code **)(lVar7 + 0x148) = FUN_ffffff80082d8618;
                    *(code **)(lVar7 + 0x150) = FUN_ffffff80082d8718;
                    FUN_ffffff800827cc18
                              (lVar13,s_mgr_d_chn_d_lyr_d_ffffff80087ae060,iVar4,iVar15,iVar16);
                    *(int *)(lVar13 + 0x28) = iVar16;
                    iVar16 = iVar16 + 1;
                    *(code **)(lVar13 + 0x58) = FUN_ffffff80082d3480;
                    *(int *)(lVar13 + 0x20) = iVar4;
                    *(int *)(lVar13 + 0x24) = iVar15;
                    *(code **)(lVar13 + 0x60) = FUN_ffffff80082d33d0;
                    *(long *)(lVar13 + 0x48) = lVar11;
                    *(code **)(lVar13 + 0x98) = FUN_ffffff80082d32b0;
                    *(code **)(lVar13 + 0xa0) = FUN_ffffff80082d3320;
                    *(code **)(lVar13 + 0x68) = FUN_ffffff80082d3240;
                    *(code **)(lVar13 + 0x70) = FUN_ffffff80082d31d0;
                    *(undefined1 **)(lVar13 + 0x78) = &LAB_ffffff80082d62a8;
                    *(code **)(lVar13 + 0x80) = FUN_ffffff80082d2c28;
                    *(code **)(lVar13 + 0x88) = FUN_ffffff80082d6618;
                    *(code **)(lVar13 + 0x90) = FUN_ffffff80082d6860;
                    *(code **)(lVar13 + 0xd0) = FUN_ffffff80082d2e10;
                    *(code **)(lVar13 + 0xa8) = FUN_ffffff80082d3148;
                    *(code **)(lVar13 + 0xb0) = FUN_ffffff80082d30d0;
                  } while (iVar6 != iVar16);
                  iVar12 = iVar12 + iVar6;
                }
                iVar15 = iVar15 + 1;
              } while (iVar5 != iVar15);
            }
            iVar4 = iVar4 + 1;
          } while (iVar2 != iVar4);
          return 0;
        }
        uVar8 = 0x2ff;
        _DAT_ffffff8008ac1fd8 = 0;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_lyr_ffffff80086cc9f0,uVar8);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae038,uVar3 << 4);
      return 0;
    }
    uVar8 = 0xb70;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_mgr_ffffff80086cc9e0,uVar8);
  FUN_ffffff80080fcfec(&DAT_ffffff80087adfc0,0xf0,uVar10);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac1fa0);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac1f98);
  return 0xffffffff;
}

