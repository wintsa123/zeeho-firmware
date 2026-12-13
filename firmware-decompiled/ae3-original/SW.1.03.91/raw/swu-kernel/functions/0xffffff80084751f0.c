// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084751f0
// address: 0xffffff80084751f0
// body: available
// range: 0xffffff80084751f0-0xffffff80084752e3 inclusive
// range: 0xffffff80084752e8-0xffffff80084753e3 inclusive
// range: 0xffffff80084753e8-0xffffff8008475543 inclusive
// range: 0xffffff8008475548-0xffffff800847565b inclusive
// range: 0xffffff8008475664-0xffffff800847567f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_ffffff80084751f0
          (long param_1,long param_2,undefined8 param_3,uint param_4,uint param_5,char param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong *puVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  undefined4 *puVar16;
  uint uVar17;
  
  FUN_ffffff8008014090();
  uVar2 = param_2 + 0xfffU & 0xfffffffffffff000;
  puVar6 = (undefined4 *)0xffffffffffffffea;
  if (uVar2 != 0) {
    lVar14 = *(long *)(param_1 + 0x18);
    lVar1 = lVar14 + 0x80;
    FUN_ffffff8008681d60();
    plVar13 = (long *)(lVar14 + 0xa8);
    plVar11 = (long *)*plVar13;
    if (plVar13 == plVar11) {
      FUN_ffffff8008071a08(lVar1);
    }
    else {
      puVar6 = (undefined4 *)0x0;
      do {
        plVar12 = plVar11 + -3;
        if ((1 << (ulong)(*(uint *)(plVar11 + 6) & 0x1f) & param_4) != 0) {
          puVar7 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,200);
          uVar15 = (ulong)param_5;
          if (puVar7 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)&DAT_fffffffffffffff4;
          }
          else {
            *puVar7 = 1;
            *(long **)(puVar7 + 10) = plVar12;
            *(ulong *)(puVar7 + 0xc) = uVar15;
            iVar5 = (**(code **)plVar11[4])(plVar12,puVar7,uVar2,param_3,uVar15);
            if (iVar5 == 0) {
LAB_ffffff8008475418:
              plVar12 = *(long **)(puVar7 + 0x24);
              if (plVar12 == (long *)0x0) {
                puVar16 = (undefined4 *)0xffffffffffffffea;
                puVar6 = (undefined4 *)0xffffffffffffffea;
                if (DAT_ffffff8008a8b6ab == '\0') {
                  DAT_ffffff8008a8b6ab = 1;
                  FUN_ffffff80080fcfec(s_This_heap_needs_to_set_the_sgtab_ffffff80087db8b0);
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800847565c);
                  (*pcVar4)();
                }
LAB_ffffff8008475618:
                (**(code **)(plVar11[4] + 8))(puVar7);
                goto LAB_ffffff8008475348;
              }
              *(long *)(puVar7 + 8) = lVar14;
              *(ulong *)(puVar7 + 0x10) = uVar2;
              if ((*(ulong *)(puVar7 + 0xc) & 3) == 1) {
                lVar9 = FUN_ffffff8008141790((long)(uVar2 << 0x14) >> 0x1d);
                *(long *)(puVar7 + 0x26) = lVar9;
                if (lVar9 == 0) {
                  puVar16 = (undefined4 *)&DAT_fffffffffffffff4;
                  puVar6 = (undefined4 *)&DAT_fffffffffffffff4;
                  goto LAB_ffffff8008475618;
                }
                puVar8 = (ulong *)*plVar12;
                if ((int)plVar12[1] != 0) {
                  iVar5 = 0;
                  uVar17 = 0;
                  do {
                    uVar15 = *puVar8 & 0xfffffffffffffffc;
                    if (*(uint *)((long)puVar8 + 0xc) >> 0xc != 0) {
                      iVar10 = iVar5;
                      do {
                        *(ulong *)(*(long *)(puVar7 + 0x26) + (long)iVar10 * 8) = uVar15;
                        iVar10 = iVar10 + 1;
                        uVar15 = uVar15 + 0x40;
                      } while ((ulong)(long)(iVar10 - iVar5) <
                               (ulong)(*(uint *)((long)puVar8 + 0xc) >> 0xc));
                      iVar5 = iVar10;
                    }
                    uVar17 = uVar17 + 1;
                    puVar8 = (ulong *)FUN_ffffff800827fcd8();
                  } while (uVar17 < *(uint *)(plVar12 + 1));
                }
              }
              *(long *)(puVar7 + 8) = lVar14;
              *(ulong *)(puVar7 + 0x10) = uVar2;
              uVar17 = 0;
              *(undefined4 **)(puVar7 + 0x28) = puVar7 + 0x28;
              *(undefined4 **)(puVar7 + 0x2a) = puVar7 + 0x28;
              FUN_ffffff8008071340
                        (puVar7 + 0x14,s__buffer_>lock_ffffff80087db8d8,&DAT_ffffff8008ad4f78);
              puVar8 = (ulong *)**(long **)(puVar7 + 0x24);
              if ((int)(*(long **)(puVar7 + 0x24))[1] != 0) {
                do {
                  uVar17 = uVar17 + 1;
                  puVar8[2] = (ulong)(uint)puVar8[1] +
                              ((long)((*puVar8 & 0xfffffffffffffffc) + 0x4100000000 +
                                     (DAT_ffffff80087f04b0 >> 0xc) * 0x40) >> 6) * 0x1000;
                  *(undefined4 *)(puVar8 + 3) = *(undefined4 *)((long)puVar8 + 0xc);
                  puVar8 = (ulong *)FUN_ffffff800827fcd8();
                } while (uVar17 < *(uint *)(*(long *)(puVar7 + 0x24) + 8));
              }
              FUN_ffffff8008681820(lVar14 + 0x58);
              plVar12 = (long *)(lVar14 + 0x50);
              lVar9 = 0;
              lVar3 = *plVar12;
              while (lVar3 != 0) {
                if (puVar7 < (undefined4 *)(lVar3 + -8)) {
                  plVar12 = (long *)(lVar3 + 0x10);
                }
                else {
                  if (puVar7 == (undefined4 *)(lVar3 + -8)) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087db8e8,s_ion_buffer_add_ffffff80086fca80);
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008475680);
                    (*pcVar4)();
                  }
                  plVar12 = (long *)(lVar3 + 8);
                }
                lVar9 = lVar3;
                lVar3 = *plVar12;
              }
              *(long *)(puVar7 + 2) = lVar9;
              *(undefined8 *)(puVar7 + 4) = 0;
              *(undefined8 *)(puVar7 + 6) = 0;
              *plVar12 = (long)(puVar7 + 2);
              FUN_ffffff8008277498();
              FUN_ffffff8008681908(lVar14 + 0x58);
              puVar6 = puVar7;
            }
            else {
              if ((plVar11[5] & 1U) != 0) {
                FUN_ffffff8008476ec8(plVar12,0);
                iVar5 = (**(code **)plVar11[4])(plVar12,puVar7,uVar2,param_3,uVar15);
                if (iVar5 == 0) goto LAB_ffffff8008475418;
              }
              puVar16 = (undefined4 *)(long)iVar5;
              puVar6 = puVar16;
LAB_ffffff8008475348:
              FUN_ffffff8008151e68(puVar7);
              puVar7 = puVar16;
            }
            if (puVar7 < (undefined4 *)0xfffffffffffff001) {
              FUN_ffffff8008071a08(lVar1);
              if (puVar6 == (undefined4 *)0x0) goto LAB_ffffff80084755f0;
              goto LAB_ffffff800847536c;
            }
          }
        }
        plVar11 = (long *)*plVar11;
      } while (plVar13 != plVar11);
      FUN_ffffff8008071a08(lVar1);
      if (puVar6 != (undefined4 *)0x0) {
        if ((undefined4 *)0xfffffffffffff000 < puVar6) {
          return puVar6;
        }
LAB_ffffff800847536c:
        puVar7 = (undefined4 *)FUN_ffffff8008474270(param_1,puVar6);
        FUN_ffffff8008474710(puVar6);
        if ((undefined4 *)0xfffffffffffff000 < puVar7) {
          return puVar7;
        }
        FUN_ffffff8008681820(param_1 + 0x50);
        if (param_6 != '\0') {
          FUN_ffffff8008474208(puVar7);
        }
        iVar5 = FUN_ffffff80084733d0(param_1,puVar7);
        FUN_ffffff8008681908(param_1 + 0x50);
        if (iVar5 == 0) {
          return puVar7;
        }
        FUN_ffffff8008474a58(puVar7);
        return (undefined4 *)(long)iVar5;
      }
    }
LAB_ffffff80084755f0:
    puVar6 = (undefined4 *)0xffffffffffffffed;
  }
  return puVar6;
}

