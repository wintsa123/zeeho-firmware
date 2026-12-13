// 功能：功能未能确认；可见将 0 写入 lVar11 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff8008636228
// address: 0xffffff8008636228
// body: available
// range: 0xffffff8008636228-0xffffff80086362e3 inclusive
// range: 0xffffff80086362e8-0xffffff80086364fb inclusive
// range: 0xffffff8008636500-0xffffff800863666b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008636228(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *local_20;
  undefined8 *local_10;
  
  FUN_ffffff8008014090();
  lVar2 = DAT_ffffff8008a789d0;
  uVar6 = *(uint *)(param_1 + 0x38);
  if ((uVar6 & 0x80) == 0 && DAT_ffffff8008a789d0 != 0) {
    if (param_2 == 0) {
      if ((uVar6 & 1) != 0) goto LAB_ffffff8008636558;
      uVar5 = *(uint *)(param_1 + 0x38);
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x38);
    }
    if (((((uVar5 & 3) != 2) || (*(long *)(param_1 + 0x118) != 0 || param_2 == 3)) ||
        ((*(char *)(DAT_ffffff8008a789d0 + 0x1c) == '0' &&
         (*(char *)(DAT_ffffff8008a789d0 + 0x1d) == '0')))) &&
       ((*(int *)(DAT_ffffff8008a789d0 + 0x14) != 1 || (*(int *)(DAT_ffffff8008a789d0 + 0x18) != 1))
       )) {
      *(undefined4 *)(DAT_ffffff8008a789d0 + 0x20) = *(undefined4 *)(_DAT_ffffff8008adccc8 + 0x18);
      local_10 = (undefined8 *)(param_1 + 0xf8);
      do {
        plVar12 = (long *)*local_10;
        if ((plVar12 != (long *)0x0) && (*(int *)((long)plVar12 + 0x14) != 0)) {
          uVar10 = 0;
          do {
            while( true ) {
              lVar3 = DAT_ffffff8008a789d0;
              lVar11 = *plVar12 + uVar10 * 0x40;
              lVar7 = FUN_ffffff800862fa00(*(undefined4 *)(DAT_ffffff8008a789d0 + 0x10));
              uVar6 = *(uint *)(lVar11 + 0x1c);
              uVar8 = FUN_ffffff8008635d38(param_1,(uint)*(ushort *)(lVar11 + 4) * 1000);
              if (uVar8 < 0xfffffffffffff001) break;
              if ((param_2 != 3) || (uVar8 != 0xffffffffffffffde)) {
                if ((*(int *)(lVar3 + 0x14) == 2) &&
                   ((lVar7 != 0 && param_1 == lVar7 && ((*(uint *)(lVar7 + 0x38) >> 1 & 1) != 0))))
                {
                  uVar6 = *(uint *)(lVar11 + 0x1c) | 1;
                  *(uint *)(lVar11 + 8) = uVar6;
                  *(uint *)(lVar11 + 0x1c) = uVar6;
                }
                else {
                  *(uint *)(lVar11 + 8) = *(uint *)(lVar11 + 8) | 1;
                }
              }
LAB_ffffff80086363a0:
              uVar6 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar6;
              if (*(uint *)((long)plVar12 + 0x14) <= uVar6) goto LAB_ffffff80086364b0;
            }
            if (((*(uint *)(DAT_ffffff8008a789d0 + 0x14) & 0xfffffffd) == 1) ||
               (*(long *)(param_1 + 0x118) == 0)) {
              uVar5 = FUN_ffffff80086360f8(_DAT_ffffff8008adccc8,uVar8,*(undefined2 *)(lVar11 + 4));
              iVar1 = *(int *)(lVar3 + 0x14);
            }
            else {
              uVar5 = FUN_ffffff80086360f8
                                (*(long *)(param_1 + 0x118),uVar8,*(undefined2 *)(lVar11 + 4));
              iVar1 = *(int *)(lVar3 + 0x14);
            }
            if (((iVar1 != 2) || (lVar7 == 0 || param_1 != lVar7)) ||
               ((*(uint *)(lVar7 + 0x38) >> 1 & 1) == 0)) {
              *(undefined1 *)(lVar11 + 0x18) = 0;
              *(undefined4 *)(lVar11 + 0x28) = 0;
              *(undefined8 *)(lVar11 + 0x30) = DAT_ffffff80089b6a80;
              uVar4 = FUN_ffffff8008634e20(*(undefined4 *)(uVar8 + 0x14));
              uVar4 = uVar6 | uVar5 | uVar4;
              *(uint *)(lVar11 + 8) = uVar4;
              uVar6 = *(uint *)(uVar8 + 0xc) / 100;
              if ((int)*(uint *)(lVar11 + 0x20) < (int)uVar6) {
                uVar6 = *(uint *)(lVar11 + 0x20);
              }
              *(uint *)(lVar11 + 0xc) = uVar6;
              uVar6 = *(uint *)(uVar8 + 0x10) / 100;
              *(uint *)(lVar11 + 0x14) = uVar6;
              if ((uVar4 >> 3 & 1) != 0) {
                iVar1 = 60000;
                if (*(int *)(uVar8 + 0x18) != 0) {
                  iVar1 = *(int *)(uVar8 + 0x18);
                }
                *(int *)(lVar11 + 0x38) = iVar1;
              }
              uVar5 = *(uint *)(lVar11 + 0x24);
              if ((uVar5 == 0) || ((param_2 == 3 && ((*(uint *)(param_1 + 0x38) >> 3 & 1) != 0)))) {
                *(uint *)(lVar11 + 0x10) = uVar6;
              }
              else {
                if ((int)uVar5 < (int)uVar6) {
                  uVar6 = uVar5;
                }
                *(uint *)(lVar11 + 0x10) = uVar6;
              }
              goto LAB_ffffff80086363a0;
            }
            uVar6 = FUN_ffffff8008634e20(*(undefined4 *)(uVar8 + 0x14));
            uVar5 = uVar5 | uVar6;
            *(uint *)(lVar11 + 8) = uVar5;
            *(uint *)(lVar11 + 0x1c) = uVar5;
            uVar6 = *(uint *)(uVar8 + 0xc) / 100;
            *(uint *)(lVar11 + 0xc) = uVar6;
            *(uint *)(lVar11 + 0x20) = uVar6;
            uVar6 = *(uint *)(uVar8 + 0x10) / 100;
            *(uint *)(lVar11 + 0x10) = uVar6;
            *(uint *)(lVar11 + 0x14) = uVar6;
            *(uint *)(lVar11 + 0x24) = uVar6;
            if ((uVar5 >> 3 & 1) == 0) goto LAB_ffffff80086363a0;
            *(undefined4 *)(lVar11 + 0x38) = 60000;
            if (*(int *)(uVar8 + 0x18) == 0) goto LAB_ffffff80086363a0;
            *(int *)(lVar11 + 0x38) = *(int *)(uVar8 + 0x18);
            uVar6 = (int)uVar10 + 1;
            uVar10 = (ulong)uVar6;
          } while (uVar6 < *(uint *)((long)plVar12 + 0x14));
        }
LAB_ffffff80086364b0:
        local_10 = local_10 + 1;
      } while ((undefined8 *)(param_1 + 0x110) != local_10);
      puVar9 = DAT_ffffff8008a78ab0;
      if (DAT_ffffff8008a789d0 != 0) {
        for (; (undefined8 **)puVar9 != &DAT_ffffff8008a78ab0; puVar9 = (undefined8 *)*puVar9) {
          uVar10 = (ulong)*(uint *)(puVar9 + 2);
          lVar11 = *(long *)(param_1 + uVar10 * 8 + 0xf8);
          if ((lVar11 != 0) && (*(int *)(lVar11 + 0x14) != 0)) {
            uVar6 = 0;
            while( true ) {
              FUN_ffffff8008635c28(param_1,uVar6,uVar10,*(undefined2 *)((long)puVar9 + 0x14));
              if (*(uint *)(lVar11 + 0x14) <= uVar6 + 1) break;
              uVar10 = (ulong)*(uint *)(puVar9 + 2);
              uVar6 = uVar6 + 1;
            }
          }
        }
      }
      local_20 = (undefined8 *)(param_1 + 0xf8);
      if (param_1 != 0) {
        do {
          puVar9 = local_20 + 1;
          FUN_ffffff8008635000(param_1,*local_20);
          local_20 = puVar9;
        } while ((undefined8 *)(param_1 + 0x110) != puVar9);
      }
      goto LAB_ffffff8008636558;
    }
  }
  if (param_2 != 0) {
    return;
  }
  if ((uVar6 & 1) == 0) {
    return;
  }
LAB_ffffff8008636558:
  if (*(code **)(param_1 + 0x110) != (code *)0x0) {
    (**(code **)(param_1 + 0x110))(param_1,lVar2);
  }
  return;
}

