// 功能：功能未能确认；通过 lVar12 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082a1710
// address: 0xffffff80082a1710
// body: available
// range: 0xffffff80082a1710-0xffffff80082a17b3 inclusive
// range: 0xffffff80082a17b8-0xffffff80082a190b inclusive
// range: 0xffffff80082a1910-0xffffff80082a193b inclusive
// range: 0xffffff80082a1940-0xffffff80082a195b inclusive
// range: 0xffffff80082a1960-0xffffff80082a196b inclusive
// range: 0xffffff80082a1970-0xffffff80082a19ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a1710(long param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  char *local_8;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x80);
  lVar12 = *(long *)(*(long *)(lVar11 + 0x10) + 0x20);
  if (lVar12 != 0) {
    lVar13 = *(long *)(*(long *)(lVar11 + 0x10) + 0x18);
    FUN_ffffff8008184d80(param_1,s_Pinmux_settings_per_pin_ffffff80087a78c0);
    if (*(char *)(lVar12 + 0x48) == '\0') {
      FUN_ffffff8008184d80(param_1,s_Format__pin__name___mux_owner_gp_ffffff80087a7918);
    }
    else {
      FUN_ffffff8008184d80(param_1,s_Format__pin__name___mux_owner_gp_ffffff80087a78e0);
    }
    uVar10 = 0;
    FUN_ffffff8008681820();
    lVar4 = *(long *)(lVar11 + 0x10);
    if (*(int *)(lVar4 + 0x10) != 0) {
      local_8 = s__MUX_UNCLAIMED__ffffff80087a7898;
      do {
        while( true ) {
          uVar1 = *(undefined4 *)(*(long *)(lVar4 + 8) + (ulong)uVar10 * 0x18);
          lVar4 = FUN_ffffff8008276cf8(lVar11 + 0x18,uVar1);
          if (lVar4 != 0) break;
LAB_ffffff80082a1848:
          lVar4 = *(long *)(lVar11 + 0x10);
          uVar10 = uVar10 + 1;
          if (*(uint *)(lVar4 + 0x10) <= uVar10) goto LAB_ffffff80082a18e4;
        }
        lVar14 = *(long *)(lVar4 + 0x28);
        if (lVar14 == 0) {
          if (*(char *)(lVar12 + 0x48) == '\0') {
            uVar6 = *(undefined8 *)(lVar4 + 8);
            bVar2 = false;
            pcVar7 = local_8;
            goto LAB_ffffff80082a1894;
          }
LAB_ffffff80082a1970:
          if (*(long *)(lVar4 + 0x38) == 0) {
            FUN_ffffff8008184a18
                      (param_1,s_pin__d___s___UNCLAIMED_ffffff80087a7980,uVar1,
                       *(undefined8 *)(lVar4 + 8));
          }
          else {
            FUN_ffffff8008184a18
                      (param_1,s_pin__d___s___GPIO__s_ffffff80087a7968,uVar1,
                       *(undefined8 *)(lVar4 + 8));
          }
LAB_ffffff80082a1800:
          lVar14 = *(long *)(lVar4 + 0x30);
        }
        else {
          uVar6 = FUN_ffffff800829e218(lVar11);
          iVar3 = FUN_ffffff8008270830(lVar14,uVar6);
          pcVar7 = *(char **)(lVar4 + 0x28);
          if (*(char *)(lVar12 + 0x48) != '\0') {
            if (pcVar7 == (char *)0x0) goto LAB_ffffff80082a1970;
            if (iVar3 == 0) {
              pcVar8 = s__HOG__ffffff80087a7890;
            }
            else {
              pcVar8 = &DAT_ffffff800879ae00;
            }
            FUN_ffffff8008184a18
                      (param_1,s_pin__d___s___device__s_s_ffffff80087a7948,uVar1,
                       *(undefined8 *)(lVar4 + 8),pcVar7,pcVar8);
            goto LAB_ffffff80082a1800;
          }
          bVar2 = iVar3 == 0;
          uVar6 = *(undefined8 *)(lVar4 + 8);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = local_8;
          }
LAB_ffffff80082a1894:
          pcVar8 = *(char **)(lVar4 + 0x38);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = s__GPIO_UNCLAIMED__ffffff80087a78a8;
            if (!bVar2) goto LAB_ffffff80082a191c;
LAB_ffffff80082a18a0:
            pcVar9 = s__HOG__ffffff80087a7890;
          }
          else {
            if (bVar2) goto LAB_ffffff80082a18a0;
LAB_ffffff80082a191c:
            pcVar9 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff8008184a18
                    (param_1,s_pin__d___s____s__s_s_ffffff80087a7998,uVar1,uVar6,pcVar7,pcVar8,
                     pcVar9);
          lVar14 = *(long *)(lVar4 + 0x30);
        }
        if (lVar14 != 0) {
          uVar6 = (**(code **)(lVar12 + 0x18))(lVar11,*(undefined4 *)(lVar14 + 4));
          uVar5 = (**(code **)(lVar13 + 8))(lVar11,**(undefined4 **)(lVar4 + 0x30));
          FUN_ffffff8008184a18(param_1,s_function__s_group__s_ffffff80087a79b0,uVar6,uVar5);
          goto LAB_ffffff80082a1848;
        }
        uVar10 = uVar10 + 1;
        FUN_ffffff8008184a18(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
        lVar4 = *(long *)(lVar11 + 0x10);
      } while (uVar10 < *(uint *)(lVar4 + 0x10));
    }
LAB_ffffff80082a18e4:
    FUN_ffffff8008681908(lVar11 + 0x68);
  }
  return 0;
}

