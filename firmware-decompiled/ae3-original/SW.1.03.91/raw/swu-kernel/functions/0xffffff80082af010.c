// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0xf0 处的操作。
// rea decompile_all
// name: FUN_ffffff80082af010
// address: 0xffffff80082af010
// body: available
// range: 0xffffff80082af010-0xffffff80082af21b inclusive
// range: 0xffffff80082af220-0xffffff80082af23b inclusive
// range: 0xffffff80082af240-0xffffff80082af25b inclusive
// range: 0xffffff80082af260-0xffffff80082af397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082af010(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_44;
  int local_40;
  int local_3c;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0xe8);
  if (lVar10 == 0) {
    if (*(long *)(param_1 + 0x10) == 0) {
      return 0;
    }
    lVar10 = *(long *)(*(long *)(param_1 + 0x10) + 0x230);
    *(long *)(param_1 + 0xe8) = lVar10;
    if (lVar10 == 0) {
      return 0;
    }
  }
  if (*(long *)(param_1 + 0xf8) == 0) {
    *(undefined4 *)(param_1 + 0xf0) = 2;
    *(code **)(param_1 + 0xf8) = FUN_ffffff80082aed38;
  }
  else if (0x10 < *(int *)(param_1 + 0xf0)) {
    return 0xffffffea;
  }
  iVar5 = 0;
  lVar6 = FUN_ffffff800846b6f8(lVar10,s_gpio_ranges_group_names_ffffff80086c8e50,0);
  iVar3 = FUN_ffffff800846e130(lVar10,s_gpio_ranges_ffffff80087a7438,3,0,&local_50);
  while (iVar3 == 0) {
    lVar7 = FUN_ffffff80082a37f8(local_50);
    if (lVar7 == 0) {
      return 0xfffffdfb;
    }
    if (local_3c == 0) {
      if (local_40 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087a9a60,*(undefined8 *)(lVar10 + 0x18));
        break;
      }
      if (lVar6 == 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087a9a88,*(undefined8 *)(lVar10 + 0x18),
                   s_gpio_ranges_group_names_ffffff80086c8e50);
        break;
      }
      iVar3 = FUN_ffffff800846cbc8
                        (lVar10,s_gpio_ranges_group_names_ffffff80086c8e50,&local_58,1,iVar5);
      if (iVar3 < 0) break;
      if (*(char *)CONCAT44(uStack_54,local_58) == '\0') {
        FUN_ffffff80080fcfec(&DAT_ffffff80087a9ac0,*(undefined8 *)(lVar10 + 0x18));
        break;
      }
      uVar8 = FUN_ffffff80082ac000(param_1,lVar7,local_44);
      iVar3 = (int)uVar8;
    }
    else {
      if ((lVar6 != 0) &&
         (FUN_ffffff800846cbc8(lVar10,s_gpio_ranges_group_names_ffffff80086c8e50,&local_58,1,iVar5),
         *(char *)CONCAT44(uStack_54,local_58) != '\0')) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087a9a18,*(undefined8 *)(lVar10 + 0x18));
        break;
      }
      uVar8 = FUN_ffffff800829e248(lVar7);
      uVar8 = FUN_ffffff80082a9b90(param_1,uVar8,local_44,local_40,local_3c);
      iVar3 = (int)uVar8;
    }
    if (iVar3 != 0) {
      return uVar8;
    }
    iVar5 = iVar5 + 1;
    iVar3 = FUN_ffffff800846e130(lVar10,s_gpio_ranges_ffffff80087a7438,3,iVar5,&local_50);
  }
  if (*(long *)(param_1 + 0x88) == 0) {
    uVar8 = *(undefined8 *)(param_1 + 0xe8);
    lVar10 = *(long *)(param_1 + 8);
    uVar4 = FUN_ffffff800846cbc8(uVar8,s_gpio_line_names_ffffff80087a9b08,0,0,0);
    if ((0 < (int)uVar4) &&
       ((uVar4 == *(ushort *)(lVar10 + 0x344) ||
        (FUN_ffffff80083717d0(lVar10 + 8,s_gpio_line_names_specifies__d_lin_ffffff80087a9b18,uVar4),
        *(short *)(lVar10 + 0x344) != 0)))) {
      uVar9 = 0;
      do {
        iVar5 = FUN_ffffff800846cbc8(uVar8,s_gpio_line_names_ffffff80087a9b08,&local_50,1,uVar9);
        if (0 < iVar5) {
          iVar5 = 0;
        }
        uVar1 = uVar9 << 5;
        uVar2 = uVar9 >> 0x1f;
        if (iVar5 != 0) {
          if (iVar5 != -0x3d) {
            FUN_ffffff8008371618(lVar10 + 8,s_unable_to_name_line__d___d_ffffff80087a9b68,uVar9);
          }
          break;
        }
        uVar4 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar4;
        *(undefined8 *)(*(long *)(lVar10 + 0x338) + (-uVar2 & 0xffffffe000000000 | uVar1) + 0x18) =
             local_50;
      } while ((int)uVar4 < (int)(uint)*(ushort *)(lVar10 + 0x344));
    }
  }
  lVar10 = FUN_ffffff800846c038(*(undefined8 *)(param_1 + 0xe8),0);
  while( true ) {
    if (lVar10 == 0) {
      return 0;
    }
    lVar6 = FUN_ffffff800846b6f8(lVar10,s_gpio_hog_ffffff80087a9b88,0);
    if (((lVar6 != 0) &&
        (uVar9 = FUN_ffffff80082aeb60(lVar10,param_1,&local_50,&local_5c,&local_58),
        uVar9 < 0xfffffffffffff001)) &&
       (uVar8 = FUN_ffffff80082ae520(uVar9,local_50,local_5c,local_58), (int)uVar8 < 0)) break;
    lVar10 = FUN_ffffff800846c038(*(undefined8 *)(param_1 + 0xe8),lVar10);
  }
  return uVar8;
}

