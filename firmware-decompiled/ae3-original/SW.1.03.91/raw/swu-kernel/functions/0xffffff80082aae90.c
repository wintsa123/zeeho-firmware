// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18、FUN_ffffff80082a9598。
// rea decompile_all
// name: FUN_ffffff80082aae90
// address: 0xffffff80082aae90
// body: available
// range: 0xffffff80082aae90-0xffffff80082aafdb inclusive
// range: 0xffffff80082aafe0-0xffffff80082ab0db inclusive
// range: 0xffffff80082ab0e0-0xffffff80082ab113 inclusive
// range: 0xffffff80082ab118-0xffffff80082ab143 inclusive
// range: 0xffffff80082ab148-0xffffff80082ab14f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082aae90(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined *puVar11;
  char *pcVar12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  plVar13 = *(long **)(param_2 + 0x330);
  lVar7 = *(long *)(param_2 + 0x58);
  if (plVar13 == (long *)0x0) {
    if (lVar7 == 0) {
      lVar7 = *(long *)(param_2 + 0x18);
    }
    FUN_ffffff8008184a18
              (param_1,s__s_s___dangling_chip__ffffff80087a9650,*(undefined8 *)(param_1 + 0x80),
               lVar7);
    return 0;
  }
  if (lVar7 == 0) {
    lVar7 = *(long *)(param_2 + 0x18);
  }
  FUN_ffffff8008184a18
            (param_1,s__s_s__GPIOs__d__d_ffffff80087a9668,*(undefined8 *)(param_1 + 0x80),lVar7,
             *(int *)(param_2 + 0x340),
             (uint)*(ushort *)(param_2 + 0x344) + *(int *)(param_2 + 0x340) + -1);
  lVar7 = plVar13[2];
  if (lVar7 != 0) {
    if (*(undefined8 **)(lVar7 + 0x88) == (undefined8 *)0x0) {
      lVar8 = *(long *)(lVar7 + 0x50);
      pcVar5 = s_no_bus_ffffff80087a9630;
    }
    else {
      lVar8 = *(long *)(lVar7 + 0x50);
      pcVar5 = (char *)**(undefined8 **)(lVar7 + 0x88);
    }
    if (lVar8 == 0) {
      lVar8 = *(long *)(lVar7 + 0x10);
    }
    FUN_ffffff8008184a18(param_1,s___parent___s__s_ffffff80087a9680,pcVar5,lVar8);
  }
  if (*plVar13 != 0) {
    FUN_ffffff8008184a18(param_1,&DAT_ffffff800878b710);
  }
  if ((char)plVar13[0x12] == '\0') {
    FUN_ffffff8008184a18(param_1,s_4_s___d____debugging_only__recei_ffffff80087cacc1 + 0x27);
    pcVar6 = (code *)plVar13[0xf];
  }
  else {
    FUN_ffffff8008184a18(param_1,s___can_sleep_ffffff80087a9690);
    FUN_ffffff8008184a18(param_1,s_4_s___d____debugging_only__recei_ffffff80087cacc1 + 0x27);
    pcVar6 = (code *)plVar13[0xf];
  }
  if (pcVar6 == (code *)0x0) {
    uVar4 = (uint)*(ushort *)(param_2 + 0x344);
    uVar14 = 0;
    iVar2 = *(int *)(param_2 + 0x340);
    lVar8 = *(long *)(param_2 + 0x330);
    lVar7 = *(long *)(param_2 + 0x338);
    if (*(ushort *)(param_2 + 0x344) != 0) {
      do {
        iVar1 = iVar2 + uVar14;
        if ((*(ulong *)(lVar7 + 8) & 1) == 0) {
          if (*(long *)(lVar7 + 0x18) != 0) {
            FUN_ffffff8008184a18(param_1,s_gpio___3d____20_20s__ffffff80087a96a0,iVar1);
            uVar4 = (uint)*(ushort *)(param_2 + 0x344);
          }
        }
        else {
          FUN_ffffff80082a9598(lVar7);
          puVar9 = *(undefined1 **)(lVar7 + 0x18);
          uVar15 = *(ulong *)(lVar7 + 8) & 0x200;
          if (puVar9 == (undefined1 *)0x0) {
            puVar9 = &DAT_ffffff800879ae00;
          }
          uVar10 = *(undefined8 *)(lVar7 + 0x10);
          if ((*(ulong *)(lVar7 + 8) & 2) == 0) {
            pcVar6 = *(code **)(lVar8 + 0x48);
            pcVar5 = s_noirq_power_domain_ffffff80087b9538 + 0x10;
            if (pcVar6 != (code *)0x0) goto LAB_ffffff80082ab050;
LAB_ffffff80082ab0b8:
            puVar11 = &DAT_ffffff80087a9638;
            if (uVar15 != 0) goto LAB_ffffff80082ab0c4;
LAB_ffffff80082ab07c:
            pcVar12 = &DAT_ffffff80087b6028;
          }
          else {
            pcVar6 = *(code **)(lVar8 + 0x48);
            pcVar5 = s_rpa_timeout_ffffff80087ed880 + 8;
            if (pcVar6 == (code *)0x0) goto LAB_ffffff80082ab0b8;
LAB_ffffff80082ab050:
            iVar3 = (*pcVar6)(lVar8,uVar14);
            if (iVar3 == 0) {
              puVar11 = &DAT_ffffff80087a9648;
            }
            else {
              puVar11 = &DAT_ffffff80087a9640;
            }
            if (uVar15 == 0) goto LAB_ffffff80082ab07c;
LAB_ffffff80082ab0c4:
            pcVar12 = s_4cedar_ve__Can_t_parse_IRQ_ffffff80087d6729 + 0x17;
          }
          FUN_ffffff8008184a18
                    (param_1,s_gpio___3d____20_20s___20_20s___s_ffffff80087a96b8,iVar1,puVar9,uVar10
                     ,pcVar5,puVar11,pcVar12);
          FUN_ffffff8008184a18(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
          uVar4 = (uint)*(ushort *)(param_2 + 0x344);
        }
        uVar14 = uVar14 + 1;
        lVar7 = lVar7 + 0x20;
      } while (uVar14 < uVar4);
    }
  }
  else {
    (*pcVar6)(param_1,plVar13);
  }
  return 0;
}

