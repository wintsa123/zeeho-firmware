// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0034ada0
// address: 0x34ada0
// body: available
// range: 0x34ada0-0x34b383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034ada0(uint *param_1,long param_2,long param_3,uint param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long local_30 [4];
  long local_10;
  long local_8;
  
  local_30[0] = param_2 + 0x20;
  local_30[1] = param_2 + 0x80;
  local_30[2] = param_2 + 0xe0;
  local_30[3] = param_2 + 0x140;
  param_1[0x16] = *(uint *)(param_3 + 0x2cc);
  uVar7 = *(uint *)(param_3 + 0x2d0);
  local_10 = param_2 + 0x1a0;
  local_8 = param_2 + 0x200;
  param_1[0x17] = uVar7;
  if (uVar7 == 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(param_3 + 0x2d4);
  }
  param_1[0x18] = uVar7;
  if ((param_4 & 0xf) == 0xf) {
    puVar6 = *(undefined8 **)(param_1 + 4);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x12c8);
    param_1[4] = 0;
    param_1[5] = 0;
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    param_1[0x12c8] = 0;
    param_1[0x12c9] = 0;
  }
  if ((param_4 & 0xf0) == 0xf0) {
    puVar6 = *(undefined8 **)(param_1 + 6);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x12ca);
    param_1[6] = 0;
    param_1[7] = 0;
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    param_1[0x12ca] = 0;
    param_1[0x12cb] = 0;
  }
  if ((param_4 & 0xf00) == 0xf00) {
    puVar6 = *(undefined8 **)(param_1 + 8);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x12cc);
    param_1[8] = 0;
    param_1[9] = 0;
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    param_1[0x12cc] = 0;
    param_1[0x12cd] = 0;
  }
  if ((param_4 & 0xf000) == 0xf000) {
    puVar6 = *(undefined8 **)(param_1 + 10);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x12ce);
    param_1[10] = 0;
    param_1[0xb] = 0;
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    param_1[0x12ce] = 0;
    param_1[0x12cf] = 0;
  }
  if ((param_4 >> 0x18 & 1) != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0xc);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x12d0);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    param_1[0x12d0] = 0;
    param_1[0x12d1] = 0;
  }
  if ((param_4 & 0xff0000) == 0xff0000) {
    puVar6 = *(undefined8 **)(param_1 + 0xe);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x12d2);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    param_1[0x12d2] = 0;
    param_1[0x12d3] = 0;
  }
  if (((param_4 & *(uint *)(local_30[0] + 0xc)) != 0) && (*param_1 < *(uint *)(local_30[0] + 0x50)))
  {
    lVar8 = (ulong)*param_1 * 0x30;
    lVar2 = *(long *)(local_30[0] + 0x58) + lVar8;
    if (lVar2 != 0) {
      lVar8 = *(long *)(*(long *)(local_30[0] + 0x58) + lVar8);
      *(long *)(param_1 + 4) = lVar8;
      piVar1 = (int *)(lVar8 + 8);
      param_1[0x10] = *(uint *)(lVar2 + 0x28);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  if (((param_4 & *(uint *)(local_30[1] + 0xc)) != 0) && (*param_1 < *(uint *)(local_30[1] + 0x50)))
  {
    lVar8 = (ulong)*param_1 * 0x30;
    lVar2 = *(long *)(local_30[1] + 0x58) + lVar8;
    if (lVar2 != 0) {
      lVar8 = *(long *)(*(long *)(local_30[1] + 0x58) + lVar8);
      *(long *)(param_1 + 6) = lVar8;
      piVar1 = (int *)(lVar8 + 8);
      param_1[0x11] = *(uint *)(lVar2 + 0x28);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  if (((param_4 & *(uint *)(local_30[2] + 0xc)) != 0) && (*param_1 < *(uint *)(local_30[2] + 0x50)))
  {
    lVar8 = (ulong)*param_1 * 0x30;
    lVar2 = *(long *)(local_30[2] + 0x58) + lVar8;
    if (lVar2 != 0) {
      lVar8 = *(long *)(*(long *)(local_30[2] + 0x58) + lVar8);
      *(long *)(param_1 + 8) = lVar8;
      piVar1 = (int *)(lVar8 + 8);
      param_1[0x12] = *(uint *)(lVar2 + 0x28);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  if (((param_4 & *(uint *)(local_30[3] + 0xc)) != 0) && (*param_1 < *(uint *)(local_30[3] + 0x50)))
  {
    lVar8 = (ulong)*param_1 * 0x30;
    lVar2 = *(long *)(local_30[3] + 0x58) + lVar8;
    if (lVar2 != 0) {
      lVar8 = *(long *)(*(long *)(local_30[3] + 0x58) + lVar8);
      *(long *)(param_1 + 10) = lVar8;
      piVar1 = (int *)(lVar8 + 8);
      param_1[0x13] = *(uint *)(lVar2 + 0x28);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  if (((param_4 & *(uint *)(local_10 + 0xc)) != 0) && (*param_1 < *(uint *)(local_10 + 0x50))) {
    lVar8 = (ulong)*param_1 * 0x30;
    lVar2 = *(long *)(local_10 + 0x58) + lVar8;
    if (lVar2 != 0) {
      lVar8 = *(long *)(*(long *)(local_10 + 0x58) + lVar8);
      *(long *)(param_1 + 0xc) = lVar8;
      piVar1 = (int *)(lVar8 + 8);
      param_1[0x14] = *(uint *)(lVar2 + 0x28);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  if ((param_4 & *(uint *)(local_8 + 0xc)) != 0) {
    cVar5 = FUN_00335f00(param_2,*param_1);
    lVar2 = 4;
    if (cVar5 == '\0') {
      lVar2 = 5;
    }
    if (*param_1 < *(uint *)(local_30[lVar2] + 0x50)) {
      lVar9 = *(long *)(local_30[lVar2] + 0x58);
      lVar8 = (ulong)*param_1 * 0x30;
      lVar2 = lVar9 + lVar8;
      if (lVar2 != 0) {
        lVar8 = *(long *)(lVar9 + lVar8);
        *(long *)(param_1 + 0xe) = lVar8;
        piVar1 = (int *)(lVar8 + 8);
        param_1[0x15] = *(uint *)(lVar2 + 0x28);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
    }
  }
  return;
}

