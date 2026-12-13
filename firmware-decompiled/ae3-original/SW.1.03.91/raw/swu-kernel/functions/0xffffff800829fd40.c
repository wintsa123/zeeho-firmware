// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800829fd40
// address: 0xffffff800829fd40
// body: available
// range: 0xffffff800829fd40-0xffffff800829fdfb inclusive
// range: 0xffffff800829fe00-0xffffff800829fff3 inclusive
// range: 0xffffff800829fff8-0xffffff800829fffb inclusive
// range: 0xffffff80082a001c-0xffffff80082a0033 inclusive
// range: 0xffffff80082a0038-0xffffff80082a009b inclusive
// range: 0xffffff80082a00a0-0xffffff80082a00c3 inclusive
// range: 0xffffff80082a00c8-0xffffff80082a00fb inclusive
// range: 0xffffff80082a0100-0xffffff80082a0183 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined ** FUN_ffffff800829fd40(undefined *param_1)

{
  undefined **ppuVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  code *pcVar5;
  int iVar6;
  undefined **ppuVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined **ppuVar15;
  uint uVar16;
  long lVar17;
  undefined **ppuVar18;
  
  FUN_ffffff8008014090();
  if (param_1 == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800829fffc);
    (*pcVar5)();
  }
  FUN_ffffff8008681820(&DAT_ffffff80089f1ea0);
  ppuVar7 = (undefined **)PTR_DAT_ffffff80089f1ec8;
  if ((undefined **)PTR_DAT_ffffff80089f1ec8 != &PTR_DAT_ffffff80089f1ec8) {
    do {
      if (param_1 == ppuVar7[2]) {
        FUN_ffffff8008681908(&DAT_ffffff80089f1ea0);
        if (ppuVar7 != (undefined **)0x0) {
          ppuVar1 = ppuVar7 + 8;
          Hint_Prefetch(ppuVar1,2,0,1);
          do {
            iVar6 = *(int *)ppuVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(ppuVar1,0x10);
            if (bVar3) {
              *(int *)ppuVar1 = iVar6 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (1 < iVar6 + 1) {
            return ppuVar7;
          }
          if (DAT_ffffff8008a8b673 == '\0') {
            DAT_ffffff8008a8b673 = '\x01';
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80082a0034);
            (*pcVar5)();
          }
          return ppuVar7;
        }
        goto LAB_ffffff800829fe0c;
      }
      ppuVar7 = (undefined **)*ppuVar7;
    } while (ppuVar7 != &PTR_DAT_ffffff80089f1ec8);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f1ea0);
LAB_ffffff800829fe0c:
  ppuVar7 = (undefined **)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
  if (ppuVar7 == (undefined **)0x0) {
    FUN_ffffff8008371618(param_1,s_failed_to_alloc_struct_pinctrl_ffffff80087a72c0);
    ppuVar7 = (undefined **)&DAT_fffffffffffffff4;
  }
  else {
    ppuVar1 = ppuVar7 + 3;
    ppuVar7[2] = param_1;
    ppuVar7[3] = (undefined *)ppuVar1;
    ppuVar7[4] = (undefined *)ppuVar1;
    ppuVar7[6] = (undefined *)(ppuVar7 + 6);
    ppuVar7[7] = (undefined *)(ppuVar7 + 6);
    uVar8 = FUN_ffffff80082a3828();
    uVar11 = uVar8 & 0xffffffff;
    if ((int)uVar8 < 0) {
      FUN_ffffff8008151e68(ppuVar7);
      ppuVar7 = (undefined **)(long)(int)uVar8;
    }
    else {
      lVar17 = *(long *)(param_1 + 0x50);
      if (lVar17 == 0) {
        lVar17 = *(long *)(param_1 + 0x10);
      }
      FUN_ffffff8008681820(&DAT_ffffff80089f1ed8);
      ppuVar18 = (undefined **)PTR_DAT_ffffff80089f1f00;
      if ((undefined **)PTR_DAT_ffffff80089f1f00 == &PTR_DAT_ffffff80089f1f00) {
        FUN_ffffff8008681908(&DAT_ffffff80089f1ed8);
      }
      else {
        do {
          uVar16 = *(uint *)(ppuVar18 + 3);
          puVar14 = (undefined8 *)ppuVar18[2];
          if (uVar16 != 0) {
            uVar13 = 0;
            puVar9 = puVar14;
LAB_ffffff800829fec4:
            do {
              iVar6 = FUN_ffffff8008270830(*puVar14,lVar17);
              if (iVar6 != 0) goto LAB_ffffff800829feb0;
              uVar12 = puVar14[1];
              for (ppuVar15 = (undefined **)ppuVar7[3]; ppuVar1 != ppuVar15;
                  ppuVar15 = (undefined **)*ppuVar15) {
                iVar6 = FUN_ffffff8008270830(ppuVar15[2],uVar12);
                if (iVar6 == 0) {
                  if (ppuVar15 != (undefined **)0x0) goto LAB_ffffff800829ff08;
                  break;
                }
              }
              ppuVar15 = (undefined **)FUN_ffffff800829fa08(ppuVar7,uVar12);
LAB_ffffff800829ff08:
              uVar11 = (ulong)ppuVar15 & 0xffffffff;
              if ((undefined **)0xfffffffffffff000 < ppuVar15) {
LAB_ffffff80082a00d4:
                if ((int)uVar11 == -0x205) {
LAB_ffffff80082a00dc:
                  FUN_ffffff800829e9c8(ppuVar7,0);
                  FUN_ffffff8008681908(&DAT_ffffff80089f1ed8);
                  return (undefined **)0xfffffffffffffdfb;
                }
LAB_ffffff80082a00a4:
                uVar16 = *(uint *)(ppuVar18 + 3);
                puVar9 = (undefined8 *)ppuVar18[2];
LAB_ffffff800829feb0:
                uVar13 = uVar13 + 1;
                puVar14 = puVar9 + (long)(int)uVar13 * 7;
                if (uVar16 <= uVar13) break;
                goto LAB_ffffff800829fec4;
              }
              if (*(int *)(puVar14 + 2) == 1) {
                uVar11 = 0;
                goto LAB_ffffff80082a00a4;
              }
              puVar9 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
              if (puVar9 == (undefined8 *)0x0) {
                uVar11 = 0xfffffff4;
                FUN_ffffff8008371618(ppuVar7[2],s_failed_to_alloc_struct_pinctrl_s_ffffff80087a72e0)
                ;
                uVar16 = *(uint *)(ppuVar18 + 3);
                puVar9 = (undefined8 *)ppuVar18[2];
                goto LAB_ffffff800829feb0;
              }
              *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(puVar14 + 2);
              lVar10 = FUN_ffffff800829fbf8(puVar14[3]);
              puVar9[3] = lVar10;
              if (lVar10 == 0) {
                FUN_ffffff8008151e68(puVar9);
                uVar12 = puVar14[3];
                iVar6 = FUN_ffffff8008270830(uVar12,*puVar14);
                if (iVar6 != 0) {
                  FUN_ffffff80083717d0
                            (ppuVar7[2],s_unknown_pinctrl_device__s_in_map_ffffff80087a7308,uVar12);
                  goto LAB_ffffff80082a00dc;
                }
                uVar11 = 0xffffffed;
                uVar16 = *(uint *)(ppuVar18 + 3);
                puVar9 = (undefined8 *)ppuVar18[2];
                goto LAB_ffffff800829feb0;
              }
              puVar9[4] = *puVar14;
              uVar16 = *(uint *)(puVar14 + 2);
              if (uVar16 != 2) {
                if ((1 < uVar16) && (uVar16 < 5)) {
                  uVar8 = FUN_ffffff80082a31b0(puVar14,puVar9);
                  goto LAB_ffffff800829ff88;
                }
                uVar11 = 0xffffffea;
LAB_ffffff80082a00cc:
                FUN_ffffff8008151e68(puVar9);
                goto LAB_ffffff80082a00d4;
              }
              uVar8 = FUN_ffffff80082a1d90(puVar14,puVar9);
LAB_ffffff800829ff88:
              uVar11 = uVar8 & 0xffffffff;
              if ((int)uVar8 < 0) goto LAB_ffffff80082a00cc;
              puVar14 = (undefined8 *)ppuVar15[4];
              ppuVar15[4] = (undefined *)puVar9;
              uVar13 = uVar13 + 1;
              *puVar9 = ppuVar15 + 3;
              puVar9[1] = puVar14;
              uVar11 = 0;
              *puVar14 = puVar9;
              uVar16 = *(uint *)(ppuVar18 + 3);
              puVar9 = (undefined8 *)ppuVar18[2];
              puVar14 = puVar9 + (long)(int)uVar13 * 7;
            } while (uVar13 < uVar16);
          }
          ppuVar18 = (undefined **)*ppuVar18;
        } while (ppuVar18 != &PTR_DAT_ffffff80089f1f00);
        FUN_ffffff8008681908(&DAT_ffffff80089f1ed8);
        if ((int)uVar11 < 0) {
          FUN_ffffff800829e9c8(ppuVar7,0);
          return (undefined **)(long)(int)uVar11;
        }
      }
      *(undefined4 *)(ppuVar7 + 8) = 1;
      FUN_ffffff8008681820(&DAT_ffffff80089f1ea0);
      puVar4 = PTR_DAT_ffffff80089f1ed0;
      PTR_DAT_ffffff80089f1ed0 = (undefined *)ppuVar7;
      *ppuVar7 = (undefined *)&PTR_DAT_ffffff80089f1ec8;
      ppuVar7[1] = puVar4;
      *(undefined ***)puVar4 = ppuVar7;
      FUN_ffffff8008681908(&DAT_ffffff80089f1ea0);
    }
  }
  return ppuVar7;
}

