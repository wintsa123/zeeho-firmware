// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xba4 处的操作。
// rea decompile_all
// name: FUN_ffffff800820c700
// address: 0xffffff800820c700
// body: available
// range: 0xffffff800820c700-0xffffff800820c83b inclusive
// range: 0xffffff800820c840-0xffffff800820c9eb inclusive
// range: 0xffffff800820c9f8-0xffffff800820ca73 inclusive
// range: 0xffffff800820ca78-0xffffff800820cfc7 inclusive
// range: 0xffffff800820cfd4-0xffffff800820d083 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong FUN_ffffff800820c700(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  int iVar20;
  ulong uVar21;
  int local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  iVar6 = *(int *)(param_1 + 0xb94);
  if (iVar6 != 0) {
    if (iVar6 < 1) {
      lVar14 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_commit_orphans_ffffff80086b9b00,0x1a2,
                 *(undefined4 *)(lVar14 + 0x408));
      FUN_ffffff8008271810();
      iVar6 = *(int *)(param_1 + 0xb94);
    }
    iVar2 = *(int *)(param_1 + 0x938);
    uVar7 = *(int *)(param_1 + 0x984) - *(int *)(param_1 + 0xba4);
    iVar11 = (int)((long)*(int *)(param_1 + 0x984) - 0x20U >> 3);
    iVar20 = iVar11 * ((iVar2 - (*(int *)(param_1 + 0xba0) - *(int *)(param_1 + 0x93c))) + -1);
    if (0x27 < uVar7) {
      iVar20 = iVar20 + (int)((long)(int)uVar7 - 0x20U >> 3);
    }
    if (iVar20 < iVar6) {
      lVar14 = param_1 + 0xb80;
      FUN_ffffff8008683b40(lVar14);
      if ((iVar11 * iVar2) / 2 < *(int *)(param_1 + 0xb98) - *(int *)(param_1 + 0xb90)) {
        FUN_ffffff80082239b8(param_1,s_out_of_space_in_orphan_area_ffffff800879ef10);
        FUN_ffffff8008683fb8(lVar14);
        return 0xffffffea;
      }
      plVar15 = (long *)(param_1 + 0xb70);
      iVar6 = 0;
      for (plVar16 = *(long **)(param_1 + 0xb50); (long *)(param_1 + 0xb50) != plVar16;
          plVar16 = (long *)*plVar16) {
        if ((*(byte *)(plVar16 + 7) & 1) == 0) {
          *(byte *)(plVar16 + 7) = *(byte *)(plVar16 + 7) | 2;
          iVar6 = iVar6 + 1;
          *plVar15 = (long)(plVar16 + -3);
          plVar15 = plVar16 + 4;
        }
      }
      *plVar15 = 0;
      if (*(int *)(param_1 + 0xb98) - *(int *)(param_1 + 0xb90) != iVar6) {
        lVar12 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_consolidate_ffffff80086b9b10,0x187,
                   *(undefined4 *)(lVar12 + 0x408));
        FUN_ffffff8008271810();
      }
      *(int *)(param_1 + 0xb94) = iVar6;
      *(undefined4 *)(param_1 + 0xba0) = *(undefined4 *)(param_1 + 0x93c);
      *(undefined4 *)(param_1 + 0xba4) = 0;
      bVar5 = true;
      FUN_ffffff8008683fb8(lVar14);
      iVar6 = *(int *)(param_1 + 0xb94);
    }
    else {
      bVar5 = false;
    }
    while (0 < iVar6) {
      uVar7 = *(uint *)(param_1 + 0x984) - *(int *)(param_1 + 0xba4);
      if (uVar7 < 0x28) {
        iVar20 = *(int *)(param_1 + 0xba0) + 1;
        *(undefined4 *)(param_1 + 0xba4) = 0;
        *(int *)(param_1 + 0xba0) = iVar20;
        if (*(int *)(param_1 + 0x940) < iVar20) {
          FUN_ffffff80082239b8(param_1,s_out_of_space_in_orphan_area_ffffff800879ef10);
          return 0xffffffea;
        }
        uVar7 = *(uint *)(param_1 + 0x984);
      }
      lVar14 = *(long *)(param_1 + 0xb88);
      iVar20 = (int)((long)(int)uVar7 - 0x20U >> 3);
      if (iVar6 < iVar20) {
        iVar20 = iVar6;
      }
      iVar6 = iVar20 * 8 + 0x20;
      if (lVar14 == 0) {
        lVar14 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_write_orph_node_ffffff80086b9b20,0x12a,
                   *(undefined4 *)(lVar14 + 0x408));
        FUN_ffffff8008271810();
        lVar14 = *(long *)(param_1 + 0xb88);
      }
      *(undefined1 *)(lVar14 + 0x14) = 0xb;
      FUN_ffffff8008683b40(param_1 + 0xb80);
      lVar12 = *(long *)(param_1 + 0xb70);
      if (0 < iVar20) {
        lVar13 = lVar12;
        puVar18 = (undefined8 *)(lVar14 + 0x20);
        do {
          if ((*(byte *)(lVar13 + 0x50) >> 1 & 1) == 0) {
            lVar12 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_write_orph_node_ffffff80086b9b20,0x131,
                       *(undefined4 *)(lVar12 + 0x408));
            FUN_ffffff8008271810();
          }
          puVar17 = puVar18 + 1;
          *puVar18 = *(undefined8 *)(lVar13 + 0x48);
          lVar12 = *(long *)(lVar13 + 0x38);
          *(undefined8 *)(lVar13 + 0x38) = 0;
          *(byte *)(lVar13 + 0x50) = *(byte *)(lVar13 + 0x50) & 0xfd;
          lVar13 = lVar12;
          puVar18 = puVar17;
        } while (puVar17 != (undefined8 *)(lVar14 + ((ulong)(iVar20 - 1) + 5) * 8));
      }
      *(long *)(param_1 + 0xb70) = lVar12;
      *(int *)(param_1 + 0xb94) = *(int *)(param_1 + 0xb94) - iVar20;
      FUN_ffffff8008683fb8(param_1 + 0xb80);
      if (*(int *)(param_1 + 0xb94) == 0) {
        *(ulong *)(lVar14 + 0x18) = *(ulong *)(param_1 + 0x2e8) | 0x8000000000000000;
        if (iVar6 + *(int *)(param_1 + 0xba4) <= *(int *)(param_1 + 0x984))
        goto LAB_ffffff800820cc5c;
LAB_ffffff800820cd14:
        lVar14 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_write_orph_node_ffffff80086b9b20,0x13f,
                   *(undefined4 *)(lVar14 + 0x408));
        FUN_ffffff8008271810();
        iVar20 = *(int *)(param_1 + 0xba0);
        if (*(int *)(param_1 + 0x93c) <= iVar20) goto LAB_ffffff800820cc6c;
LAB_ffffff800820cd40:
        lVar14 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_write_orph_node_ffffff80086b9b20,0x140,
                   *(undefined4 *)(lVar14 + 0x408));
        FUN_ffffff8008271810();
        if (*(int *)(param_1 + 0xba0) <= *(int *)(param_1 + 0x940)) goto LAB_ffffff800820cc78;
LAB_ffffff800820cd6c:
        lVar14 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_write_orph_node_ffffff80086b9b20,0x141,
                   *(undefined4 *)(lVar14 + 0x408));
        FUN_ffffff8008271810();
        if (bVar5) goto LAB_ffffff800820cc80;
LAB_ffffff800820cd90:
        iVar20 = *(int *)(param_1 + 0xba4);
        if (iVar20 == 0) {
          uVar9 = FUN_ffffff80081fff00(param_1,*(undefined4 *)(param_1 + 0xba0));
          if ((int)uVar9 != 0) {
            *(uint *)(param_1 + 0xba4) =
                 (*(int *)(param_1 + 0x974) + -1 + iVar6 & -*(int *)(param_1 + 0x974)) +
                 *(int *)(param_1 + 0xba4) + 7U & 0xfffffff8;
            return uVar9;
          }
          iVar20 = *(int *)(param_1 + 0xba4);
        }
        uVar9 = FUN_ffffff8008201400
                          (param_1,*(undefined8 *)(param_1 + 0xb88),iVar6,
                           *(undefined4 *)(param_1 + 0xba0),iVar20);
      }
      else {
        *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(param_1 + 0x2e8);
        if (*(int *)(param_1 + 0x984) < iVar6 + *(int *)(param_1 + 0xba4))
        goto LAB_ffffff800820cd14;
LAB_ffffff800820cc5c:
        iVar20 = *(int *)(param_1 + 0xba0);
        if (iVar20 < *(int *)(param_1 + 0x93c)) goto LAB_ffffff800820cd40;
LAB_ffffff800820cc6c:
        if (*(int *)(param_1 + 0x940) < iVar20) goto LAB_ffffff800820cd6c;
LAB_ffffff800820cc78:
        if (!bVar5) goto LAB_ffffff800820cd90;
LAB_ffffff800820cc80:
        if (*(int *)(param_1 + 0xba4) != 0) {
          lVar14 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_do_write_orph_node_ffffff80086b9b30,0xf7,
                     *(undefined4 *)(lVar14 + 0x408));
          FUN_ffffff8008271810();
        }
        FUN_ffffff8008200490(param_1,*(undefined8 *)(param_1 + 0xb88),iVar6,1);
        uVar9 = FUN_ffffff80081ffde8
                          (param_1,*(undefined4 *)(param_1 + 0xba0),*(undefined8 *)(param_1 + 0xb88)
                           ,*(int *)(param_1 + 0x974) + -1 + iVar6 & -*(int *)(param_1 + 0x974));
      }
      *(uint *)(param_1 + 0xba4) =
           (*(int *)(param_1 + 0x974) + -1 + iVar6 & -*(int *)(param_1 + 0x974)) +
           *(int *)(param_1 + 0xba4) + 7U & 0xfffffff8;
      if ((int)uVar9 != 0) {
        return uVar9;
      }
      iVar6 = *(int *)(param_1 + 0xb94);
    }
    if ((bVar5) && (iVar6 = *(int *)(param_1 + 0xba0) + 1, iVar6 <= *(int *)(param_1 + 0x940))) {
      do {
        iVar20 = iVar6 + 1;
        uVar9 = FUN_ffffff80081fff00(param_1,iVar6);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        iVar6 = iVar20;
      } while (iVar20 <= *(int *)(param_1 + 0x940));
    }
  }
  FUN_ffffff8008683b40(param_1 + 0xb80);
  lVar14 = *(long *)(param_1 + 0xb78);
  while (lVar14 != 0) {
    bVar3 = *(byte *)(lVar14 + 0x50);
    lVar12 = *(long *)(lVar14 + 0x40);
    if ((bVar3 & 1) != 0) {
      lVar13 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_erase_deleted_ffffff80086b9b48,0x1c1,
                 *(undefined4 *)(lVar13 + 0x408));
      FUN_ffffff8008271810();
      bVar3 = *(byte *)(lVar14 + 0x50);
    }
    if ((bVar3 >> 2 & 1) == 0) {
      lVar13 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_erase_deleted_ffffff80086b9b48,0x1c2,
                 *(undefined4 *)(lVar13 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008277638(lVar14,param_1 + 0xb48);
    lVar13 = *(long *)(lVar14 + 0x18);
    plVar15 = *(long **)(lVar14 + 0x20);
    *(long **)(lVar13 + 8) = plVar15;
    *plVar15 = lVar13;
    *(undefined1 **)(lVar14 + 0x18) = &DAT_dead000000000100;
    *(undefined1 **)(lVar14 + 0x20) = &DAT_dead000000000200;
    *(int *)(param_1 + 0xb98) = *(int *)(param_1 + 0xb98) + -1;
    FUN_ffffff8008151e68(lVar14);
    lVar14 = lVar12;
  }
  *(undefined8 *)(param_1 + 0xb78) = 0;
  FUN_ffffff8008683fb8(param_1 + 0xb80);
  if (((DAT_ffffff8008abc780 >> 2 & 1) == 0) &&
     ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 2 & 1) == 0)) {
    uVar9 = 0;
  }
  else {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_8 = 0;
    local_10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x2400040,0x10a0);
    if (local_10 != 0) {
      if (*(int *)(param_1 + 0xba8) == 0) {
        uVar1 = 0xe8000000000713;
        if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
          uVar1 = 0xe8000000000f13;
        }
        lVar14 = FUN_ffffff8008141328((long)*(int *)(param_1 + 0x984),0x2400040,uVar1);
        if (lVar14 == 0) {
          FUN_ffffff80082239b8(param_1,s_cannot_allocate_memory_to_check_o_ffffff800879ef40);
        }
        else {
          local_34 = *(int *)(param_1 + 0x93c);
          if (local_34 <= *(int *)(param_1 + 0x940)) {
            do {
              uVar9 = FUN_ffffff8008207630(param_1,local_34,0,lVar14,0);
              if (0xfffffffffffff000 < uVar9) {
                uVar21 = uVar9 & 0xffffffff;
                FUN_ffffff8008140e08(lVar14);
                if ((int)uVar9 != 0) goto LAB_ffffff800820cecc;
                goto LAB_ffffff800820ce90;
              }
              plVar16 = (long *)(uVar9 + 8);
              plVar15 = (long *)*plVar16;
              if (plVar15 != plVar16) {
                do {
                  if ((int)plVar15[4] == 0xb) {
                    lVar12 = plVar15[6];
                    iVar6 = (int)((ulong)*(uint *)(lVar12 + 0x10) - 0x20 >> 3);
                    if (0 < iVar6) {
                      puVar19 = (ulong *)(lVar12 + 0x20);
                      uVar21 = *puVar19;
                      plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x20);
                      if (plVar8 != (long *)0x0) {
                        do {
                          plVar8[3] = uVar21;
                          plVar10 = &local_8;
                          lVar13 = 0;
                          lVar4 = local_8;
                          while (lVar4 != 0) {
                            plVar10 = (long *)(lVar4 + 0x10);
                            if (*(ulong *)(lVar4 + 0x18) <= uVar21) {
                              if (uVar21 <= *(ulong *)(lVar4 + 0x18)) {
                                FUN_ffffff8008151e68(plVar8);
                                goto LAB_ffffff800820cb2c;
                              }
                              plVar10 = (long *)(lVar4 + 8);
                            }
                            lVar13 = lVar4;
                            lVar4 = *plVar10;
                          }
                          *plVar8 = lVar13;
                          plVar8[1] = 0;
                          plVar8[2] = 0;
                          *plVar10 = (long)plVar8;
                          FUN_ffffff8008277498(plVar8,&local_8);
LAB_ffffff800820cb2c:
                          puVar19 = puVar19 + 1;
                          if ((ulong *)(lVar12 + ((ulong)(iVar6 - 1) + 5) * 8) == puVar19)
                          goto LAB_ffffff800820ca78;
                          uVar21 = *puVar19;
                          plVar8 = (long *)FUN_ffffff8008150a88
                                                     (_DAT_ffffff8008ab1330,0x2408040,0x20);
                          if (plVar8 == (long *)0x0) break;
                        } while( true );
                      }
                      uVar21 = 0xfffffff4;
                      FUN_ffffff80082075b0(uVar9);
                      FUN_ffffff8008140e08(lVar14);
                      goto LAB_ffffff800820cecc;
                    }
                  }
LAB_ffffff800820ca78:
                  plVar15 = (long *)*plVar15;
                } while (plVar16 != plVar15);
              }
              local_34 = local_34 + 1;
              FUN_ffffff80082075b0(uVar9);
            } while (local_34 <= *(int *)(param_1 + 0x940));
          }
          FUN_ffffff8008140e08(lVar14);
        }
      }
LAB_ffffff800820ce90:
      uVar7 = FUN_ffffff80082226a8(param_1,FUN_ffffff800820c1b0,0,&local_30);
      uVar21 = (ulong)uVar7;
      if (uVar7 == 0) {
        if (local_20 != 0) {
          uVar21 = 0xffffffea;
          FUN_ffffff80082239b8(param_1,s__lu_missing_orphan_s__ffffff800879ef88);
        }
      }
      else {
        FUN_ffffff80082239b8(param_1,s_cannot_scan_TNC__error__d_ffffff800879ef68,uVar7);
      }
LAB_ffffff800820cecc:
      lVar14 = FUN_ffffff8008277da8(&local_8);
      while (lVar14 != 0) {
        lVar12 = FUN_ffffff8008277d40(lVar14);
        FUN_ffffff8008151e68(lVar14);
        lVar14 = lVar12;
      }
      FUN_ffffff8008151e68(local_10);
      return uVar21;
    }
    FUN_ffffff80082239b8(param_1,s_out_of_memory_ffffff800879ef30);
    uVar9 = 0xfffffff4;
  }
  return uVar9;
}

