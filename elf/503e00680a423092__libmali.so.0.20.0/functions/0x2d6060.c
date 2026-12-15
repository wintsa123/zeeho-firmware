// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002d6060
// address: 0x2d6060
// body: available
// range: 0x2d6060-0x2d64b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d6060(long param_1,int param_2,uint param_3,int param_4,long param_5,long param_6,
                 undefined1 param_7)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  char local_1;
  
  local_1 = '\0';
  if (param_2 != 0x8c2a) {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if (param_3 == 0x881a) goto LAB_002d6100;
  if (param_3 < 0x881b) {
    if (param_3 < 0x823d) {
      if ((((param_3 < 0x822d) && (param_3 != 0x8229)) && (param_3 != 0x822b)) &&
         (param_3 != 0x8058)) goto LAB_002d620c;
      goto LAB_002d6100;
    }
    uVar5 = param_3 - 0x8814;
  }
  else {
    if (param_3 == 0x8d7c) goto LAB_002d6100;
    if (param_3 < 0x8d7d) {
      if ((0x8d6f < param_3) && ((param_3 < 0x8d72 || (param_3 == 0x8d76)))) goto LAB_002d6100;
      goto LAB_002d620c;
    }
    if (param_3 == 0x8d88) goto LAB_002d6100;
    if (0x8d88 < param_3) {
      if (param_3 != 0x8d8e) goto LAB_002d620c;
      goto LAB_002d6100;
    }
    uVar5 = param_3 - 0x8d82;
  }
  if (uVar5 < 2) {
LAB_002d6100:
    lVar11 = *(long *)(param_1 + (ulong)*(byte *)(param_1 + 0x5628) * 8 + 0x6e70);
    lVar12 = *(long *)(lVar11 + 0x20);
    if (param_4 == 0) {
      iVar7 = FUN_002d3940(lVar11,0,0);
      if (iVar7 == 0) {
        puVar10 = *(undefined8 **)(lVar12 + 0xf8);
        *(undefined4 *)(lVar12 + 0xf0) = 0;
        *(undefined8 *)(lVar12 + 0xf8) = 0;
        *(undefined4 *)(lVar12 + 0xf4) = 0;
        FUN_002d4840(lVar11);
      }
      else if (iVar7 == 1) {
        puVar10 = (undefined8 *)0x0;
        FUN_002b8d80(param_1,6,2);
      }
      else if (iVar7 == 3) {
        puVar10 = (undefined8 *)0x0;
        FUN_002b8d80(param_1,3,0x9b);
      }
      else {
        puVar10 = (undefined8 *)0x0;
        FUN_002b8d80(param_1,6,1);
      }
      lVar12 = *(long *)(lVar11 + 0x20);
      iVar7 = *(int *)(lVar11 + 0x10);
      lVar9 = *(long *)(lVar11 + 0x18);
      iVar2 = *(int *)(lVar12 + 0x10);
      *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
      if (iVar7 == iVar2) {
        *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(*(long *)(lVar11 + 0x20) + 0x10);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
      if (*(int *)(lVar9 + 0x7368) != 0) {
        FUN_00312080(*(int *)(lVar9 + 0x7368),*(undefined8 *)(lVar9 + 0x28));
        *(undefined4 *)(lVar9 + 0x7368) = 0;
      }
    }
    else {
      puVar8 = (undefined8 *)FUN_0025d140(param_1,param_4,0,0);
      if (puVar8 == (undefined8 *)0x0) {
        FUN_002b8d80(param_1,3,0xcf);
        return;
      }
      uVar6 = FUN_002bf9e0(param_3);
      if (puVar8[7] == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = (long)*(int *)(puVar8 + 0xbd);
      }
      if ((lVar9 < param_5 + param_6) || (lVar9 <= param_5)) {
        puVar10 = (undefined8 *)0x0;
        FUN_002b8d80(param_1,2,0x69);
      }
      else {
        iVar7 = FUN_002d3940(lVar11,0,0);
        if (iVar7 == 0) {
          lVar9 = puVar8[4];
          puVar10 = *(undefined8 **)(lVar12 + 0xf8);
          piVar1 = (int *)(lVar9 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          *(long *)(lVar12 + 0xf8) = lVar9;
          *(undefined1 *)(lVar12 + 0x100) = param_7;
          FUN_002d2e40(lVar11,lVar12,puVar8,uVar6,param_5,param_6,&local_1);
          lVar9 = *(long *)(lVar11 + 0x18);
          lVar12 = *(long *)(lVar11 + 0x20);
          iVar7 = *(int *)(lVar11 + 0x10);
          iVar2 = *(int *)(lVar12 + 0x10);
          if (local_1 == '\0') {
            pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
          }
          else {
            *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
            if (iVar7 == iVar2) {
              *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(*(long *)(lVar11 + 0x20) + 0x10);
            }
            pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
            if (*(int *)(lVar9 + 0x7368) != 0) {
              FUN_00312080(*(int *)(lVar9 + 0x7368),*(undefined8 *)(lVar9 + 0x28));
              *(undefined4 *)(lVar9 + 0x7368) = 0;
            }
          }
        }
        else if (iVar7 == 1) {
          puVar10 = (undefined8 *)0x0;
          FUN_002b8d80(param_1,6,2);
        }
        else if (iVar7 == 3) {
          puVar10 = (undefined8 *)0x0;
          FUN_002b8d80(param_1,3,0x9b);
        }
        else {
          puVar10 = (undefined8 *)0x0;
          FUN_002b8d80(param_1,6,1);
        }
      }
      piVar1 = (int *)(puVar8 + 1);
      do {
        iVar7 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar8)(puVar8);
      }
    }
    if (puVar10 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar10 + 1);
      do {
        iVar7 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar10)(puVar10);
      }
    }
    return;
  }
LAB_002d620c:
  FUN_002b8d80(param_1,1,0x8d);
  return;
}

