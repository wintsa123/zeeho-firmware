// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00261700
// address: 0x261700
// body: available
// range: 0x261700-0x262333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00261700(long param_1,long param_2,uint param_3,undefined4 param_4,undefined1 param_5,
                   undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint uVar15;
  long local_88;
  int local_80;
  int local_68;
  long local_40 [4];
  long local_20 [4];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x87930);
  pthread_mutex_lock(__mutex);
  if (*(long *)(param_1 + 0x87978) == 0) {
    local_88 = 0;
    uVar12 = FUN_002f9fe0();
    uVar14 = 0;
    uVar13 = FUN_002f9fe0(1);
    do {
      uVar4 = (&DAT_0108bf10)[uVar14];
      local_80 = (int)uVar14;
      local_68 = FUN_00390b60((long)local_40 + local_88,param_1,uVar4,&DAT_0108bef8,uVar12,1);
      lVar10 = (long)local_20 + local_88;
      if (local_68 != 0) goto joined_r0x002621cc;
      local_88 = local_88 + 8;
      local_68 = FUN_00390b60(lVar10,param_1,uVar4,&DAT_0108bef8,uVar13,1);
      if (local_68 != 0) {
        puVar11 = (undefined8 *)local_40[uVar14 & 0xffffffff];
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar8 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar8 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar8 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        goto joined_r0x002621cc;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != 4);
    plVar9 = (long *)(param_1 + 0x879c0);
    uVar14 = 0;
LAB_00261eb4:
    uVar15 = (uint)uVar14;
    uVar3 = (&DAT_0108bf20)[uVar14];
    lVar10 = FUN_00390960(local_40[uVar3]);
    if (lVar10 != 0) {
      uVar2 = uVar14 + 1;
      plVar9[-9] = lVar10;
      lVar10 = FUN_00390960(local_20[uVar3]);
      if (lVar10 != 0) goto code_r0x00261efc;
      lVar10 = param_1 + (uVar14 & 0xffffffff) * 8;
      puVar11 = *(undefined8 **)(lVar10 + 0x87978);
      if (puVar11 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar11 + 1);
        do {
          iVar8 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
      }
      *(undefined8 *)(lVar10 + 0x87978) = 0;
    }
    while (uVar15 != 0) {
      uVar15 = uVar15 - 1;
      lVar10 = param_1 + (ulong)uVar15 * 8;
      puVar11 = *(undefined8 **)(lVar10 + 0x87978);
      piVar1 = (int *)(puVar11 + 1);
      if (puVar11 != (undefined8 *)0x0) {
        do {
          iVar8 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
      }
      puVar11 = *(undefined8 **)(lVar10 + 0x879c0);
      *(undefined8 *)(lVar10 + 0x87978) = 0;
      piVar1 = (int *)(puVar11 + 1);
      if (puVar11 != (undefined8 *)0x0) {
        do {
          iVar8 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
      }
      *(undefined8 *)(lVar10 + 0x879c0) = 0;
    }
    local_68 = 3;
LAB_00261f04:
    local_80 = 4;
    goto LAB_00261f0c;
  }
LAB_00261758:
  FUN_002f92e0();
  pthread_mutex_unlock(__mutex);
  plVar9 = (long *)FUN_003a45c0(param_1 + 0x804e8,0x9d070);
  if (plVar9 == (long *)0x0) {
    return (long *)0x0;
  }
  memset(plVar9,0,0x6ed40);
  plVar9[0x184] = (long)(plVar9 + 0xdda8);
  if (((DAT_0140ff90 & 0x7f) != 0) && (FUN_003b4800(plVar9), (DAT_0140ff90 & 0x7f) != 0)) {
    FUN_003b4880(plVar9,1);
  }
  plVar9[1] = param_1 + 0x804e8;
  *plVar9 = param_1;
  *(undefined1 *)(plVar9 + 3) = param_5;
  *(undefined1 *)((long)plVar9 + 0x1a) = param_6;
  *(undefined1 *)((long)plVar9 + 0x1b) = param_7;
  *(undefined1 *)((long)plVar9 + 0x19) = param_8;
  if (param_3 == 1) {
    lVar10 = FUN_00266c40();
    *(undefined4 *)(plVar9 + 2) = 0;
    plVar9[4] = lVar10;
  }
  else if ((param_3 != 0) && (param_3 < 4)) {
    lVar10 = FUN_00272860();
    plVar9[4] = lVar10;
    *(undefined4 *)(plVar9 + 2) = 1;
  }
  *(undefined4 *)((long)plVar9 + 0x14) = param_4;
  *(undefined4 *)((long)plVar9 + 0x1c) = 0;
  if (param_2 == 0) {
    iVar8 = FUN_00263020(plVar9);
    if (iVar8 != 0) goto LAB_00261bcc;
  }
  else {
    piVar1 = (int *)(*(long *)(param_2 + 0x28) + 8);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    plVar9[5] = *(long *)(param_2 + 0x28);
  }
  iVar8 = 1;
  *(undefined4 *)(plVar9 + 0xb5) = 0;
  uVar15 = 1 << (ulong)(*(uint *)(plVar9 + 2) & 0x1f);
  uVar3 = uVar15 & 3;
  if (uVar3 == 0) {
LAB_00261840:
    if ((uVar15 >> 1 & 1) == 0) {
LAB_00261848:
      if (uVar3 == 0) {
LAB_0026184c:
        if (((uVar15 & 2) == 0) || (iVar8 = FUN_002a0100(plVar9), iVar8 == 0)) {
          if (((uVar15 & 1) == 0) || (iVar8 = FUN_002a3d60(plVar9), iVar8 == 0)) {
            if (uVar3 == 0) {
LAB_00261858:
              if (((uVar15 & 2) == 0) || (iVar8 = FUN_002e5680(plVar9), iVar8 == 0)) {
                if (uVar3 == 0) {
LAB_00261860:
                  plVar9[0xb8] = (long)&LAB_00261640;
                  plVar9[0xb9] = (long)&LAB_00261660;
                  plVar9[0xba] = (long)plVar9;
                  FUN_0053c5a0(plVar9 + 0xbc,plVar9[1],&LAB_00261680,FUN_003a4640);
                  *(undefined1 *)((long)plVar9 + 0xc29) = param_9;
                  return plVar9;
                }
                iVar8 = FUN_00262ea0(plVar9);
                if (iVar8 == 0) {
                  iVar8 = FUN_00275ae0(plVar9);
                  if (iVar8 == 0) goto LAB_00261860;
                  iVar8 = 0xf;
                }
                else {
                  iVar8 = 0xe;
                }
              }
              else {
                iVar8 = 0xd;
              }
            }
            else {
              iVar8 = FUN_002e2620(plVar9);
              if (iVar8 == 0) {
                iVar8 = FUN_0027ea00(plVar9);
                if (iVar8 == 0) goto LAB_00261858;
                iVar8 = 0xc;
              }
              else {
                iVar8 = 0xb;
              }
            }
          }
          else {
            iVar8 = 10;
          }
        }
        else {
          iVar8 = 9;
        }
      }
      else {
        iVar8 = FUN_0025ca00(plVar9);
        if (iVar8 == 0) {
          iVar8 = FUN_0029dda0(plVar9);
          if (iVar8 == 0) {
            iVar8 = FUN_002ce300(plVar9);
            if (iVar8 == 0) goto LAB_0026184c;
            iVar8 = 8;
          }
          else {
            iVar8 = 7;
          }
        }
        else {
          iVar8 = 6;
        }
      }
    }
    else {
      iVar8 = FUN_0028e720(plVar9);
      if (iVar8 == 0) {
        iVar8 = FUN_0029ae00(plVar9);
        if (iVar8 == 0) goto LAB_00261848;
        iVar8 = 5;
      }
      else {
        iVar8 = 4;
      }
    }
LAB_002618dc:
    plVar9[0xb8] = (long)&LAB_00261640;
    plVar9[0xb9] = (long)&LAB_00261660;
    plVar9[0xba] = (long)plVar9;
    FUN_0053c5a0(plVar9 + 0xbc,plVar9[1],&LAB_00261680,FUN_003a4640);
    if ((uVar15 & (&DAT_01397e00)[(long)(iVar8 + -1) * 6]) != 0) {
      (*(code *)(&PTR_FUN_01397df8)[(long)(iVar8 + -1) * 3])(plVar9);
    }
    iVar7 = iVar8 + -2;
    if (iVar7 != -1) {
      if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
        (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
      }
      iVar7 = iVar8 + -3;
      if (iVar7 != -1) {
        if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
          (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
        }
        iVar7 = iVar8 + -4;
        if (iVar7 != -1) {
          if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
            (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
          }
          iVar7 = iVar8 + -5;
          if (iVar7 != -1) {
            if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
              (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
            }
            iVar7 = iVar8 + -6;
            if (iVar7 != -1) {
              if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
              }
              iVar7 = iVar8 + -7;
              if (iVar7 != -1) {
                if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                  (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                }
                iVar7 = iVar8 + -8;
                if (iVar7 != -1) {
                  if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                    (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                  }
                  iVar7 = iVar8 + -9;
                  if (iVar7 != -1) {
                    if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                      (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                    }
                    iVar7 = iVar8 + -10;
                    if (iVar7 != -1) {
                      if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                        (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                      }
                      iVar7 = iVar8 + -0xb;
                      if (iVar7 != -1) {
                        if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                          (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                        }
                        iVar7 = iVar8 + -0xc;
                        if (iVar7 != -1) {
                          if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                            (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                          }
                          iVar7 = iVar8 + -0xd;
                          if (iVar7 != -1) {
                            if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                              (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                            }
                            iVar7 = iVar8 + -0xe;
                            if (iVar7 != -1) {
                              if ((uVar15 & (&DAT_01397e00)[(long)iVar7 * 6]) != 0) {
                                (*(code *)(&PTR_FUN_01397df8)[(long)iVar7 * 3])(plVar9);
                              }
                              if ((iVar8 != 0xe) && (uVar3 != 0)) {
                                FUN_002b1e80(plVar9);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar7 = FUN_002b1ca0(plVar9);
    if (iVar7 == 0) {
      iVar7 = FUN_00304500(plVar9);
      if (iVar7 == 0) {
        iVar8 = FUN_002c18e0(plVar9);
        if (iVar8 == 0) {
          iVar8 = FUN_002ba860(plVar9);
          if (iVar8 == 0) goto LAB_00261840;
          iVar8 = 3;
        }
        else {
          iVar8 = 2;
        }
      }
      goto LAB_002618dc;
    }
    plVar9[0xb8] = (long)&LAB_00261640;
    plVar9[0xb9] = (long)&LAB_00261660;
    plVar9[0xba] = (long)plVar9;
    FUN_0053c5a0(plVar9 + 0xbc,plVar9[1],&LAB_00261680,FUN_003a4640);
  }
  puVar11 = (undefined8 *)plVar9[5];
  piVar1 = (int *)(puVar11 + 1);
  do {
    iVar8 = *piVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar8 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar8 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar11)();
  }
  FUN_0053c600(plVar9 + 0xbc);
  FUN_00360f00(plVar9 + 0xccfa);
LAB_00261bcc:
  FUN_003a4640(plVar9);
  return (long *)0x0;
code_r0x00261efc:
  *plVar9 = lVar10;
  plVar9 = plVar9 + 1;
  uVar14 = uVar2;
  if (uVar2 == 9) goto LAB_00261f04;
  goto LAB_00261eb4;
joined_r0x002621cc:
  if (local_80 == 0) {
LAB_00262108:
    pthread_mutex_unlock(__mutex);
    return (long *)0x0;
  }
LAB_00261f0c:
  uVar3 = local_80 - 1;
  puVar11 = (undefined8 *)local_40[uVar3];
  if (puVar11 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar11 + 1);
    do {
      iVar8 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar8 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar11)();
    }
  }
  puVar11 = (undefined8 *)local_20[uVar3];
  if (puVar11 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar11 + 1);
    do {
      iVar8 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar8 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar11)();
    }
  }
  if (uVar3 != 0) {
    uVar3 = local_80 - 2;
    puVar11 = (undefined8 *)local_40[uVar3];
    if (puVar11 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar11 + 1);
      do {
        iVar8 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar11)();
      }
    }
    puVar11 = (undefined8 *)local_20[uVar3];
    if (puVar11 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar11 + 1);
      do {
        iVar8 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar11)();
      }
    }
    if (uVar3 != 0) {
      uVar3 = local_80 - 3;
      puVar11 = (undefined8 *)local_40[uVar3];
      if (puVar11 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar11 + 1);
        do {
          iVar8 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
      }
      puVar11 = (undefined8 *)local_20[uVar3];
      if (puVar11 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar11 + 1);
        do {
          iVar8 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
      }
      if (uVar3 != 0) {
        puVar11 = (undefined8 *)local_40[local_80 - 4U];
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar8 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar8 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar8 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        puVar11 = (undefined8 *)local_20[local_80 - 4U];
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar8 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar8 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar8 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
      }
    }
  }
  if (local_68 != 0) goto LAB_00262108;
  goto LAB_00261758;
}

