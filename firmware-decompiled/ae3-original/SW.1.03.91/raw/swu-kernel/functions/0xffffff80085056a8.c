// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085056a8
// address: 0xffffff80085056a8
// body: available
// range: 0xffffff80085056a8-0xffffff8008505703 inclusive
// range: 0xffffff8008505708-0xffffff80085057c3 inclusive
// range: 0xffffff80085057c8-0xffffff800850597b inclusive
// range: 0xffffff8008505980-0xffffff800850598b inclusive
// range: 0xffffff8008505990-0xffffff8008505a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085056a8(long param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  long local_b0;
  undefined1 auStack_a8 [24];
  long local_90;
  long local_78;
  long local_58;
  long local_48;
  long local_30;
  long local_28;
  long local_20;
  long local_10;
  long local_8;
  
  iVar3 = -0x16;
  FUN_ffffff8008014090();
  if (0x1b < *param_2) {
    lVar6 = FUN_ffffff80085046e8(*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30),(char)param_2[4])
    ;
    if (lVar6 != 0) {
      iVar3 = -0x16;
      if (((0x1b < *param_2) &&
          (iVar3 = FUN_ffffff8008298710
                             (auStack_a8,0x14,param_2 + 7,*param_2 - 0x1c,
                              *(undefined8 *)(lVar6 + 0x78)), -1 < iVar3)) &&
         (iVar3 = FUN_ffffff8008504c58
                            (*(undefined1 *)((long)param_2 + 0x11),
                             *(undefined1 *)((long)param_2 + 0x12),auStack_a8,lVar6 + 0x1c),
         -1 < iVar3)) {
        if (local_8 == 0) {
          iVar9 = -1;
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(local_8 + 4);
          iVar9 = *(int *)(local_8 + 8);
          if (iVar9 == -1 || iVar3 == -1) {
            iVar3 = -0x16;
            goto LAB_ffffff8008505730;
          }
        }
        plVar10 = (long *)(lVar6 + 0x80);
        for (plVar8 = (long *)*plVar10; plVar10 != plVar8; plVar8 = (long *)*plVar8) {
          if ((*(char *)((long)param_2 + 0x17) == '\0') ||
             ((char)plVar8[5] == *(char *)((long)param_2 + 0x17))) {
            if (local_30 == 0) {
              uVar5 = (uint)(byte)param_2[5];
            }
            else {
              uVar5 = *(uint *)(local_30 + 4);
            }
            if (((((((uVar5 == 0) || (*(uint *)((long)plVar8 + 0x24) == uVar5)) &&
                   ((local_78 == 0 || (*(int *)((long)plVar8 + 0x4c) == *(int *)(local_78 + 4)))))
                  && (((local_90 == 0 ||
                       (iVar4 = FUN_ffffff80082988e8(local_90,plVar8 + 0xb), iVar4 == 0)) &&
                      ((local_20 == 0 ||
                       (iVar4 = FUN_ffffff80082988e8(local_20,plVar8 + 0xd), iVar4 == 0)))))) &&
                 (((local_58 == 0 || ((int)plVar8[3] == *(int *)(local_58 + 4))) &&
                  ((local_28 == 0 || (*(int *)((long)plVar8 + 0x1c) == *(int *)(local_28 + 4)))))))
                && (((local_48 == 0 ||
                     (lVar11 = plVar8[6], FUN_ffffff8008298888(&local_b0,local_48,8),
                     lVar11 == local_b0)) &&
                    ((local_10 == 0 || (*(char *)(local_10 + 4) == *(char *)((long)plVar8 + 0x29))))
                    ))) &&
               (((iVar9 == -1 ||
                 ((iVar3 == (int)plVar8[0xf] && (iVar9 == *(int *)((long)plVar8 + 0x7c))))) &&
                (iVar4 = (**(code **)(lVar6 + 0x50))(plVar8,param_2 + 4,auStack_a8), iVar4 != 0))))
            {
              if ((*(uint *)(plVar8 + 4) & 1) == 0) {
                if ((*(code **)(lVar6 + 0x48) == (code *)0x0) ||
                   (iVar3 = (**(code **)(lVar6 + 0x48))(plVar8), iVar3 == 0)) {
                  if (plVar8[6] != 0) {
                    FUN_ffffff800857c850();
                  }
                  lVar11 = *plVar8;
                  plVar7 = (long *)plVar8[1];
                  *(long **)(lVar11 + 8) = plVar7;
                  *plVar7 = lVar11;
                  plVar8[1] = (long)&DAT_dead000000000200;
                  iVar3 = *(int *)(lVar6 + 0x24);
                  if ((char)plVar8[5] == '\x02') {
                    iVar3 = iVar3 + -1;
                    *(int *)(lVar6 + 0x24) = iVar3;
                    if (plVar8[7] == 0) {
                      *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + -1;
                    }
                  }
                  if (0 < iVar3) {
                    for (plVar7 = *(long **)(lVar6 + 0x80); plVar7 != plVar10;
                        plVar7 = (long *)*plVar7) {
                      if ((long *)plVar7[7] == plVar8) {
                        plVar7[7] = 0;
                        *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + 1;
                      }
                    }
                  }
                  FUN_ffffff8008677c04(0x21,plVar8,lVar6,param_2,*(undefined4 *)(param_1 + 0x34));
                  plVar10 = plVar8 + 9;
                  Hint_Prefetch(plVar10,2,0,1);
                  do {
                    iVar3 = (int)*plVar10 + -1;
                    cVar1 = '\x01';
                    bVar2 = (bool)ExclusiveMonitorPass(plVar10,0x10);
                    if (bVar2) {
                      *(int *)plVar10 = iVar3;
                      cVar1 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar1 != '\0');
                  DataMemoryBarrier(2,3);
                  if (iVar3 == 0) {
                    FUN_ffffff800808c418(plVar8 + 0x10,0x80);
                  }
                  if (*(code **)(lVar6 + 0x68) != (code *)0x0) {
                    (**(code **)(lVar6 + 0x68))(lVar6);
                  }
                  FUN_ffffff80080ac0f8(*(undefined8 *)(lVar6 + 0x90));
                  return 0;
                }
              }
              else {
                iVar3 = -1;
              }
              goto LAB_ffffff8008505730;
            }
          }
        }
        iVar3 = -2;
      }
LAB_ffffff8008505730:
      FUN_ffffff80080ac0f8(*(undefined8 *)(lVar6 + 0x90));
      return iVar3;
    }
    iVar3 = -0x61;
  }
  return iVar3;
}

