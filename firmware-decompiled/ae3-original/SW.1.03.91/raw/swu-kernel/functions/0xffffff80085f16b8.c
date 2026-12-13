// 功能：功能未能确认；函数体调用了 FUN_ffffff80085f1660、FUN_ffffff80085f0398。
// rea decompile_all
// name: FUN_ffffff80085f16b8
// address: 0xffffff80085f16b8
// body: available
// range: 0xffffff80085f16b8-0xffffff80085f16f3 inclusive
// range: 0xffffff80085f16f8-0xffffff80085f199b inclusive
// range: 0xffffff80085f19a0-0xffffff80085f1c63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f16b8(long param_1)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  undefined4 uVar18;
  int local_4;
  
  lVar16 = param_1 + -0x868;
  FUN_ffffff8008014090();
  if (((uint)*(undefined8 *)(param_1 + 0x6a0) >> 0xb & 1) != 0) goto LAB_ffffff80085f16ec;
  if (((*(int *)(param_1 + 0x2c8) != 0) || (*(char *)(param_1 + -0x81d) != '\0')) &&
     ((*(int *)(param_1 + 0x2cc) != 0 || (*(char *)(param_1 + -0x81d) != '\x01')))) {
    if (*(char *)(param_1 + -0x274) == '\0') {
      iVar15 = *(int *)(param_1 + -0x25c);
      iVar17 = iVar15;
      if (((uint)(iVar15 == 0) & ((uint)(*(ulong *)(param_1 + 0x6a0) >> 10) & 1 ^ 1)) != 0) {
        FUN_ffffff80085f1660(lVar16);
        iVar17 = *(int *)(param_1 + -0x25c);
      }
      while (iVar10 = 0, iVar17 != 0) {
        lVar11 = FUN_ffffff80085f0398(lVar16,1,&local_4);
        if (lVar11 == 0) {
          iVar10 = *(int *)(param_1 + -0x25c);
          break;
        }
        plVar12 = *(long **)(lVar11 + 0x20);
        plVar1 = (long *)(lVar11 + 0x20);
        if (plVar1 == plVar12) {
          local_4 = local_4 + -1;
          iVar17 = *(int *)(param_1 + -0x25c);
        }
        else {
          uVar3 = *(uint *)(plVar12 + 0x12);
          iVar17 = local_4 + -1;
          bVar2 = local_4 != 0;
          local_4 = iVar17;
          if ((bVar2) && (plVar12 != (long *)0x0)) {
            while( true ) {
              lVar14 = FUN_ffffff80084c90d0(plVar1);
              FUN_ffffff80085f6bb0(*(undefined8 *)(lVar11 + 0x18),*(undefined1 *)(lVar14 + 0x29));
              FUN_ffffff80085f0bd8(lVar16,lVar14);
              lVar14 = DAT_ffffff80089b6a80;
              *(int *)(param_1 + -0x25c) = *(int *)(param_1 + -0x25c) + -1;
              *(long *)(param_1 + -0x230) = lVar14;
              *(int *)(lVar11 + 0x38) = *(int *)(lVar11 + 0x38) + 1;
              *(int *)(*(long *)(lVar11 + 0x18) + 0xbc) =
                   *(int *)(*(long *)(lVar11 + 0x18) + 0xbc) + 1;
              iVar17 = local_4 + -1;
              bVar2 = local_4 == 0;
              local_4 = iVar17;
              if (bVar2) break;
              plVar12 = (long *)*plVar1;
              if ((plVar1 == plVar12 || plVar12 == (long *)0x0) ||
                 (*(uint *)(plVar12 + 0x12) < uVar3)) break;
            }
          }
          iVar17 = *(int *)(param_1 + -0x25c);
        }
      }
      if (iVar15 != iVar10) {
        FUN_ffffff80085f0268(lVar16,1);
      }
    }
    else if (*(char *)(param_1 + -0x274) == '\x01') {
      sVar4 = *(short *)(param_1 + -0x232);
      sVar6 = sVar4;
      if (((uint)(sVar4 == 0) & ((uint)(*(ulong *)(param_1 + 0x6a0) >> 10) & 1 ^ 1)) != 0) {
        FUN_ffffff80085f1660(lVar16);
        sVar6 = *(short *)(param_1 + -0x232);
      }
      uVar18 = 0x81;
      if (*(char *)(param_1 + -0x81d) != '\x01') {
        uVar18 = 1;
      }
      while (sVar9 = 0, sVar6 != 0) {
        lVar11 = FUN_ffffff80085f0398(lVar16,uVar18,&local_4);
        if (lVar11 == 0) {
          sVar9 = *(short *)(param_1 + -0x232);
          break;
        }
        plVar12 = *(long **)(lVar11 + 0x20);
        plVar1 = (long *)(lVar11 + 0x20);
        if (((plVar1 != plVar12) && (uVar3 = *(uint *)(plVar12 + 0x12), 0 < local_4)) &&
           (plVar12 != (long *)0x0)) {
          do {
            lVar14 = FUN_ffffff80084c90d0(plVar1);
            uVar5 = *(ushort *)(param_1 + -0x238);
            uVar8 = 0;
            if (uVar5 != 0) {
              uVar8 = (*(int *)(lVar14 + 0x78) + -5 + (uint)uVar5) / (uint)uVar5;
            }
            if ((int)(uint)*(ushort *)(param_1 + -0x232) < (int)uVar8) goto LAB_ffffff80085f1744;
            FUN_ffffff80085f6bb0(*(undefined8 *)(lVar11 + 0x18),*(undefined1 *)(lVar14 + 0x29));
            FUN_ffffff80085f0bd8(lVar16,lVar14);
            lVar14 = DAT_ffffff80089b6a80;
            local_4 = local_4 - uVar8;
            *(short *)(param_1 + -0x232) = *(short *)(param_1 + -0x232) - (short)uVar8;
            *(long *)(param_1 + -0x230) = lVar14;
            *(uint *)(lVar11 + 0x38) = *(int *)(lVar11 + 0x38) + uVar8;
            *(uint *)(*(long *)(lVar11 + 0x18) + 0xbc) =
                 *(int *)(*(long *)(lVar11 + 0x18) + 0xbc) + uVar8;
          } while (((0 < local_4) &&
                   (plVar12 = (long *)*plVar1, plVar12 != (long *)0x0 && plVar1 != plVar12)) &&
                  (uVar3 <= *(uint *)(plVar12 + 0x12)));
        }
        sVar6 = *(short *)(param_1 + -0x232);
      }
      if (sVar4 != sVar9) {
        FUN_ffffff80085f0268(lVar16,uVar18);
      }
    }
  }
LAB_ffffff80085f1744:
  if (*(int *)(param_1 + 0x2d0) != 0) {
    while ((*(int *)(param_1 + -600) != 0 &&
           (lVar11 = FUN_ffffff80085f05c0(lVar16,0,&local_4), lVar11 != 0))) {
      while ((iVar15 = local_4 + -1, bVar2 = local_4 != 0, local_4 = iVar15, bVar2 &&
             (lVar14 = FUN_ffffff80084c90d0(lVar11 + 0xc0), lVar14 != 0))) {
        FUN_ffffff80085f0bd8(lVar16,lVar14);
        iVar15 = *(int *)(lVar11 + 0xbc) + 1;
        if (iVar15 == -1) {
          iVar15 = 0;
        }
        *(int *)(lVar11 + 0xbc) = iVar15;
      }
    }
    if (*(int *)(param_1 + 0x2d0) != 0) {
      while ((*(int *)(param_1 + -600) != 0 &&
             (lVar11 = FUN_ffffff80085f05c0(lVar16,2,&local_4), lVar11 != 0))) {
        while ((iVar15 = local_4 + -1, bVar2 = local_4 != 0, local_4 = iVar15, bVar2 &&
               (lVar14 = FUN_ffffff80084c90d0(lVar11 + 0xc0), lVar14 != 0))) {
          FUN_ffffff80085f0bd8(lVar16,lVar14);
          iVar15 = *(int *)(lVar11 + 0xbc) + 1;
          if (iVar15 == -1) {
            iVar15 = 0;
          }
          *(int *)(lVar11 + 0xbc) = iVar15;
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x2d4) == 0) goto LAB_ffffff80085f16ec;
  if ((((uint)*(undefined8 *)(param_1 + 0x6a0) >> 10 & 1) == 0) && (*(int *)(param_1 + -0x254) == 0)
     ) {
    if (*(int *)(param_1 + -0x23c) == 0) goto LAB_ffffff80085f1b00;
    if ((*(long *)(param_1 + -0x220) + 0x2bf2) - DAT_ffffff80089b6a80 < 0) {
      FUN_ffffff80085f0b20(lVar16,0xffffff80);
      goto LAB_ffffff80085f1764;
    }
    iVar17 = 0;
    iVar15 = 0;
    iVar10 = 0;
LAB_ffffff80085f1834:
    *(int *)(param_1 + -0x254) = iVar10;
  }
  else {
LAB_ffffff80085f1764:
    if (*(int *)(param_1 + -0x23c) == 0) {
LAB_ffffff80085f1b00:
      iVar15 = *(int *)(param_1 + -0x25c);
      iVar17 = 0;
      iVar10 = 0;
      if (iVar15 != 0) goto LAB_ffffff80085f1774;
    }
    else {
      iVar15 = *(int *)(param_1 + -0x254);
      if (iVar15 == 0) {
        iVar17 = 0;
        iVar10 = 0;
        goto LAB_ffffff80085f1834;
      }
LAB_ffffff80085f1774:
      iVar10 = iVar15;
      do {
        do {
          while( true ) {
            lVar11 = FUN_ffffff80085f0398(lVar16,0xffffff80,&local_4);
            iVar17 = iVar10;
            if (lVar11 == 0) goto LAB_ffffff80085f182c;
            plVar12 = *(long **)(lVar11 + 0x20);
            plVar1 = (long *)(lVar11 + 0x20);
            if (plVar1 != plVar12) break;
            local_4 = local_4 + -1;
          }
          uVar3 = *(uint *)(plVar12 + 0x12);
          iVar7 = local_4 + -1;
          bVar2 = local_4 == 0;
          local_4 = iVar7;
        } while ((bVar2) || (plVar12 == (long *)0x0));
        while( true ) {
          iVar17 = iVar17 + -1;
          uVar13 = FUN_ffffff80084c90d0(plVar1);
          FUN_ffffff80085f0bd8(lVar16,uVar13);
          *(long *)(param_1 + -0x220) = DAT_ffffff80089b6a80;
          *(int *)(lVar11 + 0x38) = *(int *)(lVar11 + 0x38) + 1;
          *(int *)(*(long *)(lVar11 + 0x18) + 0xbc) = *(int *)(*(long *)(lVar11 + 0x18) + 0xbc) + 1;
          iVar7 = local_4 + -1;
          if (local_4 == 0) break;
          plVar12 = (long *)*plVar1;
          if ((plVar1 == plVar12 || plVar12 == (long *)0x0) ||
             (local_4 = iVar7, *(uint *)(plVar12 + 0x12) < uVar3)) break;
        }
        iVar10 = iVar17;
        local_4 = iVar7;
      } while (iVar17 != 0);
      iVar10 = 0;
LAB_ffffff80085f182c:
      if (*(int *)(param_1 + -0x23c) != 0) goto LAB_ffffff80085f1834;
    }
    *(int *)(param_1 + -0x25c) = iVar10;
  }
  if (iVar15 != iVar17) {
    FUN_ffffff80085f0268(lVar16,0xffffff80);
  }
LAB_ffffff80085f16ec:
  while (lVar11 = FUN_ffffff80084c90d0(param_1 + 0x198), lVar11 != 0) {
    FUN_ffffff80085f0bd8(lVar16,lVar11);
  }
  return;
}

