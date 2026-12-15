// 功能：功能未能确认；可见执行内存屏障、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0025dae0
// address: 0x25dae0
// body: available
// range: 0x25dae0-0x25dfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025dae0(long param_1,ulong param_2,uint param_3,void *param_4,int param_5,char param_6,
                 byte param_7)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *local_38;
  undefined8 *local_30;
  void *local_28 [4];
  undefined1 local_8;
  
  local_38 = (undefined8 *)0x0;
  lVar13 = *(long *)(param_1 + 0x20);
  puVar16 = *(undefined8 **)(param_1 + 0x18);
  puVar14 = *(undefined8 **)(lVar13 + 0x78);
  if (param_2 == 0) {
    *(undefined4 *)(lVar13 + 0x80) = 0;
    *(undefined8 *)(lVar13 + 0x78) = 0;
    lVar15 = 0;
    goto joined_r0x0025dcf8;
  }
  uVar1 = (int)param_2 + 0x3f;
  if (puVar14 == (undefined8 *)0x0) {
    bVar5 = true;
    if (param_5 == 0x88ec) goto LAB_0025de10;
LAB_0025db6c:
    if ((param_2 < 10000) || (param_3 != 0x88e8)) {
      uVar12 = 0x40f;
      uVar10 = 0xc0f;
      uVar9 = 0x80f;
      uVar11 = 0xf;
    }
    else {
      uVar12 = 0x140f;
      uVar10 = 0x1c0f;
      uVar9 = 0x180f;
      uVar11 = 0x100f;
    }
    bVar6 = param_5 != 0x90d2;
    if (bVar6) {
      uVar9 = uVar11;
      uVar10 = uVar12;
    }
    lVar8 = 0xc00;
    if (bVar6) {
      lVar8 = 0x400;
    }
    uVar11 = 0xc0f;
    if (bVar6) {
      uVar11 = 0x40f;
    }
    lVar15 = 0x800;
    if (bVar6) {
      lVar15 = 0;
    }
    uVar12 = 0x80f;
    if (bVar6) {
      uVar12 = 0xf;
    }
  }
  else {
    lVar8 = FUN_0039f460(puVar14,*(undefined8 *)(param_1 + 0x38));
    *(long *)(param_1 + 0x38) = lVar8;
    if (*(ulong *)(lVar8 + 0x60) == (ulong)uVar1) {
      piVar2 = (int *)(puVar14 + 1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
        local_38 = puVar14;
      } while (cVar4 != '\0');
    }
    bVar5 = local_38 == (undefined8 *)0x0;
    if (param_5 != 0x88ec) goto LAB_0025db6c;
LAB_0025de10:
    uVar10 = 0x140f;
    lVar15 = 0;
    lVar8 = 0x400;
    uVar11 = 0x40f;
    uVar12 = 0xf;
    uVar9 = 0x100f;
  }
  if (param_6 != '\0') {
    if ((param_3 & 0x40) != 0) {
      uVar9 = uVar12;
      uVar10 = uVar11;
    }
    if ((param_3 & 0x80) != 0) {
      uVar9 = uVar10;
      lVar15 = lVar8;
    }
  }
  if (param_7 < bVar5) {
    local_38 = (undefined8 *)FUN_00390080(*puVar16,uVar9,uVar1,6);
    if (local_38 == (undefined8 *)0x0) {
      iVar7 = 2;
      goto LAB_0025def4;
    }
    FUN_00348100(param_1 + 0x40);
LAB_0025dc18:
    iVar7 = FUN_0025ffe0(puVar16,param_1 + 0x40,local_38,1,&local_30,0);
    if (iVar7 == 0) {
      if (param_4 == (void *)0x0) {
LAB_0025dcc4:
        if (local_30 != (undefined8 *)0x0) {
          piVar2 = (int *)(local_30 + 1);
          do {
            iVar7 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*local_30)();
          }
        }
        goto LAB_0025dcf0;
      }
      iVar7 = FUN_003905c0(local_28,local_30 + 10,0xffffffffffffffff);
      if (iVar7 == 0) {
        if (((*(long *)(param_1 + 0x60) == 0) && (*(long *)(param_1 + 0x58) == 0)) ||
           (iVar7 = FUN_00285560(puVar16,param_1 + 0x40), iVar7 == 0)) {
          local_8 = 1;
          if ((code *)local_30[5] == (code *)0x0) {
            FUN_00391e80(local_30,0,0);
          }
          else {
            (*(code *)local_30[5])();
          }
          memcpy(local_28[0],param_4,param_2);
          FUN_00390600(local_28);
          goto LAB_0025dcc4;
        }
        FUN_00390600(local_28);
      }
      if (local_30 != (undefined8 *)0x0) {
        piVar2 = (int *)(local_30 + 1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*local_30)();
        }
      }
    }
  }
  else if (param_7 == 0) {
    iVar7 = FUN_002c1060(puVar16,param_1 + 0x40);
    if (iVar7 == 0) goto LAB_0025dc18;
  }
  else {
    iVar7 = FUN_00305000(param_4,param_2,uVar9,&local_38);
    if (iVar7 == 0x3000) {
LAB_0025dcf0:
      *(undefined8 **)(lVar13 + 0x78) = local_38;
      *(int *)(lVar13 + 0x80) = (int)param_2;
joined_r0x0025dcf8:
      if (puVar14 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar14 + 1);
        do {
          iVar7 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar14)(puVar14);
        }
      }
      if (param_6 == '\0') {
        if (*(uint *)(lVar13 + 0x84) != param_3) {
          *(uint *)(lVar13 + 0x84) = param_3;
        }
        uVar1 = *(uint *)(lVar13 + 0x68);
      }
      else {
        *(uint *)(lVar13 + 0x68) = *(uint *)(lVar13 + 0x68) | 0x80000;
        *(uint *)(param_1 + 0x580) = *(uint *)(param_1 + 0x580) | 0x80000;
        *(uint *)(lVar13 + 0xf0) = param_3;
        *(undefined4 *)(lVar13 + 0x84) = 0x88e8;
        uVar1 = *(uint *)(lVar13 + 0x68);
      }
      if (lVar15 == 0) {
        *(uint *)(lVar13 + 0x68) = uVar1 & 0xfffbffff;
      }
      else {
        *(uint *)(lVar13 + 0x68) = uVar1 | 0x40000;
        *(uint *)(param_1 + 0x580) = *(uint *)(param_1 + 0x580) | 0x40000;
      }
      *(undefined8 *)(lVar13 + 0xd8) = 0;
      piVar2 = (int *)(*(long *)(lVar13 + 0x70) + 0x780);
      *(undefined8 *)(lVar13 + 0xe0) = 0xffffffffffffffff;
      *(undefined4 *)(lVar13 + 0xe8) = *(undefined4 *)(lVar13 + 0x10);
      do {
        iVar7 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      *(int *)(lVar13 + 0x10) = iVar7 + 1;
      FUN_0025d760(param_1);
      return;
    }
    if (iVar7 == 0x300c) {
      uVar10 = 0x37;
      uVar9 = 2;
    }
    else {
      if (iVar7 != 0x3003) goto LAB_0025dcf0;
      uVar10 = 1;
      uVar9 = 6;
    }
    FUN_002b8d80(puVar16,uVar9,uVar10);
    iVar7 = 2;
  }
  if (local_38 != (undefined8 *)0x0) {
    piVar2 = (int *)(local_38 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_38)();
    }
  }
LAB_0025def4:
  FUN_002b8dc0(puVar16,iVar7);
  return;
}

