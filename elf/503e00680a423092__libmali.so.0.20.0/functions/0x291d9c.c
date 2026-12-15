// 功能：功能未能确认；可见计算字符串长度、执行内存屏障的操作。
// rea decompile_all
// name: FUN_00291d9c
// address: 0x291d9c
// body: available
// range: 0x291d9c-0x291d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00291d9c(undefined8 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  size_t sVar10;
  char *__s;
  long lVar11;
  undefined8 *puStack_10;
  long lStack_8;
  
  puStack_10 = (undefined8 *)0x0;
  lStack_8 = 0;
  if (param_4 == (char *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return -1;
  }
  iVar5 = FUN_0053e6a0(param_4,"gl_mali",7);
  if (iVar5 == 0) {
    return -1;
  }
  FUN_0028cec0(param_1,param_2,&puStack_10,&lStack_8);
  lVar4 = lStack_8;
  switch(param_3) {
  default:
    iVar6 = -1;
    FUN_002b8d80(param_1,1,0x104);
    goto LAB_00291e78;
  case 0x92e1:
    if (lStack_8 != 0) {
      iVar6 = FUN_0037c3c0(lStack_8 + 0x80,param_4);
      if (-1 < iVar6) goto LAB_00291e78;
      iVar5 = *(int *)(lStack_8 + 0x2a4);
      iVar6 = *(int *)(lStack_8 + 0x98);
      iVar7 = FUN_0037c3c0(lStack_8,param_4);
      if ((iVar7 < iVar5) && (-1 < iVar7)) {
        iVar6 = iVar6 + iVar7;
        goto LAB_00291e78;
      }
      iVar7 = FUN_0037c3c0(lStack_8 + 0xc0,param_4);
      if (-1 < iVar7) {
        iVar6 = iVar6 + iVar5 + iVar7;
        goto LAB_00291e78;
      }
      iVar7 = *(int *)(lStack_8 + 0xd8);
      iVar8 = FUN_0037c3c0(lStack_8 + 0x140,param_4);
      if (-1 < iVar8) {
        iVar6 = iVar6 + iVar5 + iVar7 + iVar8;
        goto LAB_00291e78;
      }
      iVar8 = FUN_0037c3c0(lStack_8 + 0x40,param_4);
      if (-1 < iVar8) {
        iVar6 = iVar6 + iVar5 + iVar7 + *(int *)(lStack_8 + 0x158) + iVar8;
        goto LAB_00291e78;
      }
    }
    break;
  case 0x92e2:
    if ((lStack_8 != 0) && (iVar6 = FUN_0037c460(lStack_8 + 0xc0,param_4), -1 < iVar6))
    goto LAB_00291e78;
    break;
  case 0x92e3:
    if (lStack_8 != 0) {
      if (puStack_10 == (undefined8 *)0x0) {
        return -1;
      }
      iVar6 = FUN_0037c3c0(lStack_8 + 0x198,param_4);
      if (-1 < iVar6) goto LAB_00291e78;
    }
    break;
  case 0x92e4:
    if (lStack_8 != 0) {
      if (puStack_10 == (undefined8 *)0x0) {
        return -1;
      }
      iVar6 = FUN_0037c3c0(lStack_8 + 0x1d8,param_4);
      if (-1 < iVar6) goto LAB_00291e78;
    }
    break;
  case 0x92e5:
    if (lStack_8 != 0) {
      iVar6 = FUN_0037c3c0(lStack_8 + 0x100,param_4);
joined_r0x00291eec:
      if (-1 < iVar6) goto LAB_00291e78;
    }
    break;
  case 0x92e6:
    if (lStack_8 != 0) {
      iVar6 = FUN_0037c460(lStack_8 + 0x100,param_4);
      goto joined_r0x00291eec;
    }
    break;
  case 0x92f4:
    if (lStack_8 != 0) {
      sVar9 = strlen(param_4);
      iVar5 = *(int *)(lVar4 + 600);
      if (iVar5 != 0) {
        lVar11 = 0;
        iVar6 = 0;
        do {
          __s = *(char **)(*(long *)(lVar4 + 0x260) + lVar11);
          sVar10 = strlen(__s);
          if ((((int)sVar9 == (int)sVar10) &&
              (iVar7 = FUN_0053e6a0(__s,param_4,sVar10 & 0xffffffff), iVar7 == 0)) ||
             (((int)sVar10 == (int)sVar9 + 3 &&
              ((iVar7 = FUN_0053e6a0(__s,param_4,sVar9 & 0xffffffff), iVar7 == 0 &&
               (iVar7 = FUN_0053e6a0(__s + (sVar9 & 0xffffffff),&DAT_01090420,3), iVar7 == 0)))))) {
            if (iVar6 < 0) {
              iVar6 = -1;
            }
            goto LAB_00291e78;
          }
          iVar6 = iVar6 + 1;
          lVar11 = lVar11 + 8;
        } while (iVar6 != iVar5);
      }
    }
  }
  iVar6 = -1;
LAB_00291e78:
  if ((puStack_10 != (undefined8 *)0x0) &&
     (pthread_mutex_unlock((pthread_mutex_t *)(puStack_10 + 3)), puStack_10 != (undefined8 *)0x0)) {
    piVar1 = (int *)(puStack_10 + 1);
    do {
      iVar5 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puStack_10)();
    }
  }
  return iVar6;
}

