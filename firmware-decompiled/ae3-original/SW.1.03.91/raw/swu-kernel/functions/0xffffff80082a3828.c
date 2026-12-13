// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80082a3828
// address: 0xffffff80082a3828
// body: available
// range: 0xffffff80082a3828-0xffffff80082a38fb inclusive
// range: 0xffffff80082a3900-0xffffff80082a3973 inclusive
// range: 0xffffff80082a3978-0xffffff80082a39db inclusive
// range: 0xffffff80082a39e0-0xffffff80082a3ab3 inclusive
// range: 0xffffff80082a3ab8-0xffffff80082a3ad7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80082a3828(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  uint *puVar11;
  long lVar12;
  int iVar13;
  int local_18;
  undefined4 local_14;
  long local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(*(long *)(param_1 + 0x10) + 0x230);
  if (lVar12 != 0) {
    iVar13 = 0;
    while( true ) {
      uVar5 = FUN_ffffff800827e740(0x24000c0,s_pinctrl__d_ffffff80087a81c0,iVar13);
      plVar6 = (long *)FUN_ffffff800846b6f8(lVar12,uVar5,&local_18);
      FUN_ffffff8008151e68(uVar5);
      if (plVar6 == (long *)0x0) break;
      puVar11 = (uint *)plVar6[2];
      local_18 = (int)((ulong)(long)local_18 >> 2);
      iVar3 = FUN_ffffff800846cbc8(lVar12,s_pinctrl_names_ffffff80087a81d0,&local_10,1,iVar13);
      if (iVar3 < 0) {
        local_10 = *plVar6 + 8;
      }
      if (0 < local_18) {
        iVar3 = 0;
        do {
          uVar1 = (*puVar11 & 0xff00ff00) >> 8 | (*puVar11 & 0xff00ff) << 8;
          lVar7 = FUN_ffffff800846d530(uVar1 >> 0x10 | uVar1 << 0x10);
          lVar2 = local_10;
          if (lVar7 == 0) {
            iVar4 = -0x16;
            FUN_ffffff8008371618
                      (*(undefined8 *)(param_1 + 0x10),
                       s_prop__s_index__i_invalid_phandle_ffffff80087a81e0,*plVar6,iVar3);
            goto LAB_ffffff80082a394c;
          }
          lVar9 = lVar7;
          while( true ) {
            lVar9 = FUN_ffffff800846b480(lVar9);
            if ((lVar9 == 0) || (*(long *)(lVar9 + 0x40) == 0)) {
              iVar4 = -0x205;
              FUN_ffffff80083717d0
                        (*(undefined8 *)(param_1 + 0x10),
                         s_could_not_find_pctldev_for_node___ffffff80087a8208,
                         *(undefined8 *)(lVar7 + 0x18));
              goto LAB_ffffff80082a394c;
            }
            lVar8 = FUN_ffffff80082a0718();
            if (lVar8 != 0) break;
            if (lVar9 == *(long *)(*(long *)(param_1 + 0x10) + 0x230)) {
              iVar4 = -0x13;
              goto LAB_ffffff80082a394c;
            }
          }
          pcVar10 = *(code **)(*(long *)(*(long *)(lVar8 + 0x10) + 0x18) + 0x20);
          if (pcVar10 == (code *)0x0) {
            lVar12 = *(long *)(*(long *)(lVar8 + 0x38) + 0x50);
            if (lVar12 == 0) {
              lVar12 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
            }
            iVar4 = -0x13;
            FUN_ffffff8008371618
                      (*(undefined8 *)(param_1 + 0x10),
                       s_pctldev__s_doesn_t_support_DT_ffffff80087a8240,lVar12);
            goto LAB_ffffff80082a394c;
          }
          iVar4 = (*pcVar10)(lVar8,lVar7,&local_8,&local_14);
          if (iVar4 < 0) goto LAB_ffffff80082a394c;
          iVar4 = FUN_ffffff80082a3650(param_1,lVar2,lVar8,local_8,local_14);
          if (iVar4 < 0) goto LAB_ffffff80082a394c;
          iVar3 = iVar3 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar3 < local_18);
      }
      lVar2 = local_10;
      if (local_18 == 0) {
        lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
        if (lVar7 == 0) {
          iVar4 = -0xc;
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x10),
                     s_failed_to_alloc_struct_pinctrl_m_ffffff80087a8260);
LAB_ffffff80082a394c:
          FUN_ffffff80082a3768(param_1);
          return iVar4;
        }
        *(undefined4 *)(lVar7 + 0x10) = 1;
        iVar4 = FUN_ffffff80082a3650(param_1,lVar2,0,lVar7);
        if (iVar4 < 0) goto LAB_ffffff80082a394c;
        iVar13 = iVar13 + 1;
      }
      else {
        iVar13 = iVar13 + 1;
      }
    }
    if (iVar13 == 0) {
      return -0x13;
    }
  }
  return 0;
}

