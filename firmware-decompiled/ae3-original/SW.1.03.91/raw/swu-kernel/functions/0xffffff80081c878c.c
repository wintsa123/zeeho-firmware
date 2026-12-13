// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081c878c
// address: 0xffffff80081c878c
// body: available
// range: 0xffffff80081c878c-0xffffff80081c88a3 inclusive
// range: 0xffffff80081c88a8-0xffffff80081c88b3 inclusive
// range: 0xffffff80081c88b8-0xffffff80081c896b inclusive
// range: 0xffffff80081c8970-0xffffff80081c897b inclusive
// range: 0xffffff80081c8980-0xffffff80081c8a03 inclusive
// range: 0xffffff80081c8a08-0xffffff80081c8a13 inclusive
// range: 0xffffff80081c8a18-0xffffff80081c8a1b inclusive
// range: 0xffffff80081c8a20-0xffffff80081c8b4b inclusive
// range: 0xffffff80081c8b50-0xffffff80081c8c23 inclusive
// range: 0xffffff80081c8c28-0xffffff80081c8c4b inclusive
// range: 0xffffff80081c8c50-0xffffff80081c8c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081c878c(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long local_18;
  char local_1;
  
  FUN_ffffff8008014090();
  if ((long)*param_4 < 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081c897c);
    (*pcVar5)();
  }
  lVar11 = FUN_ffffff800803ffe0(*(undefined8 *)(*(long *)(param_1 + 0x20) + -0x48),0);
  if (lVar11 == 0) {
    return -3;
  }
  lVar12 = FUN_ffffff800801c678();
  piVar1 = (int *)(lVar11 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar7 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff800801d080(lVar11);
  }
  if (lVar12 == 0) {
    return 0;
  }
  if (*(long *)(lVar12 + 0x138) == 0) {
    lVar11 = 0;
    goto LAB_ffffff80081c887c;
  }
  lVar13 = FUN_ffffff8008109950(0x24000d0,0);
  if (lVar13 == 0) {
    lVar11 = -0xc;
    goto LAB_ffffff80081c887c;
  }
  FUN_ffffff8008681d60(lVar12 + 0x68);
  uVar18 = *(ulong *)(lVar12 + 0x120);
  uVar19 = *(ulong *)(lVar12 + 0x128);
  uVar14 = *(ulong *)(lVar12 + 0x130);
  uVar21 = *(ulong *)(lVar12 + 0x138);
  FUN_ffffff8008071a08(lVar12 + 0x68);
  if (uVar19 < uVar18) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081c8a14);
    (*pcVar5)();
  }
  if (uVar21 < uVar14) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081c8a1c);
    (*pcVar5)();
  }
  uVar22 = uVar19 - uVar18;
  if (uVar22 != 0) {
    iVar7 = FUN_ffffff8008134678(lVar12,uVar19 - 1,&local_1,1,0x8000);
    lVar11 = (long)iVar7;
    if (lVar11 < 1) goto LAB_ffffff80081c8868;
    if (local_1 == '\0') {
      uVar14 = *param_4;
      if (uVar14 < uVar22) {
        uVar22 = uVar22 - uVar14;
        lVar11 = uVar18 + uVar14;
        if (param_3 != 0 && uVar22 != 0) {
          lVar20 = 0;
          lVar4 = sp_el0;
          do {
            uVar14 = param_3;
            if (uVar22 < param_3) {
              uVar14 = uVar22;
            }
            if (0x1000 < uVar14) {
              uVar14 = 0x1000;
            }
            iVar7 = FUN_ffffff8008134678(lVar12,lVar11,lVar13,uVar14,0x8000);
            if (iVar7 < 0) {
              lVar11 = (long)iVar7;
              goto LAB_ffffff80081c8868;
            }
            if (iVar7 == 0) break;
            uVar19 = (ulong)iVar7;
            bVar6 = CARRY8(param_2,uVar19);
            uVar14 = param_2 + uVar19;
            uVar18 = 0;
            if (!bVar6 || uVar14 == 0) {
              uVar18 = *(ulong *)(lVar4 + 8);
            }
            if (bVar6) {
              uVar14 = 0xffffffffffffffff;
            }
            if (((CARRY8(uVar14,~uVar18) || CARRY8(uVar14 + ~uVar18,(ulong)bVar6)) &&
                 uVar14 != uVar18 + !bVar6) ||
               (lVar15 = FUN_ffffff800826fd00(param_2,lVar13,uVar19), lVar15 != 0))
            goto LAB_ffffff80081c8964;
            param_3 = param_3 - uVar19;
            uVar22 = uVar22 - uVar19;
            lVar11 = lVar11 + uVar19;
            param_2 = param_2 + uVar19;
            lVar20 = lVar20 + uVar19;
          } while (param_3 != 0 && uVar22 != 0);
          goto LAB_ffffff80081c89bc;
        }
      }
    }
    else {
      uVar21 = uVar21 - uVar14;
      uVar19 = *param_4;
      if (uVar19 < uVar22 + uVar21) {
        if (uVar19 < uVar22) {
          local_18 = uVar18 + uVar19;
          uVar19 = uVar22 - uVar19;
          lVar20 = 0;
          lVar4 = sp_el0;
          do {
            if (param_3 == 0 || uVar19 == 0) {
              uVar19 = *param_4;
              if (uVar22 <= uVar19) goto LAB_ffffff80081c8b5c;
              goto LAB_ffffff80081c8b6c;
            }
            uVar18 = param_3;
            if (uVar19 < param_3) {
              uVar18 = uVar19;
            }
            if (0x1000 < uVar18) {
              uVar18 = 0x1000;
            }
            uVar8 = FUN_ffffff8008134678(lVar12,local_18,lVar13,uVar18,0x8000);
            lVar11 = (long)(int)uVar8;
            if ((int)uVar8 < 0) goto LAB_ffffff80081c8868;
            if (uVar8 == 0) break;
            uVar18 = (ulong)(int)uVar8;
            uVar9 = FUN_ffffff8008270c30(lVar13,uVar18);
            uVar10 = uVar8;
            if (uVar9 < uVar8) {
              uVar18 = (ulong)(int)uVar9;
              uVar10 = uVar9;
            }
            bVar6 = CARRY8(param_2,uVar18);
            uVar17 = param_2 + uVar18;
            uVar2 = 0;
            if (!bVar6 || uVar17 == 0) {
              uVar2 = *(ulong *)(lVar4 + 8);
            }
            if (bVar6) {
              uVar17 = 0xffffffffffffffff;
            }
            uVar16 = uVar18;
            if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar6) ||
                uVar17 == uVar2 + !bVar6) {
              uVar16 = FUN_ffffff800826fd00(param_2,lVar13,uVar18);
            }
            if (uVar16 != 0) goto LAB_ffffff80081c8964;
            lVar20 = lVar20 + (int)uVar10;
            uVar19 = uVar19 - uVar18;
            param_2 = param_2 + uVar18;
            local_18 = local_18 + uVar18;
            param_3 = param_3 - uVar18;
          } while (uVar8 <= uVar9);
        }
        else {
          lVar20 = 0;
LAB_ffffff80081c8b5c:
          uVar14 = (uVar14 - uVar22) + uVar19;
          uVar21 = (uVar22 + uVar21) - uVar19;
LAB_ffffff80081c8b6c:
          lVar4 = sp_el0;
          do {
            if (param_3 == 0 || uVar21 == 0) break;
            uVar18 = param_3;
            if (uVar21 < param_3) {
              uVar18 = uVar21;
            }
            if (0x1000 < uVar18) {
              uVar18 = 0x1000;
            }
            uVar8 = FUN_ffffff8008134678(lVar12,uVar14,lVar13,uVar18,0x8000);
            lVar11 = (long)(int)uVar8;
            if ((int)uVar8 < 0) goto LAB_ffffff80081c8868;
            if (uVar8 == 0) break;
            uVar18 = (ulong)(int)uVar8;
            uVar10 = FUN_ffffff8008270c30(lVar13,uVar18);
            if (uVar10 < uVar8) {
              uVar18 = (ulong)(int)uVar10;
              uVar9 = uVar10;
            }
            else {
              uVar9 = uVar8;
            }
            bVar6 = CARRY8(param_2,uVar18);
            uVar19 = param_2 + uVar18;
            uVar22 = 0;
            if (!bVar6 || uVar19 == 0) {
              uVar22 = *(ulong *)(lVar4 + 8);
            }
            if (bVar6) {
              uVar19 = 0xffffffffffffffff;
            }
            uVar17 = uVar18;
            if (!CARRY8(uVar19,~uVar22) && !CARRY8(uVar19 + ~uVar22,(ulong)bVar6) ||
                uVar19 == uVar22 + !bVar6) {
              uVar17 = FUN_ffffff800826fd00(param_2,lVar13,uVar18);
            }
            if (uVar17 != 0) goto LAB_ffffff80081c8964;
            lVar20 = lVar20 + (int)uVar9;
            uVar14 = uVar14 + uVar18;
            uVar21 = uVar21 - uVar18;
            param_2 = param_2 + uVar18;
            param_3 = param_3 - uVar18;
          } while (uVar8 <= uVar10);
        }
LAB_ffffff80081c89bc:
        FUN_ffffff8008107a28(lVar13,0);
        FUN_ffffff800801d400(lVar12);
        if (lVar20 < 1) {
          return lVar20;
        }
        *param_4 = *param_4 + lVar20;
        return lVar20;
      }
    }
  }
  lVar11 = 0;
LAB_ffffff80081c8868:
  FUN_ffffff8008107a28(lVar13,0);
LAB_ffffff80081c887c:
  FUN_ffffff800801d400(lVar12);
  return lVar11;
LAB_ffffff80081c8964:
  lVar11 = -0xe;
  goto LAB_ffffff80081c8868;
}

