// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00cb7aa0
// address: 0xcb7aa0
// body: available
// range: 0xcb7aa0-0xcbabbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00cb7aa0(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint local_c;
  undefined8 local_8;
  
  bVar4 = FUN_00e34a4c(*param_2,param_1,&local_c);
  if (bVar4 == 0) {
    return 0;
  }
  uVar2 = local_c + 3;
  if (-1 < (int)local_c) {
    uVar2 = local_c;
  }
  if (((int)(uint)*(byte *)(*param_2 + (long)((int)uVar2 >> 2)) >> (local_c & 3) * 2 & 3U) == 0) {
    return 0;
  }
  if (((*(long *)(param_1 + 0x28) == 0) || (cVar5 = FUN_00eff488(), cVar5 == '\0')) ||
     (cVar5 = FUN_00e78644(param_1 + 0x70,0x1f), cVar5 != '\0')) {
    bVar11 = 0;
  }
  else {
    bVar11 = 1;
    FUN_00ec55f0(param_1,0xffffffff,0x1f);
  }
  switch(local_c) {
  case 0:
  case 2:
  case 10:
  case 0xc:
  case 0x22:
  case 0x26:
  case 0x2a:
  case 0x2e:
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e784cc(&local_8,0,0x20);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0,0x20);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc138,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc138 = DAT_013bc138 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc13c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e784cc(&local_8,0,0x14);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0,0x14);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0b8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0b8 = DAT_013bc0b8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0bc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  default:
    return 0;
  case 0x14:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x15:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x53:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x54:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x5e:
    bVar4 = FUN_00cb74ac(param_1);
    bVar11 = bVar4 | bVar11;
    break;
  case 0x61:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x24);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x24);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0f8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0f8 = DAT_013bc0f8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0fc == '\0') {
        FUN_01002ae4();
      }
    }
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x72:
  case 0x74:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e784cc(&local_8,0,0x14);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0,0x14);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0b8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0b8 = DAT_013bc0b8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0bc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x75:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x77:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb740c(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x91:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb740c(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar9 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x92:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x93:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x97:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x9e:
  case 0x9f:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0xa0:
  case 0xa1:
  case 0xab:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0xc3:
  case 0xc5:
  case 199:
  case 0xcb:
  case 0xcc:
  case 0xd0:
  case 0xd2:
  case 0xec:
  case 0xf1:
  case 0xf2:
  case 0xf4:
  case 0xf9:
  case 0xfa:
  case 0xfc:
  case 0xfd:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0xc4:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0xc6:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb740c(param_1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0xcd:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0xce:
  case 0xcf:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,2);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0xe2:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar9 = FUN_00cb765c(param_1,1);
    bVar10 = FUN_00cb7534(param_1,0);
    bVar7 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9 | bVar10 | bVar7;
    break;
  case 0xe3:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e784cc(&local_8,0,0x14);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0,0x14);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0b8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0b8 = DAT_013bc0b8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0bc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0xe5:
  case 0xf0:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0xe6:
  case 0xe7:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf5:
  case 0xf7:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0xe8:
  case 0xe9:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0xea:
  case 0xeb:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,3);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0xf3:
  case 0xfb:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0xf6:
  case 0xf8:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0xfe:
  case 0xff:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,3);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x100:
  case 0x101:
  case 0x106:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x102:
  case 0x103:
  case 0x108:
    bVar4 = FUN_00cb74ac(param_1);
    bVar11 = bVar4 | bVar11;
    break;
  case 0x104:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb740c(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x105:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x107:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x109:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x10a:
  case 0x10b:
  case 0x139:
  case 0x13a:
    bVar6 = FUN_00cb74ac(param_1);
    cVar5 = FUN_00e78644(param_1 + 0x70,0x24);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x24);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0f8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0f8 = DAT_013bc0f8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0fc == '\0') {
        FUN_01002ae4();
      }
    }
    else {
      bVar11 = bVar6 | bVar11;
    }
    break;
  case 0x110:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x124:
    bVar6 = FUN_00cb74ac(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar9 = FUN_00cb765c(param_1,1);
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
      }
    }
    else {
      bVar11 = bVar9 | bVar11 | bVar6 | bVar8;
    }
    break;
  case 0x125:
  case 0x16f:
  case 0x171:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x126:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x127:
    bVar4 = FUN_00cb75c8(param_1);
    bVar11 = bVar4 | bVar11;
    break;
  case 0x129:
  case 0x12e:
    bVar4 = FUN_00cb740c(param_1);
    bVar6 = FUN_00cb74ac(param_1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x12a:
    bVar4 = FUN_00cb740c(param_1);
    bVar6 = FUN_00cb74ac(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar9 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 299:
  case 300:
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x26);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x26);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc098,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc098 = DAT_013bc098 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = 1;
      if (DAT_013bc09c == '\0') {
        FUN_01002ae4();
      }
    }
  case 0x128:
  case 0x12d:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar8 = FUN_00cb7534(param_1,1);
    bVar11 = bVar4 | bVar11 | bVar6 | bVar8;
    break;
  case 0x130:
    cVar5 = FUN_00e78644(param_1 + 0x70,4);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,4);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc118,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc118 = DAT_013bc118 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc11c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x131:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x132:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x133:
  case 0x134:
  case 0x135:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x13b:
    bVar4 = FUN_00cb765c(param_1,0);
    bVar6 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x13c:
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x13d:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x13e:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x13f:
  case 0x146:
  case 0x14b:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x140:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar9 = FUN_00cb765c(param_1,1);
    bVar10 = FUN_00cb7534(param_1,0);
    bVar7 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9 | bVar10 | bVar7;
    break;
  case 0x145:
    bVar4 = FUN_00cb765c(param_1,1);
    bVar11 = bVar4 | bVar11;
    break;
  case 0x147:
  case 0x148:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x149:
  case 0x14a:
    bVar4 = FUN_00cb74ac(param_1);
    bVar11 = bVar4 | bVar11;
    break;
  case 0x14c:
    bVar4 = FUN_00cb765c(param_1,1);
    bVar6 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x14d:
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,3,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,3,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    break;
  case 0x14e:
    bVar4 = FUN_00cb765c(param_1,1);
    bVar11 = bVar4 | bVar11;
    break;
  case 0x14f:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x150:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x152:
  case 0x153:
  case 0x159:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x154:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar10 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9 | bVar10;
    break;
  case 0x155:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x15d:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x15e:
  case 0x160:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x15f:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar8 = FUN_00cb765c(param_1,2);
    bVar9 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x168:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,2);
    bVar9 = FUN_00cb7534(param_1,2);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x169:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x16d:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar10 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9 | bVar10;
    break;
  case 0x16e:
  case 0x170:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x172:
  case 0x173:
    goto LAB_00cb8c20;
  case 0x174:
  case 0x177:
  case 0x178:
  case 0x17a:
  case 0x17d:
  case 0x17f:
  case 0x185:
    lVar1 = param_1 + 0x70;
    cVar5 = FUN_00e78644(lVar1,0x24);
    if (cVar5 == '\0') {
      cVar5 = FUN_00e78644(lVar1,0x25);
      if (cVar5 == '\0') {
        FUN_00ec55f0(param_1,0xffffffff,0x25);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x13bc038,0x10);
          if (bVar3) {
            cVar5 = ExclusiveMonitorsStatus();
            DAT_013bc038 = DAT_013bc038 + 1;
          }
        } while (cVar5 != '\0');
        bVar11 = bVar4;
        if (DAT_013bc03c == '\0') {
          FUN_01002ae4();
        }
      }
    }
    cVar5 = FUN_00e78644(lVar1,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x175:
  case 0x179:
  case 0x17e:
  case 0x180:
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x26);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x26);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc098,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc098 = DAT_013bc098 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = 1;
      if (DAT_013bc09c == '\0') {
        FUN_01002ae4();
      }
    }
LAB_00cb8c20:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x176:
  case 0x184:
    lVar1 = param_1 + 0x70;
    cVar5 = FUN_00e78644(lVar1,0x24);
    if (cVar5 == '\0') {
      cVar5 = FUN_00e78644(lVar1,0x25);
      if (cVar5 == '\0') {
        FUN_00ec55f0(param_1,0xffffffff,0x25);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x13bc038,0x10);
          if (bVar3) {
            cVar5 = ExclusiveMonitorsStatus();
            DAT_013bc038 = DAT_013bc038 + 1;
          }
        } while (cVar5 != '\0');
        bVar11 = bVar4;
        if (DAT_013bc03c == '\0') {
          FUN_01002ae4();
        }
      }
    }
    cVar5 = FUN_00e78644(lVar1,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x17b:
  case 0x181:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar8 = FUN_00cb765c(param_1,0);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x17c:
  case 0x1ad:
    lVar1 = param_1 + 0x70;
    cVar5 = FUN_00e78644(lVar1,0x24);
    if (cVar5 == '\0') {
      cVar5 = FUN_00e78644(lVar1,0x25);
      if (cVar5 == '\0') {
        FUN_00ec55f0(param_1,0xffffffff,0x25);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x13bc038,0x10);
          if (bVar3) {
            cVar5 = ExclusiveMonitorsStatus();
            DAT_013bc038 = DAT_013bc038 + 1;
          }
        } while (cVar5 != '\0');
        bVar11 = bVar4;
        if (DAT_013bc03c == '\0') {
          FUN_01002ae4();
        }
      }
    }
    cVar5 = FUN_00e78644(lVar1,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    cVar5 = FUN_00e78644(lVar1,4);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,4);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc118,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc118 = DAT_013bc118 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc11c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x183:
  case 0x186:
    bVar4 = FUN_00cb740c(param_1);
    bVar6 = FUN_00cb74ac(param_1);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x187:
  case 0x188:
  case 0x18b:
  case 0x18c:
  case 0x18d:
  case 0x18e:
  case 399:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x189:
  case 0x18a:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar8 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 400:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,0,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,0,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x16);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x16);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0d8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0d8 = DAT_013bc0d8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0dc == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e78750(&local_8,1,0x25);
    if (cVar5 == '\0') {
      FUN_00ec5658(param_1,1,0x25);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc058,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc058 = DAT_013bc058 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc05c == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x191:
    bVar4 = FUN_00cb765c(param_1,0);
    bVar6 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x198:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x199:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x19a:
    cVar5 = FUN_00e78644(param_1 + 0x70,0x1e);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0xffffffff,0x1e);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc078,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc078 = DAT_013bc078 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc07c == '\0') {
        FUN_01002ae4();
      }
    }
    local_8 = *(undefined8 *)(param_1 + 0x70);
    cVar5 = FUN_00e784cc(&local_8,0,0x14);
    if (cVar5 == '\0') {
      FUN_00ec55f0(param_1,0,0x14);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc0b8,0x10);
        if (bVar3) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bc0b8 = DAT_013bc0b8 + 1;
        }
      } while (cVar5 != '\0');
      bVar11 = bVar4;
      if (DAT_013bc0bc == '\0') {
        FUN_01002ae4();
        return bVar4;
      }
    }
    break;
  case 0x19f:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x1a0:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x1a1:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x1a2:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x1a3:
  case 0x1a4:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar10 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9 | bVar10;
    break;
  case 0x1a5:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb75c8(param_1);
    bVar11 = bVar11 | bVar4 | bVar6;
    break;
  case 0x1a6:
  case 0x1ab:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x1a7:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x1a8:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x1a9:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb7534(param_1,0);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8;
    break;
  case 0x1aa:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,2);
    bVar9 = FUN_00cb7534(param_1,2);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9;
    break;
  case 0x1ac:
    bVar4 = FUN_00cb74ac(param_1);
    bVar6 = FUN_00cb765c(param_1,0);
    bVar8 = FUN_00cb765c(param_1,1);
    bVar9 = FUN_00cb7534(param_1,0);
    bVar10 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6 | bVar8 | bVar9 | bVar10;
    break;
  case 0x1ae:
    bVar4 = FUN_00cb765c(param_1,1);
    bVar6 = FUN_00cb7534(param_1,1);
    bVar11 = bVar11 | bVar4 | bVar6;
  }
  return bVar11;
}

