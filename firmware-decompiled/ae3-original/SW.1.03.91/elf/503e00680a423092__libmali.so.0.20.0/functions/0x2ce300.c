// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002ce300
// address: 0x2ce300
// body: available
// range: 0x2ce300-0x2ce7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ce300(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar11;
  long *plVar10;
  uint uVar12;
  long *plVar13;
  int iVar14;
  
  if (*(int *)(param_1 + 2) == 0) {
    *(undefined1 *)((long)param_1 + 0x5629) = 8;
  }
  else if (*(int *)(param_1 + 2) == 1) {
    *(undefined1 *)((long)param_1 + 0x5629) = 0x60;
  }
  param_1[0xf36] = 0;
  lVar7 = FUN_002fc760(param_1);
  param_1[0xf35] = lVar7;
  if (lVar7 == 0) {
    return 2;
  }
  puVar1 = param_1 + 0xe4f;
  FUN_00284860(param_1 + 0x6c3);
  iVar6 = FUN_003a42c0(puVar1,*param_1,0x650,0x5c0000000);
  if (iVar6 == 0) {
    iVar6 = FUN_003a42c0(param_1 + 0xe5e,*param_1,0x598,0x5c0000000);
    if (iVar6 == 0) {
      lVar7 = 0;
      iVar6 = 0;
      plVar13 = param_1 + 0xac6;
      while( true ) {
        bVar3 = *(byte *)((long)param_1 + 0x5629);
        puVar8 = (undefined8 *)FUN_002cdc60(param_1,iVar6,0);
        if (puVar8 == (undefined8 *)0x0) goto LAB_002ce600;
        puVar9 = (undefined8 *)FUN_002851c0(puVar8,param_1,FUN_002d4020);
        if (puVar9 == (undefined8 *)0x0) break;
        piVar2 = (int *)(puVar9 + 1);
        do {
          iVar14 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar14 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar14 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar9)();
        }
        if (bVar3 != 0) {
          plVar10 = plVar13;
          do {
            plVar11 = plVar10 + 1;
            *plVar10 = (long)puVar9;
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = *piVar2 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            plVar10 = plVar11;
          } while (plVar11 != param_1 + lVar7 + (ulong)(bVar3 - 1) + 0xac7);
        }
        FUN_0053eac0(puVar9 + 0xb9,0,bVar3,3);
        iVar6 = iVar6 + 1;
        plVar13[0x60] = (long)puVar9;
        lVar7 = lVar7 + 0x61;
        plVar13 = plVar13 + 0x61;
        if (iVar6 == 9) {
          *(undefined4 *)(param_1 + 0xe30) = 0;
          *(undefined1 *)((long)param_1 + 0x7184) = 0;
          *(undefined4 *)((long)param_1 + 0x718c) = 35000;
          *(undefined4 *)(param_1 + 0xe32) = 0x8236;
          *(undefined4 *)(param_1 + 0xe31) = 0;
          param_1[0xe2f] = 0;
          *(undefined4 *)(param_1 + 0xe34) = 0;
          *(undefined1 *)((long)param_1 + 0x71a4) = 0;
          *(undefined4 *)((long)param_1 + 0x71ac) = 35000;
          *(undefined4 *)(param_1 + 0xe36) = 0x8236;
          *(undefined4 *)(param_1 + 0xe35) = 0;
          param_1[0xe33] = 0;
          *(undefined4 *)(param_1 + 0xe38) = 0;
          *(undefined1 *)((long)param_1 + 0x71c4) = 0;
          *(undefined4 *)((long)param_1 + 0x71cc) = 35000;
          *(undefined4 *)(param_1 + 0xe3a) = 0x8236;
          *(undefined4 *)(param_1 + 0xe39) = 0;
          param_1[0xe37] = 0;
          *(undefined4 *)(param_1 + 0xe3c) = 0;
          *(undefined1 *)((long)param_1 + 0x71e4) = 0;
          *(undefined4 *)((long)param_1 + 0x71ec) = 35000;
          *(undefined4 *)(param_1 + 0xe3e) = 0x8236;
          *(undefined4 *)(param_1 + 0xe3d) = 0;
          param_1[0xe3b] = 0;
          *(undefined4 *)(param_1 + 0xe40) = 0;
          *(undefined1 *)((long)param_1 + 0x7204) = 0;
          *(undefined4 *)((long)param_1 + 0x720c) = 35000;
          *(undefined4 *)(param_1 + 0xe42) = 0x8236;
          *(undefined4 *)(param_1 + 0xe41) = 0;
          param_1[0xe3f] = 0;
          *(undefined4 *)(param_1 + 0xe44) = 0;
          *(undefined1 *)((long)param_1 + 0x7224) = 0;
          *(undefined4 *)(param_1 + 0xe45) = 0;
          *(undefined4 *)((long)param_1 + 0x722c) = 35000;
          *(undefined4 *)(param_1 + 0xe46) = 0x8236;
          param_1[0xe43] = 0;
          *(undefined4 *)(param_1 + 0xe48) = 0;
          *(undefined1 *)((long)param_1 + 0x7244) = 0;
          *(undefined4 *)(param_1 + 0xe49) = 0;
          *(undefined4 *)((long)param_1 + 0x724c) = 35000;
          *(undefined4 *)(param_1 + 0xe4a) = 0x8236;
          param_1[0xe47] = 0;
          *(undefined4 *)(param_1 + 0xe4c) = 0;
          *(undefined1 *)((long)param_1 + 0x7264) = 0;
          *(undefined4 *)(param_1 + 0xe4d) = 0;
          *(undefined4 *)((long)param_1 + 0x726c) = 35000;
          *(undefined4 *)(param_1 + 0xe4e) = 0x8236;
          param_1[0xe4b] = 0;
          lVar7 = FUN_00326a20(*param_1,1,4);
          param_1[0xf36] = lVar7;
          if (lVar7 == 0) {
            FUN_002ce080(param_1);
            return 2;
          }
          FUN_00330980(lVar7,*(undefined1 *)((long)param_1 + 0x19));
          FUN_003045a0(param_1[0xf36]);
          FUN_003269c0(param_1[0xf36],5,0);
          return 0;
        }
      }
      piVar2 = (int *)(puVar8 + 1);
      do {
        iVar14 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar14 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar14 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar8)(puVar8);
      }
LAB_002ce600:
      iVar14 = iVar6 + -1;
      if (iVar6 == 0) goto LAB_002ce718;
      do {
        uVar12 = *(byte *)((long)param_1 + 0x5629) - 1;
        if (*(byte *)((long)param_1 + 0x5629) != 0) {
          do {
            lVar7 = (long)(int)uVar12 + (long)iVar14 * 0x61;
            puVar8 = (undefined8 *)param_1[lVar7 + 0xac6];
            piVar2 = (int *)(puVar8 + 1);
            *(uint *)((long)puVar8 + (ulong)(uVar12 >> 5) * 4 + 0x5c8) =
                 *(uint *)((long)puVar8 + (ulong)(uVar12 >> 5) * 4 + 0x5c8) &
                 (1 << (ulong)(uVar12 & 0x1f) ^ 0xffffffffU);
            param_1[lVar7 + 0xac6] = 0;
            if (puVar8 != (undefined8 *)0x0) {
              do {
                iVar6 = *piVar2;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar5) {
                  *piVar2 = iVar6 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar6 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar8)();
              }
            }
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0xffffffff);
        }
        lVar7 = (long)iVar14;
        puVar8 = (undefined8 *)param_1[lVar7 * 0x61 + 0xb26];
        puVar9 = (undefined8 *)puVar8[4];
        if (puVar9 == (undefined8 *)0x0) {
LAB_002ce6d8:
          piVar2 = (int *)(puVar8 + 1);
          do {
            iVar6 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar8)();
          }
        }
        else {
          piVar2 = (int *)(puVar9 + 1);
          do {
            iVar6 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar9)(puVar9);
          }
          puVar8 = (undefined8 *)param_1[lVar7 * 0x61 + 0xb26];
          if (puVar8 != (undefined8 *)0x0) goto LAB_002ce6d8;
        }
        iVar14 = iVar14 + -1;
        param_1[lVar7 * 0x61 + 0xb26] = 0;
        if (iVar14 == -1) {
LAB_002ce718:
          FUN_002fc940(param_1[0xf35]);
          FUN_003a42e0(param_1 + 0xe5e);
          FUN_003a42e0(puVar1);
          return 3;
        }
      } while( true );
    }
    FUN_003a42e0(puVar1);
  }
  FUN_002fc940(param_1[0xf35]);
  return iVar6;
}

