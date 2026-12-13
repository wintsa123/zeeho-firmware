// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082629d0
// address: 0xffffff80082629d0
// body: available
// range: 0xffffff80082629d0-0xffffff8008262e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082629d0(long param_1,ulong param_2,int param_3,uint param_4)

{
  ulong *puVar1;
  long *plVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  int iVar17;
  
  FUN_ffffff8008014090();
  uVar7 = *(uint *)(param_1 + 0x10);
  if ((int)uVar7 < 0) {
    return 1;
  }
  if (uVar7 != 0) {
    lVar5 = param_2 + (long)param_3;
    param_2 = param_2 >> ((ulong)uVar7 & 0x3f);
    param_3 = (int)((ulong)(lVar5 + ((1 << (ulong)(uVar7 & 0x1f)) + -1)) >> ((ulong)uVar7 & 0x3f)) -
              (int)param_2;
  }
  uVar4 = FUN_ffffff8008683c10(param_1 + 0x28);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  DataMemoryBarrier(2,2);
  uVar7 = *(uint *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x18);
  uVar13 = uVar7;
  uVar15 = 0;
  while (1 < (int)(uVar13 - uVar15)) {
    uVar14 = (int)(uVar15 + uVar13) / 2;
    uVar3 = uVar14;
    if (param_2 < (*(ulong *)(lVar5 + (long)(int)uVar14 * 8) >> 9 & 0x3fffffffffffff)) {
      uVar3 = uVar15;
      uVar13 = uVar14;
    }
    uVar15 = uVar3;
  }
  if ((int)uVar15 < (int)uVar13) {
    lVar12 = (long)(int)uVar15;
    uVar8 = *(ulong *)(lVar5 + lVar12 * 8);
    uVar11 = uVar8 >> 9 & 0x3fffffffffffff;
    if (param_2 < uVar11) {
      uVar13 = uVar15;
      goto LAB_ffffff8008262a94;
    }
    uVar9 = (uVar8 & 0x1ff) + 1 + uVar11;
    if (uVar9 < param_2) goto LAB_ffffff8008262a94;
    if (param_2 == uVar11) {
      param_2 = uVar11 + (long)param_3;
      uVar3 = param_4;
      if (param_2 < uVar9) goto LAB_ffffff8008262d18;
    }
    else {
      param_2 = param_2 + (long)param_3;
LAB_ffffff8008262d18:
      uVar3 = (uint)(param_4 != 0) & (uint)(uVar8 >> 0x3f);
    }
    if (uVar9 < param_2) {
      uVar9 = param_2;
    }
    uVar14 = uVar13;
    if (0x200 < uVar9 - uVar11) {
      if ((uVar8 & 0x1ff) != 0x1ff) {
        uVar8 = 0;
        if (uVar3 != 0) {
          uVar8 = 0x8000000000000000;
        }
        *(ulong *)(lVar5 + lVar12 * 8) = uVar11 << 9 | 0x1ff | uVar8;
        uVar7 = *(uint *)(param_1 + 8);
      }
      param_2 = uVar11 + 0x200;
      param_3 = (int)uVar9 - (int)param_2;
      if (param_3 == 0) goto LAB_ffffff8008262b24;
      goto LAB_ffffff8008262a9c;
    }
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = 0x8000000000000000;
    }
    *(ulong *)(lVar5 + lVar12 * 8) = uVar8 | (uVar9 - uVar11) - 1 | uVar11 << 9;
    uVar7 = *(uint *)(param_1 + 8);
    param_2 = uVar9;
  }
  else {
LAB_ffffff8008262a94:
    uVar14 = uVar13;
    if (param_3 != 0) {
LAB_ffffff8008262a9c:
      uVar15 = uVar13;
      if ((int)uVar13 < (int)uVar7) {
        lVar12 = (long)(int)uVar13;
        uVar8 = param_2 + (long)param_3;
        uVar9 = *(ulong *)(lVar5 + lVar12 * 8);
        uVar11 = uVar9 >> 9 & 0x3fffffffffffff;
        if (uVar11 <= uVar8) {
          uVar11 = (uVar9 & 0x1ff) + 1 + uVar11;
          uVar7 = param_4;
          if (uVar8 < uVar11) {
            uVar7 = (uint)(param_4 != 0) & (uint)(uVar9 >> 0x3f);
            uVar8 = uVar11;
          }
          if (uVar8 - param_2 < 0x201) {
            uVar11 = 0;
            if (uVar7 != 0) {
              uVar11 = 0x8000000000000000;
            }
            *(ulong *)(lVar5 + lVar12 * 8) = uVar11 | (uVar8 - param_2) - 1 | param_2 << 9;
            param_2 = uVar8;
          }
          else {
            uVar9 = param_2 << 9;
            uVar11 = 0;
            if (uVar7 != 0) {
              uVar11 = 0x8000000000000000;
            }
            param_2 = param_2 + 0x200;
            param_3 = (int)uVar8 - (int)param_2;
            *(ulong *)(lVar5 + lVar12 * 8) = uVar9 | 0x1ff | uVar11;
            uVar15 = uVar13 + 1;
            if (param_3 != 0) {
              uVar7 = *(uint *)(param_1 + 8);
              goto LAB_ffffff8008262c18;
            }
          }
          uVar7 = *(uint *)(param_1 + 8);
          uVar14 = uVar13 + 1;
          uVar15 = uVar13;
          goto LAB_ffffff8008262b24;
        }
      }
LAB_ffffff8008262c18:
      if (uVar7 < 0x200) {
        uVar8 = 0x8000000000000000;
        if (param_4 == 0) {
          uVar8 = 0;
        }
        lVar10 = ((long)(int)uVar15 + 1) * 8;
        lVar12 = lVar5 + lVar10;
        puVar1 = (ulong *)(lVar5 + lVar10 + -8);
        do {
          lVar12 = FUN_ffffff8008270480(lVar12,puVar1,(long)(int)((uVar7 - uVar15) * 8));
          iVar17 = param_3;
          if (0x200 < param_3) {
            iVar17 = 0x200;
          }
          uVar11 = param_2 << 9;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
          param_3 = param_3 - iVar17;
          param_2 = param_2 + (long)iVar17;
          *puVar1 = uVar8 | uVar11 | (long)(iVar17 + -1);
          if (param_3 == 0) goto LAB_ffffff8008262b70;
          uVar7 = *(uint *)(param_1 + 8);
        } while (uVar7 < 0x200);
      }
      uVar16 = 1;
      *(undefined4 *)(param_1 + 0x20) = 1;
      goto joined_r0xffffff8008262cb0;
    }
  }
LAB_ffffff8008262b24:
  if ((int)uVar14 < (int)uVar7) {
    uVar9 = *(ulong *)(lVar5 + (long)(int)uVar14 * 8);
    lVar12 = (long)(int)uVar14 * 8;
    uVar11 = *(ulong *)(lVar5 + (long)(int)uVar15 * 8);
    uVar8 = uVar9 >> 9 & 0x3fffffffffffff;
    iVar17 = ((uint)uVar11 & 0x1ff) + ((uint)uVar9 & 0x1ff) + 2 + ((int)uVar8 - (int)param_2);
    if (uVar8 <= param_2 && iVar17 < 0x200) {
      if (((long)uVar11 < 0) && ((long)uVar9 < 0)) {
        uVar8 = uVar11 & 0x7ffffffffffffe00 | (long)(iVar17 + -1);
        uVar11 = 0x8000000000000000;
      }
      else {
        uVar8 = (long)(iVar17 + -1) | uVar11 & 0x7ffffffffffffe00;
        uVar11 = 0;
      }
      *(ulong *)(lVar5 + (long)(int)uVar15 * 8) = uVar11 | uVar8;
      FUN_ffffff8008270480
                (lVar5 + lVar12,lVar5 + lVar12 + 8,
                 (long)(int)(((*(int *)(param_1 + 8) - uVar14) + -1) * 8));
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
  }
LAB_ffffff8008262b70:
  uVar16 = 0;
  *(undefined4 *)(param_1 + 0x20) = 1;
joined_r0xffffff8008262cb0:
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(param_1 + 8) < 1) {
LAB_ffffff8008262cf0:
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      plVar6 = *(long **)(param_1 + 0x18);
      if (*plVar6 < 0) {
        plVar2 = plVar6 + (*(int *)(param_1 + 8) - 1);
        do {
          if (plVar2 == plVar6) goto LAB_ffffff8008262cf0;
          plVar6 = plVar6 + 1;
        } while (*plVar6 < 0);
      }
    }
  }
  DataMemoryBarrier(2,2);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  FUN_ffffff8008684008(param_1 + 0x28,uVar4);
  return uVar16;
}

