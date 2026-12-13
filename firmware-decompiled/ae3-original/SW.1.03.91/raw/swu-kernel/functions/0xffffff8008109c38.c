// 功能：功能未能确认；函数体调用了 FUN_ffffff800811f5f0、FUN_ffffff800811f630。
// rea decompile_all
// name: FUN_ffffff8008109c38
// address: 0xffffff8008109c38
// body: available
// range: 0xffffff8008109c38-0xffffff800810a3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008109c38(ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined8 *puVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  long lVar29;
  long *plVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long *plVar36;
  undefined1 local_70 [8];
  byte local_68 [16];
  long local_58 [11];
  
  FUN_ffffff8008014090();
  lVar11 = FUN_ffffff800811f5f0();
  if (lVar11 == 0) {
    lVar35 = 0;
  }
  else {
    lVar35 = 0;
    do {
      while (*(long *)(lVar11 + 0x60) == 0) {
LAB_ffffff8008109cd4:
        lVar11 = FUN_ffffff800811f630(lVar11);
        if (lVar11 == 0) goto LAB_ffffff8008109ce4;
      }
      iVar10 = -1;
      if (((param_1 & 1) == 0) || ((DAT_ffffff80089be820 & 1) != 0)) {
        while (iVar10 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar10 + 1)),
              iVar10 < DAT_ffffff80089bda00) {
          lVar35 = lVar35 + *(int *)((&DAT_ffffff80089be8c8)[iVar10] + *(long *)(lVar11 + 0x40));
        }
        goto LAB_ffffff8008109cd4;
      }
      lVar11 = FUN_ffffff800811f630(lVar11);
    } while (lVar11 != 0);
  }
LAB_ffffff8008109ce4:
  lVar11 = DAT_ffffff80089b84a0;
  if (DAT_ffffff80089b84a0 < 0) {
    lVar11 = 0;
  }
  lVar29 = DAT_ffffff80089b84b0;
  if (DAT_ffffff80089b84b0 < 0) {
    lVar29 = 0;
  }
  lVar1 = DAT_ffffff80089b8490;
  if (DAT_ffffff80089b8490 < 0) {
    lVar1 = 0;
  }
  lVar14 = DAT_ffffff80089b8498;
  if (DAT_ffffff80089b8498 < 0) {
    lVar14 = 0;
  }
  lVar2 = DAT_ffffff80089b84a8;
  if (DAT_ffffff80089b84a8 < 0) {
    lVar2 = 0;
  }
  lVar3 = DAT_ffffff80089b8480;
  if (DAT_ffffff80089b8480 < 0) {
    lVar3 = 0;
  }
  lVar31 = DAT_ffffff80089b8488;
  if (DAT_ffffff80089b8488 < 0) {
    lVar31 = 0;
  }
  lVar33 = DAT_ffffff80089b8470;
  if (DAT_ffffff80089b8470 < 0) {
    lVar33 = 0;
  }
  lVar15 = DAT_ffffff80089b8400;
  if (DAT_ffffff80089b8400 < 0) {
    lVar15 = 0;
  }
  lVar16 = DAT_ffffff80089b8468;
  if (DAT_ffffff80089b8468 < 0) {
    lVar16 = 0;
  }
  lVar17 = DAT_ffffff80089b8450;
  if (DAT_ffffff80089b8450 < 0) {
    lVar17 = 0;
  }
  lVar18 = DAT_ffffff80089b8510;
  if (DAT_ffffff80089b8510 < 0) {
    lVar18 = 0;
  }
  lVar19 = DAT_ffffff80089b84e8;
  if (DAT_ffffff80089b84e8 < 0) {
    lVar19 = 0;
  }
  lVar23 = DAT_ffffff80089b8448;
  if (DAT_ffffff80089b8448 < 0) {
    lVar23 = 0;
  }
  lVar24 = DAT_ffffff80089b8440;
  if (DAT_ffffff80089b8440 < 0) {
    lVar24 = 0;
  }
  lVar25 = DAT_ffffff80089b8530;
  if (DAT_ffffff80089b8530 < 0) {
    lVar25 = 0;
  }
  lVar32 = DAT_ffffff80089b8500;
  if (DAT_ffffff80089b8500 < 0) {
    lVar32 = 0;
  }
  lVar26 = DAT_ffffff80089b84f8;
  if (DAT_ffffff80089b84f8 < 0) {
    lVar26 = 0;
  }
  FUN_ffffff80080fcfec
            (s_active_anon__lu_inactive_anon__l_ffffff80087929f8,lVar31,lVar3,lVar2,lVar14,lVar1,
             lVar29,lVar11,lVar26,lVar32,lVar25,lVar24,lVar23,lVar19,lVar18,lVar17,lVar16,lVar15,
             lVar35,lVar33);
  for (lVar11 = FUN_ffffff800811f5f0(); lVar11 != 0; lVar11 = FUN_ffffff800811f610(lVar11)) {
    lVar29 = DAT_ffffff80089b8488;
    if (DAT_ffffff80089b8488 < 0) {
      lVar29 = 0;
    }
    lVar1 = DAT_ffffff80089b8480;
    if (DAT_ffffff80089b8480 < 0) {
      lVar1 = 0;
    }
    lVar14 = DAT_ffffff80089b8498;
    if (DAT_ffffff80089b8498 < 0) {
      lVar14 = 0;
    }
    lVar2 = DAT_ffffff80089b8490;
    if (DAT_ffffff80089b8490 < 0) {
      lVar2 = 0;
    }
    lVar3 = DAT_ffffff80089b84a0;
    if (DAT_ffffff80089b84a0 < 0) {
      lVar3 = 0;
    }
    lVar31 = DAT_ffffff80089b84a8;
    if (DAT_ffffff80089b84a8 < 0) {
      lVar31 = 0;
    }
    lVar16 = DAT_ffffff80089b84b0;
    if (DAT_ffffff80089b84b0 < 0) {
      lVar16 = 0;
    }
    lVar17 = DAT_ffffff80089b84e8;
    if (DAT_ffffff80089b84e8 < 0) {
      lVar17 = 0;
    }
    lVar18 = DAT_ffffff80089b84f8;
    if (DAT_ffffff80089b84f8 < 0) {
      lVar18 = 0;
    }
    lVar19 = DAT_ffffff80089b8500;
    if (DAT_ffffff80089b8500 < 0) {
      lVar19 = 0;
    }
    lVar23 = DAT_ffffff80089b8510;
    if (DAT_ffffff80089b8510 < 0) {
      lVar23 = 0;
    }
    lVar24 = DAT_ffffff80089b8508;
    if (DAT_ffffff80089b8508 < 0) {
      lVar24 = 0;
    }
    lVar25 = DAT_ffffff80089b8530;
    if (DAT_ffffff80089b8530 < 0) {
      lVar25 = 0;
    }
    lVar32 = DAT_ffffff80089b84b8;
    if (DAT_ffffff80089b84b8 < 0) {
      lVar32 = 0;
    }
    pcVar4 = s_cgroup_ino_ffffff8008798c10 + 8;
    if (0xf < *(int *)(lVar11 + 0x1428)) {
      pcVar4 = &DAT_ffffff800879ca68;
    }
    FUN_ffffff80080fcfec
              (s_Node__d_active_anon__lukB_inacti_ffffff8008792b20,*(undefined4 *)(lVar11 + 0x13e0),
               lVar29 << 2,lVar1 << 2,lVar14 << 2,lVar2 << 2,lVar3 << 2,lVar31 << 2,lVar16 << 2,
               lVar17 << 2,lVar18 << 2,lVar19 << 2,lVar23 << 2,lVar24 << 2,lVar25 << 2,lVar32,pcVar4
               ,lVar15,lVar35,lVar33);
  }
  for (plVar12 = (long *)FUN_ffffff800811f5f0(); plVar12 != (long *)0x0;
      plVar12 = (long *)FUN_ffffff800811f630(plVar12)) {
    if ((plVar12[0xc] != 0) && (((param_1 & 1) == 0 || ((DAT_ffffff80089be820 & 1) != 0)))) {
      iVar10 = -1;
      lVar11 = 0;
      while (iVar10 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar10 + 1)),
            iVar10 < DAT_ffffff80089bda00) {
        lVar11 = lVar11 + *(int *)((&DAT_ffffff80089be8c8)[iVar10] + plVar12[8]);
      }
      lVar35 = plVar12[0xc0];
      lVar29 = *plVar12;
      lVar1 = plVar12[1];
      if (lVar35 < 0) {
        lVar35 = 0;
      }
      lVar31 = plVar12[2];
      lVar33 = plVar12[10];
      lVar2 = plVar12[0xc];
      lVar3 = plVar12[0xd];
      lVar14 = plVar12[0xc2];
      if (lVar14 < 0) {
        lVar14 = 0;
      }
      lVar15 = plVar12[0xc1];
      if (lVar15 < 0) {
        lVar15 = 0;
      }
      lVar16 = plVar12[0xc4];
      if (lVar16 < 0) {
        lVar16 = 0;
      }
      lVar17 = plVar12[0xc3];
      if (lVar17 < 0) {
        lVar17 = 0;
      }
      lVar18 = plVar12[0xc5];
      if (lVar18 < 0) {
        lVar18 = 0;
      }
      lVar19 = plVar12[0xc6];
      lVar23 = plVar12[199];
      if (lVar19 < 0) {
        lVar19 = 0;
      }
      if (lVar23 < 0) {
        lVar23 = 0;
      }
      lVar24 = plVar12[200];
      if (lVar24 < 0) {
        lVar24 = 0;
      }
      lVar25 = plVar12[0xc9];
      lVar32 = plVar12[0xcb];
      if (lVar25 < 0) {
        lVar25 = 0;
      }
      if (lVar32 < 0) {
        lVar32 = 0;
      }
      lVar26 = plVar12[0xca];
      if (lVar26 < 0) {
        lVar26 = 0;
      }
      lVar27 = plVar12[0xcd];
      if (lVar27 < 0) {
        lVar27 = 0;
      }
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar34 = tpidr_el1;
      iVar5 = *(int *)(plVar12[8] + lVar34);
      iVar10 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar10 + -1;
      if ((iVar10 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff8008680010();
      }
      lVar34 = plVar12[0xce];
      if (lVar34 < 0) {
        lVar34 = 0;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff8008792c38,lVar3,lVar35 << 2,lVar29 << 2,lVar1 << 2,lVar31 << 2,
                 lVar14 << 2,lVar15 << 2,lVar16 << 2,lVar17 << 2,lVar18 << 2,lVar19 << 2,lVar2 << 2,
                 lVar33 << 2,lVar23 << 2,lVar24 << 2,lVar25 << 2,lVar32,lVar26 << 2,lVar27 << 2,
                 lVar11 << 2,iVar5 << 2,lVar34 << 2);
      FUN_ffffff80080fcfec(s_lowmem_reserve____ffffff8008792d98);
      plVar30 = plVar12 + 4;
      do {
        plVar36 = plVar30 + 1;
        FUN_ffffff80080fcfec(&DAT_ffffff8008792db0,*plVar30);
        plVar30 = plVar36;
      } while (plVar12 + 7 != plVar36);
      FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
    }
  }
  lVar11 = FUN_ffffff800811f5f0();
joined_r0xffffff8008109e9c:
  do {
    if (lVar11 == 0) {
      lVar11 = DAT_ffffff80089b84f0;
      if (DAT_ffffff80089b84f0 < 0) {
        lVar11 = 0;
      }
      FUN_ffffff80080fcfec(s__ld_total_pagecache_pages_ffffff8008792db8,lVar11);
      FUN_ffffff8008146678();
      return;
    }
    if (*(long *)(lVar11 + 0x60) != 0) {
      if (((param_1 & 1) != 0) && ((DAT_ffffff80089be820 & 1) == 0)) {
        lVar11 = FUN_ffffff800811f630(lVar11);
        goto joined_r0xffffff8008109e9c;
      }
      lVar35 = 0;
      FUN_ffffff80080fcfec(&DAT_ffffff8008792dd8,*(undefined8 *)(lVar11 + 0x68));
      uVar13 = FUN_ffffff8008683c10(lVar11 + 0x500);
      plVar12 = (long *)(lVar11 + 0x80);
      uVar22 = 0;
      do {
        lVar29 = plVar12[0xc];
        local_68[uVar22] = 0;
        local_58[uVar22] = lVar29;
        lVar35 = lVar35 + (lVar29 << (uVar22 & 0x3f));
        uVar28 = 0;
        plVar30 = plVar12;
        do {
          uVar7 = uVar28 & 0x1f;
          uVar28 = uVar28 + 1;
          bVar9 = plVar30 != (long *)*plVar30;
          plVar30 = plVar30 + 2;
          if (bVar9) {
            local_68[uVar22] = (byte)(1 << (ulong)uVar7) | local_68[uVar22];
          }
        } while (uVar28 != 6);
        uVar22 = uVar22 + 1;
        plVar12 = plVar12 + 0xd;
      } while (uVar22 != 0xb);
      uVar22 = 0;
      FUN_ffffff8008684008(lVar11 + 0x500,uVar13);
      do {
        lVar29 = local_58[uVar22];
        FUN_ffffff80080fcfec(&DAT_ffffff8008792de0,lVar29,4L << (uVar22 & 0x3f));
        if (lVar29 != 0) {
          bVar6 = local_68[uVar22];
          lVar29 = 0;
          puVar20 = local_70;
          do {
            puVar21 = puVar20;
            if (((int)(uint)bVar6 >> ((uint)lVar29 & 0x1f) & 1U) != 0) {
              puVar21 = puVar20 + 1;
              *puVar20 = (&DAT_ffffff80086a5d08)[lVar29];
            }
            lVar29 = lVar29 + 1;
            puVar20 = puVar21;
          } while (lVar29 != 6);
          *puVar21 = 0;
          FUN_ffffff80080fcfec(&DAT_ffffff8008792df0,local_70);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != 0xb);
      FUN_ffffff80080fcfec(&DAT_ffffff8008792df8,lVar35 * 4);
    }
    lVar11 = FUN_ffffff800811f630(lVar11);
  } while( true );
}

