// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008414178
// address: 0xffffff8008414178
// body: available
// range: 0xffffff8008414178-0xffffff80084142b3 inclusive
// range: 0xffffff80084142b8-0xffffff800841435b inclusive
// range: 0xffffff8008414360-0xffffff800841437b inclusive
// range: 0xffffff8008414380-0xffffff80084143b3 inclusive
// range: 0xffffff80084143b8-0xffffff80084143bb inclusive
// range: 0xffffff80084143e0-0xffffff80084145e3 inclusive
// range: 0xffffff80084145e8-0xffffff8008414603 inclusive
// range: 0xffffff8008414608-0xffffff800841469b inclusive
// range: 0xffffff80084146a0-0xffffff80084146c3 inclusive
// range: 0xffffff80084146cc-0xffffff80084146cf inclusive
// range: 0xffffff80084146d8-0xffffff80084146f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008414178(long param_1,char *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined4 local_28 [2];
  undefined2 local_20;
  undefined2 local_1e;
  undefined8 *******local_18;
  undefined8 *******pppppppuStack_10;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 200);
  if (*(int *)(*(long *)(lVar8 + 0x40) + 0x68) != 2) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084143bc);
    (*pcVar5)();
  }
  plVar10 = *(long **)(lVar8 + 0x48);
  if (plVar10 == (long *)0x0) {
    if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
      return -0xb;
    }
    FUN_ffffff800806dd28(local_28,0);
    while( true ) {
      lVar9 = FUN_ffffff800806df28(lVar8 + 0x28,local_28,1);
      plVar10 = *(long **)(lVar8 + 0x48);
      if (plVar10 != (long *)0x0) break;
      if (lVar9 != 0) {
        if ((int)lVar9 != 0) {
          return -4;
        }
        goto LAB_ffffff80084141c0;
      }
      FUN_ffffff800867fc20();
    }
    FUN_ffffff800806dd70(lVar8 + 0x28,local_28);
  }
LAB_ffffff80084141c0:
  if ((*(char *)(lVar8 + 0x65) == '\0') == (bool)(param_2[1] ^ 1U)) {
    if (*(char *)(lVar8 + 0x66) != '\0') {
      return -0x16;
    }
    iVar6 = FUN_ffffff8008414038(lVar8,*(uint *)(param_1 + 0x40) & 0x800);
    lVar9 = (long)iVar6;
    if (lVar9 != 0) goto LAB_ffffff80084144c0;
    lVar9 = -0x6c;
    lVar11 = 0;
    FUN_ffffff8008683ba8(*(long *)(lVar8 + 0x40) + 0x30);
    if (plVar10 == *(long **)(lVar8 + 0x48)) {
      if (*plVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084146d0);
        (*pcVar5)();
      }
      lVar9 = -0x4a;
      FUN_ffffff8008408fd8();
    }
    goto LAB_ffffff8008414224;
  }
  iVar6 = FUN_ffffff8008414038(lVar8,*(uint *)(param_1 + 0x40) & 0x800);
  lVar9 = (long)iVar6;
  if (lVar9 != 0) {
LAB_ffffff80084144c0:
    lVar11 = 0;
    goto LAB_ffffff8008414238;
  }
  if ((*param_2 == '\0') && (param_2[1] != '\0')) {
    puVar1 = (undefined8 *)(lVar8 + 0x58);
    Hint_Prefetch(puVar1,2,0,1);
    do {
      plVar13 = (long *)*puVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar4) {
        *puVar1 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (plVar13 == (long *)0x0 || plVar13 == (long *)0xffffffffffffff94) goto LAB_ffffff8008414204;
    lVar9 = FUN_ffffff80082828c0(plVar13[1],*plVar13,param_2 + 0x10);
    if (lVar9 == *plVar13) {
LAB_ffffff8008414348:
      FUN_ffffff8008151e68(plVar13);
    }
    else {
      if (*(long *)(param_2 + 0x20) == 0) {
        *plVar13 = *plVar13 - lVar9;
        plVar13[1] = plVar13[1] + lVar9;
      }
      else {
        lVar9 = -0xe;
      }
      plVar2 = (long *)(lVar8 + 0x58);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        lVar11 = *plVar2;
        if (lVar11 != 0) goto LAB_ffffff8008414344;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *plVar2 = (long)plVar13;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      lVar11 = 0;
LAB_ffffff8008414344:
      if (lVar11 != 0) goto LAB_ffffff8008414348;
    }
    lVar11 = 0;
    if (lVar9 == 0) goto LAB_ffffff8008414204;
  }
  else {
LAB_ffffff8008414204:
    lVar9 = **(long **)(lVar8 + 0x40);
    FUN_ffffff8008683ba8(*(long **)(lVar8 + 0x40) + 6);
    if (plVar10 == *(long **)(lVar8 + 0x48)) {
      lVar12 = *(long *)(param_2 + 0x20);
      if ((param_2[1] != '\0') && ((*(byte *)(lVar9 + 0x329) & 1) != 0)) {
        lVar12 = ((long)(int)((*(ushort *)(*(long *)(*plVar10 + 0x38) + 4) & 0x7ff) - 1) |
                 lVar12 - 1U) + 1;
      }
      FUN_ffffff8008684060(*(long *)(lVar8 + 0x40) + 0x30);
      lVar11 = FUN_ffffff8008150d68(lVar12,0x24000c0);
      if (lVar11 == 0) {
LAB_ffffff8008414610:
        lVar9 = -0xc;
        goto LAB_ffffff8008414230;
      }
      if (param_2[1] == '\0') {
        lVar9 = -0xe;
        lVar7 = FUN_ffffff8008282cb8(lVar11,lVar12,param_2 + 0x10);
        if (lVar7 != lVar12) goto LAB_ffffff8008414230;
      }
      lVar9 = -0x6c;
      FUN_ffffff8008683ba8(*(long *)(lVar8 + 0x40) + 0x30);
      if (plVar10 == *(long **)(lVar8 + 0x48)) {
        if (lVar12 == -0x16) {
          FUN_ffffff80080fcfec
                    (s__s__data_len_____EINVAL_ffffff80087cd568,s_ffs_epfile_io_ffffff80086f6670);
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084146c4);
          (*pcVar5)();
        }
        if (*param_2 == '\0') {
          local_18 = &local_18;
          local_20 = 0;
          local_1e = 0;
          local_28[0] = 0;
          plVar13 = (long *)plVar10[1];
          *plVar13 = lVar11;
          *(int *)(plVar13 + 1) = (int)lVar12;
          plVar13[6] = (long)FUN_ffffff80084126d8;
          plVar13[7] = (long)local_28;
          pppppppuStack_10 = local_18;
          iVar6 = FUN_ffffff8008409ec8(*plVar10,plVar13,0x2080020);
          lVar9 = (long)iVar6;
          if (-1 < lVar9) {
            FUN_ffffff8008684060(*(long *)(lVar8 + 0x40) + 0x30);
            iVar6 = FUN_ffffff8008680970(local_28);
            if (iVar6 == 0) {
              if (plVar13 == (long *)plVar10[1]) {
LAB_ffffff8008414524:
                if ((param_2[1] == '\0') || (iVar6 = *(int *)((long)plVar10 + 0x2c), iVar6 < 1)) {
                  lVar9 = (long)*(int *)((long)plVar10 + 0x2c);
                }
                else {
                  lVar9 = FUN_ffffff80082828c0(lVar11,(long)iVar6,param_2 + 0x10);
                  if (lVar9 != iVar6) {
                    if (*(long *)(param_2 + 0x20) == 0) {
                      FUN_ffffff80080fcfec(&DAT_ffffff80087cd588,iVar6,lVar9);
                      lVar12 = (long)(iVar6 - (int)lVar9);
                      plVar10 = (long *)FUN_ffffff8008150d68(lVar12 + 0x10,0x24000c0);
                      if (plVar10 == (long *)0x0) goto LAB_ffffff8008414610;
                      *plVar10 = lVar12;
                      plVar10[1] = (long)(plVar10 + 2);
                      FUN_ffffff8008270300(plVar10 + 2,lVar11 + lVar9,lVar12);
                      plVar13 = (long *)(lVar8 + 0x58);
                      Hint_Prefetch(plVar13,2,0,1);
                      do {
                        lVar12 = *plVar13;
                        if (lVar12 != 0) goto LAB_ffffff80084145d4;
                        cVar3 = '\x01';
                        bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
                        if (bVar4) {
                          *plVar13 = (long)plVar10;
                          cVar3 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar3 != '\0');
                      DataMemoryBarrier(2,3);
                      lVar12 = 0;
LAB_ffffff80084145d4:
                      if (lVar12 != 0) {
                        FUN_ffffff8008151e68(plVar10);
                      }
                    }
                    else {
                      lVar9 = -0xe;
                    }
                  }
                }
                goto LAB_ffffff8008414230;
              }
            }
            else {
              FUN_ffffff8008408ee8(*plVar10,plVar13);
              FUN_ffffff8008680900(local_28);
              if (plVar13 == (long *)plVar10[1]) {
                lVar9 = -4;
                if (*(int *)((long)plVar10 + 0x2c) < 0) goto LAB_ffffff8008414230;
                goto LAB_ffffff8008414524;
              }
            }
            lVar9 = -0x6c;
            goto LAB_ffffff8008414230;
          }
        }
        else {
          plVar13 = (long *)FUN_ffffff8008408d00(*plVar10,0x2080020);
          if (plVar13 == (long *)0x0) {
            lVar9 = -0xc;
          }
          else {
            *plVar13 = lVar11;
            *(int *)(plVar13 + 1) = (int)lVar12;
            *(long *)(param_2 + 0x40) = lVar11;
            *(long *)(param_2 + 0x70) = *plVar10;
            *(long **)(param_2 + 0x78) = plVar13;
            *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(lVar8 + 0x40);
            plVar13[6] = (long)FUN_ffffff8008411ce8;
            plVar13[7] = (long)param_2;
            iVar6 = FUN_ffffff8008409ec8(*plVar10,plVar13,0x2080020);
            lVar9 = (long)iVar6;
            if (lVar9 == 0) {
              lVar9 = -0x211;
              lVar11 = 0;
            }
            else {
              FUN_ffffff8008408e00(*plVar10,plVar13);
            }
          }
        }
      }
    }
    else {
      lVar9 = -0x6c;
      lVar11 = 0;
    }
LAB_ffffff8008414224:
    FUN_ffffff8008684060(*(long *)(lVar8 + 0x40) + 0x30);
  }
LAB_ffffff8008414230:
  FUN_ffffff8008681908(lVar8);
LAB_ffffff8008414238:
  FUN_ffffff8008151e68(lVar11);
  return lVar9;
}

