// 功能：实现 CsrBtMapcGetInstanceIdsReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、memcpy、CsrBtMapcMessagePut、CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "Task not MAPC-manager"，并访问全局量 DAT_00311d20，根据条件分支处理。
// 名称：CsrBtMapcGetInstanceIdsReqHandler
// 地址：0x154cf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetInstanceIdsReqHandler(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  if (*(short *)(param_1 + 1) == CSR_BT_MAPC_IFACEQUEUE) {
    puVar3 = (undefined2 *)CsrPmemAlloc(8);
    *puVar3 = 0x8000;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)param_1 + 6);
    if (*(byte *)((int)param_1 + 6) == 0) {
      *(undefined4 *)(puVar3 + 2) = 0;
    }
    else {
      iVar4 = CsrPmemAlloc((uint)*(byte *)((int)param_1 + 6) << 1);
      pbVar5 = (byte *)*param_1;
      *(int *)(puVar3 + 2) = iVar4;
      if (pbVar5 != (byte *)0x0) {
        uVar6 = 0;
        while( true ) {
          memcpy((void *)(iVar4 + uVar6 * 2),pbVar5 + 2,(uint)*pbVar5 << 1);
          bVar1 = *pbVar5;
          pbVar5 = *(byte **)(pbVar5 + 8);
          uVar6 = uVar6 + bVar1 & 0xff;
          if (pbVar5 == (byte *)0x0) break;
          iVar4 = *(int *)(puVar3 + 2);
        }
      }
    }
    CsrBtMapcMessagePut(*(undefined2 *)(param_2 + 2),puVar3);
  }
  else {
    CsrGeneralExceptionWithInfo
              (&DAT_00311d20,0,0,"Task not MAPC-manager",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
               ,0x385);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
