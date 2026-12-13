// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008089470
// address: 0xffffff8008089470
// body: available
// range: 0xffffff8008089470-0xffffff8008089757 inclusive
// range: 0xffffff800808975c-0xffffff8008089813 inclusive
// range: 0xffffff8008089818-0xffffff8008089a3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800808996c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008089470(ulong param_1,long param_2)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  undefined1 auStack_18 [8];
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff8008086f78();
  lVar2 = DAT_ffffff80089b6a80;
  lVar10 = (long)iVar4;
  lVar5 = *(long *)(param_1 + 0x80);
  do {
    if ((lVar5 == 0) && (*(long *)(param_1 + 0x30) == 0)) {
      if ((lVar10 == 0) || (iVar4 = (int)lVar10, 0 < iVar4)) goto LAB_ffffff8008089768;
LAB_ffffff8008089748:
      if (*(long *)(param_1 + 0x30) == 0) {
LAB_ffffff8008089768:
        FUN_ffffff8008089410(param_1 + 0x460);
        DataMemoryBarrier(2,3);
        FUN_ffffff8008681820(param_1 + 0x438);
        uVar12 = param_1;
        if (param_1 < param_1 + (long)DAT_ffffff80089bd99c * 0x280) {
          do {
            if (*(long *)(uVar12 + 0x208) - param_2 < 0) {
              FUN_ffffff8008683b40(uVar12 + 0x200);
              if (*(long *)(uVar12 + 0x208) - param_2 < 0) {
                *(long *)(uVar12 + 0x208) = param_2;
              }
              FUN_ffffff8008683fb8(uVar12 + 0x200);
            }
            lVar5 = uVar12 + (*(ulong *)(param_1 + 0x460) >> 1 & 3) * 0x18;
            uVar12 = uVar12 + 0x280;
            FUN_ffffff800806db08(lVar5 + 0x210,3,0,0);
          } while (uVar12 < param_1 + (long)DAT_ffffff80089bd99c * 0x280);
        }
        FUN_ffffff8008681908(param_1 + 0x438);
        return;
      }
joined_r0xffffff8008089750:
      if (iVar4 != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008089758);
        (*pcVar3)();
      }
    }
    else {
      if (lVar10 != 0) {
        lVar5 = param_1 + 0x478;
        local_10 = &local_10;
        local_8 = &local_10;
        FUN_ffffff800806e6b0(lVar5,auStack_18,2);
        lVar6 = lVar10;
        if (*(long *)(param_1 + 0x80) == 0) goto LAB_ffffff8008089520;
        do {
          do {
            if (lVar6 == 0) {
              iVar4 = 0;
              goto LAB_ffffff8008089530;
            }
            lVar6 = FUN_ffffff8008682bc0(lVar6);
            FUN_ffffff800806e6b0(lVar5,auStack_18,2);
          } while (*(long *)(param_1 + 0x80) != 0);
LAB_ffffff8008089520:
        } while (*(long *)(param_1 + 0x30) != 0);
        iVar4 = (int)lVar6;
        if (lVar6 == 0) {
          iVar4 = 1;
        }
LAB_ffffff8008089530:
        FUN_ffffff800806e4c0(lVar5,auStack_18);
        if (0 < iVar4) goto LAB_ffffff8008089768;
        lVar5 = *(long *)(param_1 + 0x80);
        if (lVar5 == 0) goto LAB_ffffff8008089748;
        goto joined_r0xffffff8008089750;
      }
      if (lVar5 == 0) {
        iVar4 = 0;
        goto LAB_ffffff8008089748;
      }
    }
    if (DAT_ffffff80089bd990 == 0) {
      if (DAT_ffffff80089bd9a8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_ffffff80080fcb70(s_RCU_Stall_ffffff800878b940);
      }
      FUN_ffffff80080fcfec(&DAT_ffffff800878b950,*(undefined8 *)(param_1 + 0x4f0));
      uVar12 = *(ulong *)(param_1 + (long)(DAT_ffffff80089bd998 + -1) * 8 + 0x280);
      if (uVar12 < param_1 + (long)DAT_ffffff80089bd99c * 0x280) {
        iVar4 = 0;
        do {
          if (*(long *)(uVar12 + 0x80) == 0) {
            iVar11 = 0;
          }
          else {
            iVar11 = 0;
            plVar7 = (long *)**(long **)(*(long *)(uVar12 + 0x80) + 8);
            if ((long *)(uVar12 + 0x68) != plVar7) {
              iVar11 = 0;
              do {
                iVar11 = iVar11 + 1;
                FUN_ffffff80080fcfec(&LAB_ffffff800878b988,(int)plVar7[0x23]);
                plVar7 = (long *)*plVar7;
              } while ((long *)(uVar12 + 0x68) != plVar7);
            }
          }
          iVar4 = iVar4 + iVar11;
          uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)*(int *)(uVar12 + 0x50));
          if ((int)uVar8 <= *(int *)(uVar12 + 0x54)) {
            do {
              iVar11 = (int)uVar8;
              if ((1L << ((ulong)(uint)(iVar11 - *(int *)(uVar12 + 0x50)) & 0x3f) &
                  *(ulong *)(uVar12 + 0x30)) != 0) {
                iVar1 = iVar11 + 0x3f;
                if (-1 < iVar11) {
                  iVar1 = iVar11;
                }
                iVar4 = iVar4 + 1;
                uVar9 = *(ulong *)((&DAT_ffffff80089be8c8)[iVar11] + *(long *)(param_1 + 0x298) +
                                  0x28);
                FUN_ffffff80080fcfec
                          (&DAT_ffffff800878b990,uVar8 & 0xffffffff,
                           (&DAT_ffffff800878b810)
                           [(int)((uint)((ulong)(&DAT_ffffff80089bd8c8)[iVar1 >> 6] >>
                                        (uVar8 & 0x3f)) & 1)],
                           (&DAT_ffffff800878b808)
                           [(int)(uint)((uVar9 & *(ulong *)(uVar12 + 0x38)) != 0)],
                           (&DAT_ffffff800878b818)
                           [(int)(uint)((uVar9 & *(ulong *)(uVar12 + 0x40)) != 0)]);
              }
              uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar11 + 1));
            } while ((int)uVar8 <= *(int *)(uVar12 + 0x54));
          }
          uVar12 = uVar12 + 0x280;
        } while (uVar12 < param_1 + (long)DAT_ffffff80089bd99c * 0x280);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800878b9a0,DAT_ffffff80089b6a80 - lVar2,
                   *(undefined8 *)(param_1 + 0x460),*(undefined8 *)(param_1 + 0x30),
                   (&DAT_ffffff800878ba00)[(int)(uint)(*(long *)(param_1 + 0x80) != 0)]);
        if (iVar4 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878b9c8);
          uVar12 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
          if (param_1 < uVar12) {
            uVar8 = param_1;
            while( true ) {
              uVar9 = uVar8;
              uVar8 = uVar9 + 0x280;
              if (uVar12 <= uVar8) break;
              if ((param_1 != uVar8) &&
                 ((*(long *)(uVar9 + 0x300) != 0 || (*(long *)(uVar9 + 0x2b0) != 0)))) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff800878b9e8,*(undefined1 *)(uVar9 + 0x2d9),
                           *(undefined4 *)(uVar9 + 0x2d0),*(undefined4 *)(uVar9 + 0x2d4),
                           *(undefined8 *)(uVar9 + 0x2b0),
                           (&DAT_ffffff800878ba00)[(int)(uint)(*(long *)(uVar9 + 0x300) != 0)]);
                uVar12 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
              }
            }
          }
          FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
        }
      }
      else {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800878b9a0,DAT_ffffff80089b6a80 - lVar2,
                   *(undefined8 *)(param_1 + 0x460),*(undefined8 *)(param_1 + 0x30),
                   (&DAT_ffffff800878ba00)[(int)(uint)(*(long *)(param_1 + 0x80) != 0)]);
      }
      uVar12 = *(ulong *)(param_1 + (long)(DAT_ffffff80089bd998 + -1) * 8 + 0x280);
      if (uVar12 < param_1 + (long)DAT_ffffff80089bd99c * 0x280) {
        do {
          iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)*(int *)(uVar12 + 0x50));
          if (iVar4 <= *(int *)(uVar12 + 0x54)) {
            do {
              if ((1L << ((ulong)(uint)(iVar4 - *(int *)(uVar12 + 0x50)) & 0x3f) &
                  *(ulong *)(uVar12 + 0x30)) != 0) {
                FUN_ffffff80080557d0(iVar4);
              }
              iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
            } while (iVar4 <= *(int *)(uVar12 + 0x54));
          }
          uVar12 = uVar12 + 0x280;
        } while (uVar12 < param_1 + (long)DAT_ffffff80089bd99c * 0x280);
      }
      iVar4 = FUN_ffffff8008086f78();
      lVar10 = (long)((iVar4 + 1) * 3);
      lVar5 = *(long *)(param_1 + 0x80);
    }
  } while( true );
}

