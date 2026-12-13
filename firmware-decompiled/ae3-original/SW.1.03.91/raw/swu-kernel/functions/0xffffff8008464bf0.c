// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff8008464bf0
// address: 0xffffff8008464bf0
// body: available
// range: 0xffffff8008464bf0-0xffffff8008464c7b inclusive
// range: 0xffffff8008464c80-0xffffff8008464dcb inclusive
// range: 0xffffff8008464dd0-0xffffff8008464e7b inclusive
// range: 0xffffff8008464e80-0xffffff8008464f1b inclusive
// range: 0xffffff8008464f20-0xffffff8008465023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008464bf0(long *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  
  uVar11 = 0xffffffff;
  FUN_ffffff8008014090();
  uVar13 = 0;
  plVar3 = (long *)*param_1;
  lVar14 = *plVar3;
  uVar12 = *(uint *)(lVar14 + 0x3c);
  lVar10 = *(long *)(lVar14 + 0x98);
  do {
    lVar15 = plVar3[1];
    lVar7 = lVar15 + 0x90;
    uVar4 = FUN_ffffff8008683c10(lVar7);
    lVar9 = *(long *)(lVar15 + 0x98);
    iVar2 = *(int *)(lVar15 + 0xa0) + -1;
    if ((iVar2 < 1) || (uVar12 < *(uint *)(lVar9 + 4))) {
      uVar6 = 0;
LAB_ffffff8008464ca4:
      uVar1 = *(uint *)(lVar9 + uVar6);
      FUN_ffffff8008684008(lVar7,uVar4);
      iVar2 = *(int *)(lVar14 + 0xa0);
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = param_2 / uVar1;
      }
      if (iVar2 != 0) goto LAB_ffffff8008464cc0;
LAB_ffffff8008464ea0:
      iVar2 = FUN_ffffff800845fc80(lVar14,uVar5,0);
    }
    else {
      uVar6 = 0;
      do {
        uVar1 = (int)uVar6 + 2;
        uVar6 = (ulong)uVar1;
        if (iVar2 <= (int)uVar1) {
          uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
          goto LAB_ffffff8008464ca4;
        }
      } while (*(uint *)(lVar9 + ((long)(int)uVar1 + 1) * 4) <= uVar12);
      uVar1 = *(uint *)(lVar9 + (long)(int)uVar1 * 4);
      FUN_ffffff8008684008(lVar7,uVar4);
      iVar2 = *(int *)(lVar14 + 0xa0);
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = param_2 / uVar1;
      }
      if (iVar2 == 0) goto LAB_ffffff8008464ea0;
LAB_ffffff8008464cc0:
      lVar7 = *(long *)(lVar14 + 0x98);
      uVar1 = *(uint *)(lVar14 + 0x34);
      if (*(uint *)(lVar14 + 0x34) < uVar5) {
        uVar1 = uVar5;
      }
      if (*(uint *)(lVar14 + 0x38) < uVar1) {
        uVar1 = *(uint *)(lVar14 + 0x38);
      }
      if (iVar2 == 1) {
        uVar5 = *(uint *)(lVar7 + 8);
        lVar9 = lVar7 + -0xc;
        if (uVar5 != 0xfffffffe) {
          lVar15 = lVar7;
          do {
            if ((uVar5 != 0xffffffff) && (lVar9 = lVar15, uVar1 <= uVar5))
            goto LAB_ffffff8008464d14;
            uVar5 = *(uint *)(lVar15 + 0x14);
            lVar15 = lVar15 + 0xc;
          } while (uVar5 != 0xfffffffe);
        }
LAB_ffffff8008464ee8:
        iVar2 = (int)(lVar9 - lVar7 >> 2) * -0x55555555;
      }
      else {
        uVar5 = *(uint *)(lVar7 + 8);
        lVar8 = lVar7 + -0xc;
        lVar15 = lVar8;
        if (uVar5 != 0xfffffffe) {
          lVar9 = lVar7;
          do {
            if (uVar5 != 0xffffffff) {
              if (uVar1 == uVar5) goto LAB_ffffff8008464ee8;
              if (uVar5 <= uVar1) {
                if (lVar8 == lVar15) goto LAB_ffffff8008464ee8;
                break;
              }
              lVar15 = lVar9;
            }
            uVar5 = *(uint *)(lVar9 + 0x14);
            lVar9 = lVar9 + 0xc;
          } while (uVar5 != 0xfffffffe);
        }
LAB_ffffff8008464d14:
        iVar2 = (int)(lVar15 - lVar7 >> 2) * -0x55555555;
      }
    }
    uVar1 = *(uint *)(lVar10 + (long)iVar2 * 0xc + 8);
    if (uVar12 < uVar1) {
      uVar13 = uVar12;
      if (uVar11 <= uVar1) {
        uVar1 = uVar11 - 1;
        if (*(int *)(lVar14 + 0xa0) == 0) {
          iVar2 = FUN_ffffff800845fc80(lVar14,uVar1,1);
        }
        else {
          lVar7 = *(long *)(lVar14 + 0x98);
          uVar5 = *(uint *)(lVar14 + 0x34);
          if (*(uint *)(lVar14 + 0x34) < uVar1) {
            uVar5 = uVar1;
          }
          if (*(uint *)(lVar14 + 0x38) < uVar5) {
            uVar5 = *(uint *)(lVar14 + 0x38);
          }
          if (*(int *)(lVar14 + 0xa0) == 1) {
            uVar1 = *(uint *)(lVar7 + 8);
            lVar15 = lVar7 + -0xc;
            lVar9 = lVar15;
            if (uVar1 == 0xfffffffe) {
LAB_ffffff8008464f54:
              iVar2 = (int)(lVar9 - lVar7 >> 2);
            }
            else {
              lVar8 = lVar7;
              do {
                if (uVar1 != 0xffffffff) {
                  if (uVar5 == uVar1) goto LAB_ffffff8008464d9c;
                  if (uVar5 < uVar1) {
                    if (lVar15 == lVar9) goto LAB_ffffff8008464d9c;
                    goto LAB_ffffff8008464f54;
                  }
                  lVar9 = lVar8;
                }
                uVar1 = *(uint *)(lVar8 + 0x14);
                lVar8 = lVar8 + 0xc;
              } while (uVar1 != 0xfffffffe);
              iVar2 = (int)(lVar9 - lVar7 >> 2);
            }
            uVar1 = *(uint *)(lVar10 + (long)(iVar2 * -0x55555555) * 0xc + 8);
            if (uVar12 == uVar1) {
              return uVar11;
            }
            goto LAB_ffffff8008464db8;
          }
          uVar1 = *(uint *)(lVar7 + 8);
          lVar8 = lVar7 + -0xc;
          if (uVar1 != 0xfffffffe) {
            lVar9 = lVar7;
            do {
              if ((uVar1 != 0xffffffff) && (lVar8 = lVar9, uVar1 <= uVar5))
              goto LAB_ffffff8008464f54;
              uVar1 = *(uint *)(lVar9 + 0x14);
              lVar9 = lVar9 + 0xc;
            } while (uVar1 != 0xfffffffe);
          }
LAB_ffffff8008464d9c:
          iVar2 = (int)(lVar8 - lVar7 >> 2) * -0x55555555;
        }
        uVar1 = *(uint *)(lVar10 + (long)iVar2 * 0xc + 8);
        if (uVar12 == uVar1) {
          return uVar11;
        }
      }
LAB_ffffff8008464db8:
      uVar12 = uVar1;
    }
    else {
      if (uVar12 != uVar1) {
        if (uVar1 <= uVar13) {
          uVar11 = uVar13 + 1;
          if (*(int *)(lVar14 + 0xa0) == 0) {
            iVar2 = FUN_ffffff800845fc80(lVar14,uVar11,0);
          }
          else {
            lVar7 = *(long *)(lVar14 + 0x98);
            uVar1 = *(uint *)(lVar14 + 0x34);
            if (*(uint *)(lVar14 + 0x34) < uVar11) {
              uVar1 = uVar11;
            }
            if (*(uint *)(lVar14 + 0x38) < uVar1) {
              uVar1 = *(uint *)(lVar14 + 0x38);
            }
            if (*(int *)(lVar14 + 0xa0) == 1) {
              uVar11 = *(uint *)(lVar7 + 8);
              lVar9 = lVar7 + -0xc;
              if (uVar11 != 0xfffffffe) {
                lVar15 = lVar7;
                do {
                  if ((uVar11 != 0xffffffff) && (lVar9 = lVar15, uVar1 <= uVar11))
                  goto LAB_ffffff8008464e54;
                  uVar11 = *(uint *)(lVar15 + 0x14);
                  lVar15 = lVar15 + 0xc;
                } while (uVar11 != 0xfffffffe);
              }
LAB_ffffff8008464ff4:
              iVar2 = (int)(lVar9 - lVar7 >> 2) * -0x55555555;
            }
            else {
              uVar11 = *(uint *)(lVar7 + 8);
              lVar8 = lVar7 + -0xc;
              lVar15 = lVar8;
              if (uVar11 != 0xfffffffe) {
                lVar9 = lVar7;
                do {
                  if (uVar11 != 0xffffffff) {
                    if (uVar1 == uVar11) goto LAB_ffffff8008464ff4;
                    if (uVar11 <= uVar1) {
                      if (lVar8 == lVar15) goto LAB_ffffff8008464ff4;
                      break;
                    }
                    lVar15 = lVar9;
                  }
                  uVar11 = *(uint *)(lVar9 + 0x14);
                  lVar9 = lVar9 + 0xc;
                } while (uVar11 != 0xfffffffe);
              }
LAB_ffffff8008464e54:
              iVar2 = (int)(lVar15 - lVar7 >> 2) * -0x55555555;
            }
          }
          uVar1 = *(uint *)(lVar10 + (long)iVar2 * 0xc + 8);
          if (uVar12 == uVar1) {
            return uVar1;
          }
        }
        uVar11 = uVar12;
        goto LAB_ffffff8008464db8;
      }
      if (uVar12 == uVar1) {
        return uVar1;
      }
      uVar12 = uVar1;
    }
    plVar3 = (long *)*param_1;
  } while( true );
}

