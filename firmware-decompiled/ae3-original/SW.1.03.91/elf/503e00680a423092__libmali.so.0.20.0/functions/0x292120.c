// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00292120
// address: 0x292120
// body: available
// range: 0x292120-0x2925a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00292120(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint param_4,int param_5,
            undefined4 *param_6,char *param_7)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  size_t sVar9;
  undefined4 uVar10;
  char *__s;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *local_10;
  long local_8;
  
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  uVar12 = (ulong)param_4;
  if (param_5 != 0 && param_7 == (char *)0x0 || param_5 < 0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  FUN_0028cec0(param_1,param_2,&local_10,&local_8);
  puVar11 = local_10;
  switch(param_3) {
  default:
    FUN_002b8d80(param_1,1,0x104);
    break;
  case 0x92e1:
    if (local_10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0x54);
      return 0;
    }
    uVar6 = *(uint *)(local_8 + 0x98);
    uVar2 = uVar6 + *(int *)(local_8 + 0x2a4);
    uVar3 = uVar2 + *(int *)(local_8 + 0xd8);
    uVar4 = uVar3 + *(int *)(local_8 + 0x158);
    if (param_4 < uVar4 + *(int *)(local_8 + 0x58)) {
      if (param_4 < uVar6) {
        FUN_0037c3e0(local_8 + 0x80,uVar12,param_7,param_5,0);
      }
      else if (param_4 < uVar2) {
        FUN_0037c3e0(local_8,param_4 - uVar6,param_7,param_5,0);
      }
      else if (param_4 < uVar3) {
        FUN_0037c3e0(local_8 + 0xc0,param_4 - uVar2,param_7,param_5,0);
      }
      else if (param_4 < uVar4) {
        FUN_0037c3e0(local_8 + 0x140,param_4 - uVar3,param_7,param_5,0);
      }
      else {
        FUN_0037c3e0(local_8 + 0x40,param_4 - uVar4,param_7,param_5,0);
      }
      goto LAB_002923dc;
    }
    FUN_002b8d80(param_1,2,0x54);
    break;
  case 0x92e2:
    if (local_10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0xd4);
      return 0;
    }
    if (param_4 < *(uint *)(local_8 + 0xe4)) {
      FUN_0037c480(local_8 + 0xc0,uVar12,param_7,param_5);
      goto LAB_002923dc;
    }
    FUN_002b8d80(param_1,2,0xd4);
    break;
  case 0x92e3:
    if (local_10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0x53);
      return 0;
    }
    if (param_4 < *(uint *)(local_8 + 0x1b0)) {
      FUN_0037c3e0(local_8 + 0x198,uVar12,param_7,param_5,0);
      goto LAB_002923dc;
    }
LAB_0029229c:
    FUN_002b8d80(param_1,2,0x53);
    break;
  case 0x92e4:
    if (local_10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0x57);
      return 0;
    }
    if (**(long **)(local_10[0xe2] + 0x260) != 0) goto LAB_0029229c;
    if (param_4 < *(uint *)(local_8 + 0x1f0)) {
      FUN_0037c3e0(local_8 + 0x1d8,uVar12,param_7,param_5,0);
      goto LAB_002923dc;
    }
    FUN_002b8d80(param_1,2,0x57);
    break;
  case 0x92e5:
    if (local_10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0x56);
      return 0;
    }
    if (param_4 < *(uint *)(local_8 + 0x118)) {
      FUN_0037c3e0(local_8 + 0x100,uVar12,param_7,param_5,0);
      goto LAB_002923dc;
    }
    FUN_002b8d80(param_1,2,0x56);
    break;
  case 0x92e6:
    if (local_10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0xd5);
      return 0;
    }
    if (param_4 < *(uint *)(local_8 + 0x124)) {
      FUN_0037c480(local_8 + 0x100,param_4,param_7,param_5);
      goto LAB_002923dc;
    }
    FUN_002b8d80(param_1,2,0xd5);
    break;
  case 0x92f4:
    if (local_10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0x58);
      return 0;
    }
    if (*(uint *)(local_8 + 600) <= param_4) {
      FUN_002b8d80(param_1,2,0xe5);
      break;
    }
    __s = *(char **)(*(long *)(local_8 + 0x260) + uVar12 * 8);
    sVar9 = strlen(__s);
    iVar5 = (int)sVar9 + 1;
    if (iVar5 < param_5) {
      memcpy(param_7,__s,(long)iVar5);
LAB_002923dc:
      uVar10 = 1;
      puVar11 = local_10;
      if (param_6 != (undefined4 *)0x0) {
LAB_002923e8:
        if (param_5 != 0) {
          uVar10 = 1;
          sVar9 = strlen(param_7);
          *param_6 = (int)sVar9;
        }
        else {
          *param_6 = 0;
          uVar10 = 1;
        }
      }
      goto LAB_002921a4;
    }
    if (0 < param_5) {
      memcpy(param_7,__s,(long)(param_5 + -1));
      param_7[(long)param_5 + -1] = '\0';
      goto LAB_002923dc;
    }
    uVar10 = 1;
    if (param_6 != (undefined4 *)0x0) goto LAB_002923e8;
    goto LAB_002921a8;
  }
  uVar10 = 0;
  puVar11 = local_10;
LAB_002921a4:
  if (puVar11 != (undefined8 *)0x0) {
LAB_002921a8:
    pthread_mutex_unlock((pthread_mutex_t *)(puVar11 + 3));
    if (local_10 != (undefined8 *)0x0) {
      piVar1 = (int *)(local_10 + 1);
      do {
        iVar5 = *piVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = iVar5 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_10)();
      }
    }
  }
  return uVar10;
}

