// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800824b170
// address: 0xffffff800824b170
// body: available
// range: 0xffffff800824b170-0xffffff800824b4eb inclusive
// range: 0xffffff800824b4f0-0xffffff800824b53f inclusive
// range: 0xffffff800824b5e0-0xffffff800824b627 inclusive
// range: 0xffffff800824b6c8-0xffffff800824b6db inclusive
// range: 0xffffff800824b6e0-0xffffff800824b703 inclusive
// range: 0xffffff800824b708-0xffffff800824b7cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800824b170(long param_1,ulong param_2,ulong param_3,long param_4,uint param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint local_70;
  long local_68;
  undefined8 local_28;
  undefined8 local_20;
  code *pcStack_18;
  undefined8 *******local_10;
  undefined8 *******pppppppuStack_8;
  
  uVar16 = param_3 & 0xffffffff;
  uVar15 = (uint)param_3;
  FUN_ffffff8008014090();
  iVar13 = (int)param_2;
  if (iVar13 == 0) {
    uVar5 = 1;
    uVar10 = (uint)(uVar16 >> 3);
  }
  else {
    uVar10 = (uint)(uVar16 >> 3);
    uVar5 = uVar10 & 1;
  }
  uVar10 = uVar10 & 1;
  local_28 = 0;
  local_10 = &local_10;
  uVar2 = uVar10;
  if (iVar13 == 0) {
    uVar2 = 1;
  }
  local_20 = sp_el0;
  pcStack_18 = FUN_ffffff800806e278;
  if (iVar13 == 0) {
    uVar10 = 1;
  }
  uVar6 = 1;
  if (uVar2 == 0) {
    uVar6 = 2;
  }
  plVar1 = (long *)(param_1 + 0x30);
  pppppppuStack_8 = local_10;
  do {
    lVar18 = *plVar1;
    lVar17 = sp_el0;
    lVar17 = *(long *)(lVar17 + 0x6d0);
    plVar8 = (long *)**(undefined8 **)(lVar18 + 0x18);
    if (((uint)*(undefined8 *)(lVar18 + 0x440) >> 5 & 1) == 0) {
      iVar7 = FUN_ffffff8008246a70(lVar18,param_2 & 0xffffffff,uVar16);
      if (iVar7 == 1) {
LAB_ffffff800824b46c:
        lVar17 = param_1 + (long)(int)uVar10 * 4;
        if (*(int *)(lVar17 + 0x38) == 0) {
          *(undefined4 *)(lVar17 + 0x40) = 1;
          uVar9 = 0xfffffffffffffff4;
          goto LAB_ffffff800824b47c;
        }
      }
      else {
        lVar14 = (long)(int)uVar10 * 4;
        lVar12 = param_1 + lVar14;
        iVar11 = *(int *)(lVar12 + 0x38);
        if (iVar11 + 1 < *(int *)(lVar18 + 0x4f8)) {
LAB_ffffff800824b2e0:
          if ((ulong)(long)iVar11 < (ulong)(*(long *)(lVar18 + 0x4f0) * 3) >> 1) {
            lVar14 = lVar18 + lVar14;
            *(int *)(lVar14 + 0x20) = *(int *)(lVar14 + 0x20) + 1;
            *(undefined4 *)(lVar12 + 0x40) = 0;
            *(int *)(lVar12 + 0x38) = *(int *)(lVar12 + 0x38) + 1;
            if (((param_4 == 0) || ((*(uint *)(param_4 + 0x18) & 0x300) == 0)) &&
               (((uint)*(undefined8 *)(lVar18 + 0x440) >> 6 & 1) == 0)) {
              local_70 = uVar15 | 0x40000;
              *(int *)(lVar18 + 0x28) = *(int *)(lVar18 + 0x28) + 1;
              if (*plVar8 == 0 || lVar17 == 0) {
                local_68 = 0;
              }
              else {
                local_70 = uVar15 | 0x40000;
                local_68 = FUN_ffffff8008252188(lVar17,lVar18);
              }
            }
            else {
              local_68 = 0;
              local_70 = uVar15;
            }
            uVar3 = local_70 | 0x2000000;
            if ((*(ulong *)(lVar18 + 0x440) & 0x2000) == 0) {
              uVar3 = local_70;
            }
            FUN_ffffff8008684060(*(undefined8 *)(lVar18 + 0x458));
            uVar9 = FUN_ffffff8008102d48(*(undefined8 *)(param_1 + 0x48),param_5);
            if (uVar9 == 0) {
              FUN_ffffff8008683ba8(*(undefined8 *)(lVar18 + 0x458));
              FUN_ffffff800824b0a0(plVar1,param_2 & 0xffffffff,uVar3);
              goto LAB_ffffff800824b46c;
            }
            FUN_ffffff8008249448(lVar18,uVar9);
            if (7 < iVar13) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800824b6dc);
              (*pcVar4)();
            }
            *(ulong *)(uVar9 + 0x48) =
                 *(ulong *)(uVar9 + 0x48) & 0x1fffffffffffffff | param_2 << 0x3d |
                 (long)(int)(uVar3 | 0x400000);
            if ((uVar3 >> 0x12 & 1) != 0) {
              if (*plVar8 == 0) {
                *(long *)(uVar9 + 0xa0) = local_68;
                iVar7 = FUN_ffffff80082469b8(lVar18,uVar9,param_4,param_5);
                if (iVar7 == 0) {
                  if (local_68 != 0) {
LAB_ffffff800824b3dc:
                    FUN_ffffff8008252220(*(undefined8 *)(local_68 + 8));
                  }
                  goto LAB_ffffff800824b3e8;
                }
              }
              else if ((local_68 != 0) ||
                      ((lVar17 != 0 &&
                       (local_68 = FUN_ffffff80082526d0(lVar17,lVar18,param_5), local_68 != 0)))) {
                *(long *)(uVar9 + 0xa0) = local_68;
                iVar7 = FUN_ffffff80082469b8(lVar18,uVar9,param_4,param_5);
                if (iVar7 == 0) goto LAB_ffffff800824b3dc;
              }
              iVar7 = FUN_ffffff8008277110(&DAT_ffffff80089ee828,s___get_request_ffffff80086bddd8);
              if (iVar7 != 0) {
                lVar12 = *(long *)(*(long *)(lVar18 + 1000) + 0x50);
                if (lVar12 == 0) {
                  lVar12 = *(long *)(*(long *)(lVar18 + 1000) + 0x10);
                }
                FUN_ffffff80080fcfec(&DAT_ffffff80087a3db0,s___get_request_ffffff80086bddd8,lVar12);
              }
              *(undefined8 *)(uVar9 + 0xa0) = 0;
              *(ulong *)(uVar9 + 0x48) = *(ulong *)(uVar9 + 0x48) & 0xfffffffffffbffff;
              FUN_ffffff8008683ba8(*(undefined8 *)(lVar18 + 0x458));
              *(int *)(lVar18 + 0x28) = *(int *)(lVar18 + 0x28) + -1;
              FUN_ffffff8008684060(*(undefined8 *)(lVar18 + 0x458));
            }
LAB_ffffff800824b3e8:
            if ((lVar17 != 0) &&
               ((iVar7 = *(int *)(lVar17 + 0x18), iVar7 == *(int *)(lVar18 + 0x500) ||
                ((0 < iVar7 && ((DAT_ffffff80089b6a80 - *(long *)(lVar17 + 0x20)) + -5 < 0)))))) {
              *(int *)(lVar17 + 0x18) = iVar7 + -1;
            }
            if (uVar9 < 0xfffffffffffff001) {
              return uVar9;
            }
            goto LAB_ffffff800824b47c;
          }
        }
        else {
          if ((ulong)(long)(iVar11 + 1) < *(ulong *)(lVar18 + 0x4f0)) {
LAB_ffffff800824b2cc:
            if (plVar1 == (long *)(*plVar1 + 0x30)) {
              FUN_ffffff8008123238(*(undefined8 *)(*plVar1 + 0x2c0),uVar10);
              iVar11 = *(int *)(lVar12 + 0x38);
            }
            else {
              iVar11 = *(int *)(lVar12 + 0x38);
            }
            goto LAB_ffffff800824b2e0;
          }
          if (uVar2 == 0) {
            uVar3 = *(uint *)(param_1 + 0x80) >> 1;
          }
          else {
            uVar3 = *(uint *)(param_1 + 0x80);
          }
          if ((uVar3 & 1) == 0) {
            FUN_ffffff800824ac98(lVar18 + 0x500,lVar17);
            *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | uVar6;
            goto LAB_ffffff800824b2cc;
          }
          if (iVar7 == 2) goto LAB_ffffff800824b2cc;
          if (lVar17 != 0) {
            if (*(int *)(lVar17 + 0x18) != *(int *)(lVar18 + 0x500)) {
              if (*(int *)(lVar17 + 0x18) < 1) goto LAB_ffffff800824b478;
              uVar9 = 0xfffffffffffffff4;
              if (-1 < (DAT_ffffff80089b6a80 - *(long *)(lVar17 + 0x20)) + -5)
              goto LAB_ffffff800824b47c;
            }
            goto LAB_ffffff800824b2cc;
          }
        }
      }
LAB_ffffff800824b478:
      uVar9 = 0xfffffffffffffff4;
    }
    else {
      uVar9 = 0xffffffffffffffed;
    }
LAB_ffffff800824b47c:
    if ((param_5 >> 0x16 & 1) == 0) {
      return uVar9;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x440) >> 5 & 1) != 0) {
      return uVar9;
    }
    FUN_ffffff800806dca0(plVar1 + (long)(int)uVar5 * 3 + 4,&local_28,2);
    FUN_ffffff8008684060(*(undefined8 *)(param_1 + 0x458));
    FUN_ffffff800867f558(0x7fffffffffffffff);
    lVar17 = sp_el0;
    FUN_ffffff800824ac98(param_1 + 0x500,*(undefined8 *)(lVar17 + 0x6d0));
    FUN_ffffff8008683ba8(*(undefined8 *)(param_1 + 0x458));
    FUN_ffffff800806dd70(plVar1 + (long)(int)uVar5 * 3 + 4,&local_28);
  } while( true );
}

