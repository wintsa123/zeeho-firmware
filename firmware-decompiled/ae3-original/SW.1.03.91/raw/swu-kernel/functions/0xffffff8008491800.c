// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008491800
// address: 0xffffff8008491800
// body: available
// range: 0xffffff8008491800-0xffffff800849187b inclusive
// range: 0xffffff8008491880-0xffffff80084918e3 inclusive
// range: 0xffffff80084918e8-0xffffff800849192b inclusive
// range: 0xffffff8008491930-0xffffff8008491c17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008491bdc) */

undefined4 FUN_ffffff8008491800(int *param_1,long param_2,int param_3,int *param_4)

{
  uint *puVar1;
  ulong uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if (param_3 == -0x7ffbaad0) {
    lVar12 = sp_el0;
    bVar7 = (int *)0xfffffffffffffffb < param_4;
    piVar3 = param_4 + 1;
    uVar2 = 0;
    if (!bVar7 || piVar3 == (int *)0x0) {
      uVar2 = *(ulong *)(lVar12 + 8);
    }
    if (bVar7) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar7) ||
        piVar3 == (int *)(uVar2 + !bVar7)) {
      piVar3 = param_4;
      if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar3 = (int *)0x0;
      }
      iVar4 = *piVar3;
      FUN_ffffff8008681820(&DAT_ffffff8008a66c28);
      puVar10 = DAT_ffffff8008a66c50;
      if ((undefined8 **)DAT_ffffff8008a66c50 != &DAT_ffffff8008a66c50) {
        do {
          if ((param_1 == (int *)puVar10[-1]) && (iVar11 = *(int *)(puVar10 + 2), iVar4 < iVar11))
          goto LAB_ffffff8008491b88;
        } while ((*(int *)puVar10[-1] <= *param_1) &&
                (puVar10 = (undefined8 *)*puVar10, (undefined8 **)puVar10 != &DAT_ffffff8008a66c50))
        ;
      }
      iVar11 = -1;
LAB_ffffff8008491b88:
      FUN_ffffff8008681908(&DAT_ffffff8008a66c28);
      lVar12 = sp_el0;
      bVar7 = (int *)0xfffffffffffffffb < param_4;
      piVar3 = param_4 + 1;
      uVar2 = 0;
      if (!bVar7 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar12 + 8);
      }
      if (bVar7) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar7) ||
          piVar3 == (int *)(uVar2 + !bVar7)) {
        if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (int *)0x0;
        }
        *param_4 = iVar11;
        return 0;
      }
    }
  }
  else if (param_3 == -0x3edfaacf) {
    lVar12 = sp_el0;
    bVar7 = (int *)0xfffffffffffffffb < param_4;
    piVar3 = param_4 + 1;
    uVar2 = 0;
    if (!bVar7 || piVar3 == (int *)0x0) {
      uVar2 = *(ulong *)(lVar12 + 8);
    }
    if (bVar7) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar7) ||
        piVar3 == (int *)(uVar2 + !bVar7)) {
      piVar3 = param_4;
      if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar3 = (int *)0x0;
      }
      iVar4 = *piVar3;
      puVar1 = (uint *)(param_4 + 2);
      bVar7 = (uint *)0xfffffffffffffffb < puVar1;
      piVar3 = param_4 + 3;
      uVar2 = 0;
      if (!bVar7 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar12 + 8);
      }
      if (bVar7) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar7) ||
          piVar3 == (int *)(uVar2 + !bVar7)) {
        if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (uint *)0x0;
        }
        uVar5 = *puVar1;
        if (1 < uVar5) {
          return 0xffffffea;
        }
        puVar1 = (uint *)(param_4 + 1);
        uVar5 = uVar5 & -(uint)(uVar5 < 2);
        bVar7 = (uint *)0xfffffffffffffffb < puVar1;
        piVar3 = param_4 + 2;
        uVar2 = 0;
        if (!bVar7 || piVar3 == (int *)0x0) {
          uVar2 = *(ulong *)(lVar12 + 8);
        }
        if (bVar7) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar7) ||
            piVar3 == (int *)(uVar2 + !bVar7)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (uint *)0x0;
          }
          uVar6 = *puVar1;
          FUN_ffffff8008681820(&DAT_ffffff8008a66c28);
          puVar10 = DAT_ffffff8008a66c50;
          if ((undefined8 **)DAT_ffffff8008a66c50 != &DAT_ffffff8008a66c50) {
            do {
              puVar9 = puVar10 + -1;
              if ((param_1 == (int *)*puVar9) && (iVar4 == *(int *)(puVar10 + 2))) {
                uVar8 = 0xfffffffa;
                if (puVar9 == (undefined8 *)0x0) goto LAB_ffffff8008491ae0;
                uVar8 = 0xfffffffe;
                if (((*(uint *)(puVar9 + (long)(int)uVar5 * 0x5d + 0x19) == 0) ||
                    (uVar8 = 0xfffffffa, *(uint *)(puVar9 + (long)(int)uVar5 * 0x5d + 0x19) <= uVar6
                    )) || (lVar12 = puVar9[(long)(int)uVar5 * 0x5d + 0x1a], lVar12 == 0))
                goto LAB_ffffff8008491ae0;
                uVar5 = *(uint *)(lVar12 + 0x18);
                goto joined_r0xffffff8008491ac0;
              }
              puVar10 = (undefined8 *)*puVar10;
            } while ((undefined8 **)puVar10 != &DAT_ffffff8008a66c50);
          }
LAB_ffffff8008491adc:
          uVar8 = 0xfffffffa;
          goto LAB_ffffff8008491ae0;
        }
      }
    }
  }
  else {
    if (param_3 != 0x40045532) {
      return 0xfffffdfd;
    }
    lVar12 = sp_el0;
    bVar7 = (int *)0xfffffffffffffffb < param_4;
    piVar3 = param_4 + 1;
    uVar2 = 0;
    if (!bVar7 || piVar3 == (int *)0x0) {
      uVar2 = *(ulong *)(lVar12 + 8);
    }
    if (bVar7) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar7) ||
        piVar3 == (int *)(uVar2 + !bVar7)) {
      if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (int *)0x0;
      }
      *(int *)(param_2 + 0x20) = *param_4;
      return 0;
    }
  }
  return 0xfffffff2;
joined_r0xffffff8008491ac0:
  if (uVar6 == uVar5) goto LAB_ffffff8008491be8;
  lVar12 = *(long *)(lVar12 + 0x130);
  if (lVar12 == 0) goto LAB_ffffff8008491adc;
  uVar5 = *(uint *)(lVar12 + 0x18);
  goto joined_r0xffffff8008491ac0;
LAB_ffffff8008491be8:
  FUN_ffffff8008681820(puVar10 + 0xd0);
  uVar8 = FUN_ffffff80084971e0(lVar12,param_4);
  FUN_ffffff8008681908(puVar10 + 0xd0);
LAB_ffffff8008491ae0:
  FUN_ffffff8008681908(&DAT_ffffff8008a66c28);
  return uVar8;
}

