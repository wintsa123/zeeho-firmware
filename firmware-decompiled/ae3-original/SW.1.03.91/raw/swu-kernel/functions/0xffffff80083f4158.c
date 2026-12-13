// 功能：功能未能确认；可见将 7 写入 plVar12 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_ffffff80083f4158
// address: 0xffffff80083f4158
// body: available
// range: 0xffffff80083f4158-0xffffff80083f43b7 inclusive
// range: 0xffffff80083f43c4-0xffffff80083f4523 inclusive
// range: 0xffffff80083f4528-0xffffff80083f45c3 inclusive
// range: 0xffffff80083f45c8-0xffffff80083f45eb inclusive
// range: 0xffffff80083f4600-0xffffff80083f462b inclusive
// range: 0xffffff80083f4630-0xffffff80083f4663 inclusive
// range: 0xffffff80083f4668-0xffffff80083f492b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083f4158(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar10 = param_1[0x48];
  local_10 = 0;
  uStack_8 = 0;
  if (lVar10 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca320,s_sunxi_spi_probe_ffffff80086f4f98,0x8e4);
    return 0xffffffed;
  }
  iVar4 = FUN_ffffff800846bdf0(lVar10,&DAT_ffffff80087c90d0);
  *(int *)(param_1 + 1) = iVar4;
  uVar11 = _DAT_ffffff8008ab1330;
  if (iVar4 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca348,s_sunxi_spi_probe_ffffff80086f4f98,0x8ea);
    return 0xffffffea;
  }
  param_1[0x3d] = &DAT_ffffff8008a5ae60;
  param_1[0x3e] = 0xffffffff;
  puVar6 = (undefined4 *)FUN_ffffff8008150a88(uVar11,0x24080c0,0x20);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca370,s_sunxi_spi_probe_ffffff80086f4f98,0x8f5);
    return 0xfffffff4;
  }
  param_1[0x15] = puVar6;
  plVar7 = (long *)FUN_ffffff8008377210(param_1,0x200,0);
  if (plVar7 == (long *)0x0) {
    uVar11 = 0xfffffffa;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca398,s_sunxi_spi_probe_ffffff80086f4f98,0x8fc);
    goto LAB_ffffff80083f45b8;
  }
  iVar4 = FUN_ffffff8008377de8(param_1,0);
  if (iVar4 < 0) {
    uVar11 = 0xfffffffa;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca3c8,s_sunxi_spi_probe_ffffff80086f4f98,0x903);
    goto LAB_ffffff80083f45b8;
  }
  FUN_ffffff800827cb48
            (&local_10,0x10,s_spi_d_cs_number_ffffff80087ca3f0,*(undefined4 *)(param_1 + 1));
  iVar5 = FUN_ffffff800846bb20(lVar10,&local_10,puVar6 + 1,1,0);
  if (iVar5 < 0) {
    uVar11 = 0xffffffea;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca658,s_sunxi_spi_probe_ffffff80086f4f98,0x90b);
    goto LAB_ffffff80083f45b8;
  }
  FUN_ffffff800827cb48
            (&local_10,0x10,s_spi_d_cs_bitmap_ffffff80087ca688,*(undefined4 *)(param_1 + 1));
  iVar5 = FUN_ffffff800846bb20(lVar10,&local_10,puVar6,1,0);
  if (iVar5 < 0) {
    uVar11 = 0xffffffea;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca698,s_sunxi_spi_probe_ffffff80086f4f98,0x913);
    goto LAB_ffffff80083f45b8;
  }
  puVar1 = param_1 + 2;
  plVar8 = (long *)FUN_ffffff80083ec9d8(puVar1,0xb38);
  if (plVar8 == (long *)0x0) {
    uVar11 = 0xfffffff4;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ca400,s_sunxi_spi_probe_ffffff80086f4f98,0x91b);
    goto LAB_ffffff80083f45b8;
  }
  param_1[0x16] = plVar8;
  plVar12 = (long *)plVar8[0x14];
  FUN_ffffff8008270600(plVar12,0,0xb38);
  plVar12[1] = (long)plVar8;
  *(int *)((long)plVar12 + 0xa64) = iVar4;
  plVar12[0x162] = (long)FUN_ffffff80083f17b0;
  uVar3 = *puVar6;
  *(undefined4 *)(plVar12 + 0x14c) = 7;
  *(undefined4 *)(plVar12 + 0x153) = 1;
  *(undefined4 *)(plVar12 + 0x163) = uVar3;
  plVar8[0x46] = param_1[0x48];
  uVar3 = *(undefined4 *)(param_1 + 1);
  plVar8[0x69] = (long)FUN_ffffff80083f25a8;
  plVar8[0x6a] = (long)FUN_ffffff80083f2368;
  *(short *)(plVar8 + 0x58) = (short)uVar3;
  plVar8[0x6b] = (long)FUN_ffffff80083f18a0;
  uVar3 = puVar6[1];
  *(undefined2 *)((long)plVar8 + 0x2c6) = 0xf0f;
  *(short *)((long)plVar8 + 0x2c2) = (short)uVar3;
  FUN_ffffff800846bb20(lVar10,s_spi_slave_mode_ffffff80087ca430,plVar12 + 0x164,1,0);
  if ((int)plVar12[0x164] == 0) {
    if ((DAT_ffffff8008a5ae58 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca468,s_sunxi_spi_probe_ffffff80086f4f98,0x93e,
                 (long)*(short *)(plVar12[1] + 0x2c0));
    }
  }
  else if ((DAT_ffffff8008a5ae58 & 1) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087ca440,s_sunxi_spi_probe_ffffff80086f4f98,0x93c,
               (long)*(short *)(plVar12[1] + 0x2c0));
  }
  plVar2 = plVar12 + 0x14d;
  FUN_ffffff800827cb48(plVar2,0x30,s_spi_d_ffffff80087ca490,*(undefined4 *)(param_1 + 1));
  iVar4 = FUN_ffffff800807f180
                    (*(undefined4 *)((long)plVar12 + 0xa64),FUN_ffffff80083f2118,0,0,plVar2,plVar12)
  ;
  if (iVar4 == 0) {
    lVar10 = FUN_ffffff8008027cb8
                       (&DAT_ffffff80089cb608,*plVar7,(plVar7[1] + 1) - *plVar7,*param_1,0);
    if (lVar10 == 0) {
      uVar11 = 0xfffffffa;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca4c0,s_sunxi_spi_probe_ffffff80086f4f98,0x94a,
                 (long)*(short *)(plVar12[1] + 0x2c0));
    }
    else {
      uVar11 = 0xe8000000000707;
      if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
        uVar11 = 0xe8000000000f07;
      }
      lVar10 = FUN_ffffff800801ab98(*plVar7,(plVar7[1] + 1) - *plVar7,uVar11);
      plVar12[2] = lVar10;
      if (lVar10 == 0) {
        uVar11 = 0xfffffffa;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ca4f0,s_sunxi_spi_probe_ffffff80086f4f98,0x951,
                   (long)*(short *)(plVar12[1] + 0x2c0));
      }
      else {
        lVar10 = *plVar7;
        *plVar12 = (long)param_1;
        *(int *)(plVar12 + 3) = (int)lVar10;
        param_1[0xc] = plVar2;
        iVar4 = FUN_ffffff80083f3a88(plVar12,puVar6);
        if (iVar4 == 0) {
          *(undefined2 *)(plVar12 + 0x15d) = 0;
          *(undefined2 *)((long)plVar12 + 0xaea) = 0;
          *(undefined4 *)(plVar12 + 0x15e) = 0;
          FUN_ffffff800806d8e8(plVar12 + 0x15f,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008ad1f50);
          plVar12[0x15b] = (long)(plVar12 + 0x15b);
          plVar12[0x15c] = (long)(plVar12 + 0x15b);
          if ((int)plVar12[0x164] == 0) {
            lVar10 = *(long *)(*plVar8 + 0x50);
            if (lVar10 == 0) {
              lVar10 = *(long *)(*plVar8 + 0x10);
            }
            lVar10 = FUN_ffffff800803f7d8
                               (s__02i__02i___s____s_ffffff80087de168 + 0x10,0xe000a,1,0,0,lVar10);
            plVar12[0x154] = lVar10;
            if (lVar10 == 0) {
              uVar11 = 0xffffffff;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca578,s_sunxi_spi_probe_ffffff80086f4f98,0x97c,
                         (long)*(short *)(plVar12[1] + 0x2c0));
            }
            else {
              plVar12[0x156] = (long)(plVar12 + 0x156);
              plVar12[0x155] = 0xfffffffe0;
              plVar12[0x157] = (long)(plVar12 + 0x156);
              plVar12[0x158] = (long)FUN_ffffff80083f4cd0;
              iVar4 = FUN_ffffff80083ef5e8(plVar8);
              if (iVar4 == 0) {
LAB_ffffff80083f4488:
                FUN_ffffff800836fe30(puVar1,&PTR_DAT_ffffff8008a5ae68);
                FUN_ffffff800836fe30(puVar1,&DAT_ffffff8008a5ae88);
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087ca5d8,s_sunxi_spi_probe_ffffff80086f4f98,0x98d,
                             (long)(short)plVar8[0x58],*(undefined2 *)((long)plVar8 + 0x2c2));
                }
                if ((DAT_ffffff8008a5ae58 & 1) == 0) {
                  return 0;
                }
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ca618,s_sunxi_spi_probe_ffffff80086f4f98,0x98f,
                           (long)(short)plVar8[0x58],plVar12[2],
                           *(undefined4 *)((long)plVar12 + 0xa64));
                return 0;
              }
              uVar11 = 0xfffffff0;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca5a8,s_sunxi_spi_probe_ffffff80086f4f98,0x982,
                         (long)*(short *)(plVar12[1] + 0x2c0));
LAB_ffffff80083f472c:
              if ((int)plVar12[0x164] == 0) {
                FUN_ffffff800803c370(plVar12[0x154]);
              }
              else {
                FUN_ffffff8008151e68(local_18);
              }
            }
          }
          else {
            local_18 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
            if ((local_18 != 0) && (local_18 < 0xfffffffffffff001)) {
              plVar12[0x165] = local_18;
              *(code **)(local_18 + 0x10) = FUN_ffffff80083f6178;
              uVar9 = FUN_ffffff8008042fb0
                                (FUN_ffffff80083f5860,plVar12,0xffffffff,
                                 s_spi_slave_ffffff80087ca6c8);
              plVar12[0x159] = uVar9;
              if (uVar9 < 0xfffffffffffff001) {
                FUN_ffffff8008050330();
                goto LAB_ffffff80083f4488;
              }
              uVar11 = 0xffffffea;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca540,s_sunxi_spi_probe_ffffff80086f4f98,0x971,
                         (long)*(short *)(plVar12[1] + 0x2c0));
              plVar12[0x159] = 0;
              goto LAB_ffffff80083f472c;
            }
            uVar11 = 0xfffffff4;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087ca6d8,s_sunxi_spi_probe_ffffff80086f4f98,0x969,
                       (long)*(short *)(plVar12[1] + 0x2c0));
          }
          FUN_ffffff80083f2c48(plVar12,puVar6);
        }
        else {
          uVar11 = 0xffffffea;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087ca518,s_sunxi_spi_probe_ffffff80086f4f98,0x95d,
                     (long)*(short *)(plVar12[1] + 0x2c0));
        }
        FUN_ffffff800801abe8(plVar12[2]);
      }
      FUN_ffffff8008027f00(&DAT_ffffff80089cb608,*plVar7,(plVar7[1] + 1) - *plVar7);
    }
    FUN_ffffff800807d970(*(undefined4 *)((long)plVar12 + 0xa64),plVar12);
  }
  else {
    uVar11 = 0xffffffea;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087ca498,s_sunxi_spi_probe_ffffff80086f4f98,0x943,
               (long)*(short *)(plVar12[1] + 0x2c0));
  }
  param_1[0x16] = 0;
  FUN_ffffff80083704c8(plVar8);
LAB_ffffff80083f45b8:
  FUN_ffffff8008151e68(puVar6);
  return uVar11;
}

