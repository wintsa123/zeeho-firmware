// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x123c 处的操作。
// rea decompile_all
// name: FUN_ffffff80083de980
// address: 0xffffff80083de980
// body: available
// range: 0xffffff80083de980-0xffffff80083debfb inclusive
// range: 0xffffff80083dec00-0xffffff80083dec83 inclusive
// range: 0xffffff80083dec88-0xffffff80083dece3 inclusive
// range: 0xffffff80083dece8-0xffffff80083ded13 inclusive
// range: 0xffffff80083ded18-0xffffff80083dedeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083de980
                (long param_1,long param_2,uint param_3,undefined8 param_4,int param_5,uint param_6,
                int param_7)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  uint local_18;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar2 = *(undefined4 *)(param_2 + 800);
  uVar6 = FUN_ffffff80083de008(param_1,uVar2,param_3);
  if (uVar6 < 0xfffffffffffff001) {
    FUN_ffffff8008681d60(uVar6 + 0x28);
  }
  else if ((int)uVar6 != 0) {
    return uVar6 & 0xffffffff;
  }
  iVar3 = *(int *)(**(long **)(param_2 + 0x408) + (long)(int)param_3 * 4);
  if (iVar3 != -1) {
    bVar4 = false;
    if (*(int *)(param_2 + 0x33c) == 3) {
      param_7 = 0;
    }
    if (param_7 != 0) goto LAB_ffffff80083dea90;
    do {
      if (param_5 < 0) {
        lVar8 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_io_read_data_ffffff80086f4480,0x46b,
                   *(undefined4 *)(lVar8 + 0x408));
        FUN_ffffff8008271810();
      }
      local_4 = FUN_ffffff80083e0db8
                          (param_1,param_4,iVar3,param_5 + *(int *)(param_1 + 0x1244),param_6);
      if (local_4 == 0) {
        if ((param_7 == 0) ||
           (uVar5 = FUN_ffffff800828b688(0xffffffff,param_4,(long)(int)param_6), local_18 == uVar5))
        {
          if (bVar4) {
LAB_ffffff80083dec64:
            local_4 = FUN_ffffff80083e47c8(param_1,iVar3);
          }
        }
        else {
LAB_ffffff80083dec20:
          local_4 = 0xffffffb6;
          FUN_ffffff80083e7bb8
                    (param_1,s_CRC_error__calculated___08x__mus_ffffff80087c6910,uVar5,local_18);
        }
        goto LAB_ffffff80083debc4;
      }
      if (local_4 == 5) {
        if (param_7 == 0) goto LAB_ffffff80083dec64;
LAB_ffffff80083dec04:
        uVar5 = FUN_ffffff800828b688(0xffffffff,param_4,(long)(int)param_6);
        if (local_18 != uVar5) goto LAB_ffffff80083dec20;
        goto LAB_ffffff80083dec64;
      }
      if ((local_4 != 0xffffffb6) || (*(int *)(param_2 + 0x33c) == 3)) goto LAB_ffffff80083debc4;
      if (param_7 != 0) goto LAB_ffffff80083dec04;
      param_7 = 1;
      FUN_ffffff80083e7ad0(param_1,s_force_data_checking_ffffff80087c68f8);
      bVar4 = true;
LAB_ffffff80083dea90:
      plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
      if (plVar7 == (long *)0x0) {
LAB_ffffff80083dec50:
        local_4 = 0xfffffff4;
        goto LAB_ffffff80083debc4;
      }
      lVar8 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x2400040);
      if (lVar8 == 0) {
        FUN_ffffff8008151e68(plVar7);
        goto LAB_ffffff80083dec50;
      }
      FUN_ffffff8008270600(lVar8,0,(long)*(int *)(param_1 + 0x124c));
      lVar1 = lVar8 + *(int *)(param_1 + 0x1258);
      *plVar7 = lVar1;
      plVar7[1] = lVar8;
      local_4 = FUN_ffffff80083e1528(param_1,iVar3,plVar7,1);
      if (local_4 != 0 && local_4 != 5) goto LAB_ffffff80083deb80;
      if (local_4 == 5) {
        bVar4 = true;
      }
      uVar5 = (*(uint *)(lVar1 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(lVar1 + 0x18) & 0xff00ff) << 8;
      if ((uVar5 >> 0x10 | uVar5 << 0x10) <= param_3) {
        lVar8 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_eba_read_leb_ffffff80086f4468,0x2a7,
                   *(undefined4 *)(lVar8 + 0x408));
        FUN_ffffff8008271810();
      }
      uVar5 = (*(uint *)(lVar1 + 0x14) & 0xff00ff00) >> 8 |
              (*(uint *)(lVar1 + 0x14) & 0xff00ff) << 8;
      if (param_6 != (uVar5 >> 0x10 | uVar5 << 0x10)) {
        lVar8 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_eba_read_leb_ffffff80086f4468,0x2a8,
                   *(undefined4 *)(lVar8 + 0x408));
        FUN_ffffff8008271810();
      }
      uVar5 = (*(uint *)(lVar1 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(lVar1 + 0x20) & 0xff00ff) << 8;
      local_18 = uVar5 >> 0x10 | uVar5 << 0x10;
      FUN_ffffff8008151e68(plVar7[1]);
      FUN_ffffff8008151e68(plVar7);
    } while( true );
  }
  FUN_ffffff80083de2d8(param_1,uVar2,param_3);
  if (*(int *)(param_2 + 0x33c) == 4) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_eba_read_leb_ffffff80086f4468,0x268,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008270600(param_4,0xff,(long)(int)param_6);
  local_4 = 0;
LAB_ffffff80083debdc:
  return (ulong)local_4;
LAB_ffffff80083deb80:
  if (0 < (int)local_4) {
    if (local_4 - 3 < 2) {
      local_4 = 0xffffffb6;
      FUN_ffffff80083e7bb8
                (param_1,s_corrupted_VID_header_at_PEB__d__L_ffffff80087c68a8,iVar3,uVar2,param_3);
    }
    else {
      local_4 = 0xffffffb6;
      if ((*(int *)(param_1 + 0x108c) == 0) &&
         (local_4 = 0xffffffea, *(int *)(param_1 + 0x123c) == 0)) {
        *(undefined4 *)(param_1 + 0x123c) = 1;
        local_4 = 0xffffffea;
        FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
        FUN_ffffff8008271810();
      }
    }
  }
  FUN_ffffff8008151e68(plVar7[1]);
  FUN_ffffff8008151e68(plVar7);
LAB_ffffff80083debc4:
  FUN_ffffff80083de2d8(param_1,uVar2,param_3);
  goto LAB_ffffff80083debdc;
}

