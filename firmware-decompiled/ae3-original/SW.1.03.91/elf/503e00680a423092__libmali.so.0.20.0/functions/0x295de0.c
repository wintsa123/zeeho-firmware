// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00295de0
// address: 0x295de0
// body: available
// range: 0x295de0-0x29692b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295de0(long param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long local_8;
  
  local_8 = 0;
  if ((param_3 != 0xffffffff) && ((param_3 & 0xffffffc0) != 0)) {
    FUN_002b8d80(param_1,2,0x21);
    return;
  }
  if ((((*(long *)(param_1 + 0x10310) != 0) &&
       (*(int *)(*(long *)(param_1 + 0x10310) + 0x10) == param_2)) &&
      (cVar5 = FUN_002e5900(param_1), cVar5 != '\0')) &&
     (cVar5 = FUN_002e5920(param_1), cVar5 == '\0')) {
    FUN_002b8d80(param_1,3,0xe2);
    return;
  }
  if (param_4 != 0) {
    puVar9 = (undefined8 *)FUN_00295600(param_1,param_4,1);
    if (puVar9 == (undefined8 *)0x0) {
      return;
    }
    lVar10 = puVar9[4];
    __mutex = (pthread_mutex_t *)(lVar10 + 0x18);
    pthread_mutex_lock(__mutex);
    if (*(long *)(lVar10 + 0x710) == 0) {
      FUN_002b8d80(param_1,3,8);
    }
    else {
      if (*(char *)(lVar10 + 0x718) != '\0') {
        if (*(int *)(puVar9 + 2) != *(int *)(puVar9[4] + 0x10)) {
          FUN_00295420(puVar9);
        }
        pthread_mutex_unlock(__mutex);
        cVar5 = FUN_00295840(param_1,param_1 + 0xdc28,param_2,&local_8);
        lVar10 = local_8;
        if (cVar5 == '\0') goto LAB_00296184;
        if ((param_3 & 1) != 0) {
          if (*(long *)(*(long *)(puVar9[7] + 0x260) + 8) == 0) goto LAB_002961e8;
          puVar6 = *(undefined8 **)(local_8 + 0x28);
          if (puVar9 == puVar6) goto LAB_002967d8;
          if (puVar6 != (undefined8 *)0x0) {
            piVar7 = (int *)(puVar6 + 1);
            do {
              iVar2 = *piVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
          puVar6 = *(undefined8 **)(lVar10 + 0x60);
          if (puVar6 != (undefined8 *)0x0) {
            piVar7 = (int *)(puVar6 + 1);
            do {
              iVar2 = *piVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
          *(undefined8 **)(lVar10 + 0x28) = puVar9;
          piVar7 = (int *)(puVar9 + 1);
          bVar3 = true;
          *(undefined8 *)(lVar10 + 0x60) = puVar9[7];
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar4) {
              *piVar7 = *piVar7 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          piVar7 = (int *)(puVar9[7] + 8);
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar4) {
              *piVar7 = *piVar7 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          *(undefined4 *)(lVar10 + 0x94) = *(undefined4 *)(puVar9 + 2);
          if ((param_3 >> 1 & 1) != 0) goto LAB_00296260;
          goto LAB_00296318;
        }
LAB_002967d8:
        bVar3 = false;
        if ((param_3 >> 1 & 1) != 0) goto LAB_00296260;
        goto LAB_00295edc;
      }
      FUN_002b8d80(param_1,3,0x10d);
    }
    pthread_mutex_unlock(__mutex);
LAB_00296184:
    piVar7 = (int *)(puVar9 + 1);
    do {
      iVar2 = *piVar7;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar9)(puVar9);
      return;
    }
    return;
  }
  cVar5 = FUN_00295840(param_1,param_1 + 0xdc28,param_2,&local_8);
  if (cVar5 == '\0') {
    return;
  }
  puVar9 = (undefined8 *)0x0;
  if ((param_3 & 1) == 0) {
    bVar3 = false;
    if ((param_3 >> 1 & 1) != 0) {
LAB_00295e6c:
      lVar10 = local_8;
      puVar6 = *(undefined8 **)(local_8 + 0x48);
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
        puVar6 = *(undefined8 **)(lVar10 + 0x80);
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        *(undefined8 *)(lVar10 + 0x48) = 0;
        bVar3 = true;
        *(undefined8 *)(lVar10 + 0x80) = 0;
        *(undefined4 *)(lVar10 + 0xa4) = 0;
      }
    }
LAB_00295edc:
    if ((param_3 >> 5 & 1) != 0) {
      if (puVar9 == (undefined8 *)0x0) {
LAB_00296444:
        lVar10 = local_8;
        puVar6 = *(undefined8 **)(local_8 + 0x50);
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
          puVar6 = *(undefined8 **)(lVar10 + 0x88);
          if (puVar6 != (undefined8 *)0x0) {
            piVar7 = (int *)(puVar6 + 1);
            do {
              iVar2 = *piVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
          *(undefined8 *)(lVar10 + 0x50) = 0;
          bVar3 = true;
          *(undefined8 *)(lVar10 + 0x88) = 0;
          *(undefined4 *)(lVar10 + 0xa8) = 0;
        }
        goto LAB_002964c0;
      }
LAB_00295ee4:
      lVar10 = local_8;
      if (**(long **)(puVar9[7] + 0x260) == 0) goto LAB_00296444;
      puVar6 = *(undefined8 **)(local_8 + 0x50);
      if (puVar9 != puVar6) {
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        puVar6 = *(undefined8 **)(lVar10 + 0x88);
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        *(undefined8 **)(lVar10 + 0x50) = puVar9;
        piVar7 = (int *)(puVar9 + 1);
        bVar3 = true;
        *(undefined8 *)(lVar10 + 0x88) = puVar9[7];
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = *piVar7 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        piVar7 = (int *)(puVar9[7] + 8);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = *piVar7 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        *(undefined4 *)(lVar10 + 0xa8) = *(undefined4 *)(puVar9 + 2);
      }
      if ((param_3 >> 3 & 1) != 0) goto LAB_00296320;
      if ((param_3 >> 4 & 1) != 0) goto LAB_0029654c;
      goto LAB_00295fa4;
    }
LAB_002964c0:
    if ((param_3 >> 3 & 1) == 0) goto LAB_00296544;
    if (puVar9 == (undefined8 *)0x0) {
LAB_002964c8:
      lVar10 = local_8;
      puVar6 = *(undefined8 **)(local_8 + 0x30);
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
        puVar6 = *(undefined8 **)(lVar10 + 0x68);
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        *(undefined8 *)(lVar10 + 0x30) = 0;
        bVar3 = true;
        *(undefined8 *)(lVar10 + 0x68) = 0;
        *(undefined4 *)(lVar10 + 0x98) = 0;
      }
      goto LAB_00296544;
    }
LAB_00296320:
    lVar10 = local_8;
    if (*(long *)(*(long *)(puVar9[7] + 0x260) + 0x10) == 0) goto LAB_002964c8;
    puVar6 = *(undefined8 **)(local_8 + 0x30);
    if (puVar9 != puVar6) {
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      puVar6 = *(undefined8 **)(lVar10 + 0x68);
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      *(undefined8 **)(lVar10 + 0x30) = puVar9;
      piVar7 = (int *)(puVar9 + 1);
      bVar3 = true;
      *(undefined8 *)(lVar10 + 0x68) = puVar9[7];
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      piVar7 = (int *)(puVar9[7] + 8);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      *(undefined4 *)(lVar10 + 0x98) = *(undefined4 *)(puVar9 + 2);
    }
    if ((param_3 >> 4 & 1) != 0) goto LAB_0029654c;
    if ((param_3 >> 2 & 1) != 0) goto LAB_00295fac;
joined_r0x002966f4:
    if (puVar9 == (undefined8 *)0x0) goto LAB_00296080;
LAB_002963e4:
    piVar7 = (int *)(puVar9 + 1);
  }
  else {
LAB_002961e8:
    lVar10 = local_8;
    puVar6 = *(undefined8 **)(local_8 + 0x28);
    if (puVar6 == (undefined8 *)0x0) {
      bVar3 = false;
    }
    else {
      piVar7 = (int *)(puVar6 + 1);
      do {
        iVar2 = *piVar7;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
      puVar6 = *(undefined8 **)(lVar10 + 0x60);
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      *(undefined8 *)(lVar10 + 0x28) = 0;
      *(undefined8 *)(lVar10 + 0x60) = 0;
      *(undefined4 *)(lVar10 + 0x94) = 0;
      bVar3 = true;
    }
    if ((param_3 >> 1 & 1) == 0) goto LAB_00295edc;
    if (puVar9 == (undefined8 *)0x0) goto LAB_00295e6c;
LAB_00296260:
    lVar10 = local_8;
    if (*(long *)(*(long *)(puVar9[7] + 0x260) + 0x28) == 0) goto LAB_00295e6c;
    puVar6 = *(undefined8 **)(local_8 + 0x48);
    if (puVar9 != puVar6) {
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      puVar6 = *(undefined8 **)(lVar10 + 0x80);
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      *(undefined8 **)(lVar10 + 0x48) = puVar9;
      piVar7 = (int *)(puVar9 + 1);
      bVar3 = true;
      *(undefined8 *)(lVar10 + 0x80) = puVar9[7];
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      piVar7 = (int *)(puVar9[7] + 8);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      *(undefined4 *)(lVar10 + 0xa4) = *(undefined4 *)(puVar9 + 2);
    }
LAB_00296318:
    if ((param_3 >> 5 & 1) != 0) goto LAB_00295ee4;
    if ((param_3 >> 3 & 1) != 0) goto LAB_00296320;
LAB_00296544:
    if ((param_3 >> 4 & 1) == 0) {
LAB_00295fa4:
      if ((param_3 >> 2 & 1) == 0) goto joined_r0x002966f4;
      if (puVar9 == (undefined8 *)0x0) {
LAB_00296684:
        lVar10 = local_8;
        puVar6 = *(undefined8 **)(local_8 + 0x40);
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
          puVar6 = *(undefined8 **)(lVar10 + 0x78);
          if (puVar6 != (undefined8 *)0x0) {
            piVar7 = (int *)(puVar6 + 1);
            do {
              iVar2 = *piVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
          *(undefined8 *)(lVar10 + 0x40) = 0;
          bVar3 = true;
          *(undefined8 *)(lVar10 + 0x78) = 0;
          *(undefined4 *)(lVar10 + 0xa0) = 0;
        }
        goto joined_r0x002966f4;
      }
LAB_00295fac:
      lVar10 = local_8;
      if (*(long *)(*(long *)(puVar9[7] + 0x260) + 0x20) == 0) goto LAB_00296684;
      puVar6 = *(undefined8 **)(local_8 + 0x40);
      if (puVar9 != puVar6) {
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        puVar6 = *(undefined8 **)(lVar10 + 0x78);
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        *(undefined8 **)(lVar10 + 0x40) = puVar9;
        piVar7 = (int *)(puVar9 + 1);
        bVar3 = true;
        *(undefined8 *)(lVar10 + 0x78) = puVar9[7];
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = *piVar7 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        piVar1 = (int *)(puVar9[7] + 8);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        *(undefined4 *)(lVar10 + 0xa0) = *(undefined4 *)(puVar9 + 2);
        goto LAB_00296068;
      }
      goto LAB_002963e4;
    }
    if (puVar9 == (undefined8 *)0x0) {
LAB_00296610:
      lVar10 = local_8;
      puVar6 = *(undefined8 **)(local_8 + 0x38);
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
        puVar6 = *(undefined8 **)(lVar10 + 0x70);
        if (puVar6 != (undefined8 *)0x0) {
          piVar7 = (int *)(puVar6 + 1);
          do {
            iVar2 = *piVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        *(undefined8 *)(lVar10 + 0x38) = 0;
        bVar3 = true;
        *(undefined8 *)(lVar10 + 0x70) = 0;
        *(undefined4 *)(lVar10 + 0x9c) = 0;
      }
      goto LAB_00295fa4;
    }
LAB_0029654c:
    lVar10 = local_8;
    if (*(long *)(*(long *)(puVar9[7] + 0x260) + 0x18) == 0) goto LAB_00296610;
    puVar6 = *(undefined8 **)(local_8 + 0x38);
    if (puVar9 != puVar6) {
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      puVar6 = *(undefined8 **)(lVar10 + 0x70);
      if (puVar6 != (undefined8 *)0x0) {
        piVar7 = (int *)(puVar6 + 1);
        do {
          iVar2 = *piVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      *(undefined8 **)(lVar10 + 0x38) = puVar9;
      piVar7 = (int *)(puVar9 + 1);
      bVar3 = true;
      *(undefined8 *)(lVar10 + 0x70) = puVar9[7];
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      piVar7 = (int *)(puVar9[7] + 8);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      *(undefined4 *)(lVar10 + 0x9c) = *(undefined4 *)(puVar9 + 2);
    }
    if ((param_3 >> 2 & 1) != 0) goto LAB_00295fac;
    piVar7 = (int *)(puVar9 + 1);
  }
LAB_00296068:
  do {
    iVar2 = *piVar7;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar4) {
      *piVar7 = iVar2 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar2 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar9)(puVar9);
  }
LAB_00296080:
  lVar10 = local_8;
  if (bVar3) {
    lVar8 = *(long *)(local_8 + 0xb0);
    *(undefined1 *)(local_8 + 0xc1) = 1;
    *(undefined1 *)(local_8 + 0xc0) = 0;
    *(int *)(local_8 + 0x14) = *(int *)(local_8 + 0x14) + 1;
    if (lVar8 != 0) {
      piVar7 = (int *)(lVar8 + 0x48);
      do {
        iVar2 = *piVar7;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
      }
      *(undefined8 *)(lVar10 + 0xb0) = 0;
    }
    lVar8 = *(long *)(lVar10 + 0xb8);
    if (lVar8 != 0) {
      piVar7 = (int *)(lVar8 + 0x48);
      do {
        iVar2 = *piVar7;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
        *(undefined8 *)(lVar10 + 0xb8) = 0;
      }
      else {
        *(undefined8 *)(lVar10 + 0xb8) = 0;
      }
      return;
    }
  }
  return;
}

