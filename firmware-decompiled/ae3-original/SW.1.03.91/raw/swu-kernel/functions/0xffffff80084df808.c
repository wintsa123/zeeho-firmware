// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x428 处的操作。
// rea decompile_all
// name: FUN_ffffff80084df808
// address: 0xffffff80084df808
// body: available
// range: 0xffffff80084df808-0xffffff80084df93b inclusive
// range: 0xffffff80084df940-0xffffff80084df9fb inclusive
// range: 0xffffff80084dfa00-0xffffff80084dfa73 inclusive
// range: 0xffffff80084dfa78-0xffffff80084dfb03 inclusive
// range: 0xffffff80084dfb08-0xffffff80084dfc5b inclusive
// range: 0xffffff80084dfc60-0xffffff80084dfca3 inclusive
// range: 0xffffff80084dfca8-0xffffff80084dfd1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084df808(long param_1,long param_2,short param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  undefined4 *puVar9;
  uint *puVar11;
  uint *puVar10;
  long lVar12;
  undefined4 *extraout_x1;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  
  iVar4 = -1;
  FUN_ffffff8008014090();
  lVar16 = 0;
  uVar5 = (DAT_ffffff80089bda00 + 2) * 8;
  if (uVar5 < 0x80) {
    uVar5 = 0x80;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a6c290);
  lVar17 = *(long *)(param_1 + 0x428);
LAB_ffffff80084df890:
  do {
    uVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar4 + 1));
    iVar4 = (int)uVar6;
    puVar9 = &DAT_ffffff80089bda00;
    if (DAT_ffffff80089bda00 <= iVar4) goto LAB_ffffff80084dfa78;
    iVar1 = iVar4 + 0x3f;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    if ((*(ulong *)(param_2 + (long)(iVar1 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0) {
      if ((lVar16 == 0) && (lVar16 = FUN_ffffff8008150d68((long)(int)uVar5,0x24080c0), lVar16 == 0))
      {
        FUN_ffffff8008681908(&DAT_ffffff8008a6c290);
        return 0xfffffff4;
      }
      if (lVar17 == 0) {
LAB_ffffff80084dfa00:
        puVar7 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x80);
        if (puVar7 == (uint *)0x0) {
LAB_ffffff80084dfa18:
          iVar4 = -1;
          while( true ) {
            iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
            if (DAT_ffffff80089bda00 <= iVar4) break;
            lVar8 = *(long *)(lVar16 + ((long)iVar4 + 2) * 8);
            if (lVar17 == 0) {
              lVar12 = 0;
            }
            else {
              lVar12 = *(long *)(lVar17 + ((long)iVar4 + 2) * 8);
            }
            if (lVar8 != 0 && lVar12 != lVar8) {
              FUN_ffffff8008151e68();
            }
          }
          FUN_ffffff8008681908(&DAT_ffffff8008a6c290);
          FUN_ffffff8008151e68(lVar16);
          return 0xfffffff4;
        }
        *puVar7 = 0;
        puVar7[1] = 0x34;
      }
      else {
        puVar13 = *(uint **)(lVar17 + ((long)iVar4 + 2) * 8);
        if (puVar13 == (uint *)0x0) goto LAB_ffffff80084dfa00;
        uVar15 = *puVar13;
        if (uVar15 != 0) {
          if ((short)puVar13[6] != param_3) {
            uVar3 = 1;
            do {
              lVar8 = (long)(int)uVar3;
              if (uVar3 == uVar15) goto LAB_ffffff80084df988;
              uVar3 = uVar3 + 1;
            } while (*(short *)((long)puVar13 + lVar8 * 2 + 0x18) != param_3);
          }
LAB_ffffff80084df930:
          *(uint **)(lVar16 + ((long)iVar4 + 2) * 8) = puVar13;
          goto LAB_ffffff80084df890;
        }
        uVar15 = 0;
        uVar3 = 0;
LAB_ffffff80084df988:
        if (uVar3 < puVar13[1]) goto LAB_ffffff80084df930;
        uVar3 = puVar13[1] << 1;
        puVar7 = (uint *)FUN_ffffff8008150d68(((long)(int)uVar3 + 0xc) * 2,0x24080c0);
        if (puVar7 == (uint *)0x0) goto LAB_ffffff80084dfa18;
        if (uVar15 != 0) {
          puVar11 = puVar13 + 6;
          puVar14 = puVar7 + 6;
          do {
            puVar10 = (uint *)((long)puVar11 + 2);
            *(short *)puVar14 = (short)*puVar11;
            puVar11 = puVar10;
            puVar14 = (uint *)((long)puVar14 + 2);
          } while ((uint *)((long)puVar13 + ((ulong)(uVar15 - 1) + 0xd) * 2) != puVar10);
        }
        *puVar7 = uVar15;
        puVar7[1] = uVar3;
      }
      *(uint **)(lVar16 + ((long)iVar4 + 2) * 8) = puVar7;
    }
  } while( true );
code_r0xffffff80084dfaf0:
  if ((short)puVar13[6] != param_3) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (uVar3 == uVar15) break;
    } while (*(short *)((long)puVar13 + (long)(int)uVar3 * 2 + 0x18) != param_3);
    if (uVar3 == uVar15) {
      uVar3 = uVar15 + 1;
LAB_ffffff80084dfb30:
      *puVar13 = uVar3;
      *(short *)((long)puVar13 + (ulong)uVar15 * 2 + 0x18) = param_3;
    }
  }
  goto LAB_ffffff80084dfa8c;
LAB_ffffff80084dfa78:
  if (lVar16 == 0) {
    if (lVar17 == 0) goto LAB_ffffff80084dfc74;
    bVar2 = false;
  }
  else {
    uVar5 = 0xffffffff;
LAB_ffffff80084dfa8c:
    while (uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1)),
          (int)uVar5 < DAT_ffffff80089bda00) {
      uVar15 = uVar5 + 0x3f;
      if (-1 < (int)uVar5) {
        uVar15 = uVar5;
      }
      if (((*(ulong *)(param_2 + (long)((int)uVar15 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0) &&
         (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar15 >> 6] >> (uVar5 & 0x3f) & 1) != 0)) {
        puVar13 = *(uint **)(lVar16 + (long)(int)uVar5 * 8 + 0x10);
        uVar15 = *puVar13;
        if (uVar15 != 0) goto code_r0xffffff80084dfaf0;
        uVar3 = 1;
        goto LAB_ffffff80084dfb30;
      }
      if (lVar17 != 0) {
        *(undefined8 *)(lVar16 + ((long)(int)uVar5 + 2) * 8) =
             *(undefined8 *)(lVar17 + ((long)(int)uVar5 + 2) * 8);
      }
    }
    *(long *)(param_1 + 0x428) = lVar16;
    if (lVar17 != 0) {
      iVar4 = -1;
      while( true ) {
        iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
        if (DAT_ffffff80089bda00 <= iVar4) break;
        lVar8 = *(long *)(lVar17 + ((long)iVar4 + 2) * 8);
        if (*(long *)(lVar16 + ((long)iVar4 + 2) * 8) != lVar8 && lVar8 != 0) {
          FUN_ffffff800808c418(lVar8 + 8,8);
        }
      }
      FUN_ffffff800808c418(lVar17,0);
    }
    bVar2 = true;
    lVar17 = lVar16;
  }
  uVar5 = 0xffffffff;
  while( true ) {
    uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
    puVar9 = (undefined4 *)(ulong)uVar5;
    if (DAT_ffffff80089bda00 <= (int)uVar5) break;
    uVar15 = uVar5 + 0x3f;
    if (-1 < (int)uVar5) {
      uVar15 = uVar5;
    }
    if ((((*(ulong *)(param_2 + (long)((int)uVar15 >> 6) * 8) >> (ulong)(uVar5 & 0x3f) & 1) == 0) ||
        (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar15 >> 6] >> (ulong)(uVar5 & 0x3f) & 1) == 0)) &&
       (lVar16 = FUN_ffffff80084dc1c0(), lVar16 != 0)) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    *(undefined8 *)(param_1 + 0x428) = 0;
    FUN_ffffff800808c418(lVar17,0,param_3);
    puVar9 = extraout_x1;
  }
LAB_ffffff80084dfc74:
  FUN_ffffff8008681908(&DAT_ffffff8008a6c290,puVar9);
  return 0;
}

