// 功能：实现 CsrBtCmDmModeSettingsReqHandler：处理相关业务逻辑；调用 CsrCmnListSearch、FUN_001a3d60、CsrBtCmDmLocalQueueHandler、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_001a4008，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmModeSettingsReqHandler
// 地址：0x1a3fd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmModeSettingsReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar3 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar6 + 4);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc), *(int *)(iVar3 + 0x24) == 0xc)) {
    *(undefined1 *)(iVar3 + 0xe4) = *(undefined1 *)(iVar6 + 0x1d);
    puVar4 = *(undefined4 **)(iVar6 + 8);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = puVar4[1];
      *(undefined4 *)(iVar3 + 0xd4) = *puVar4;
      *(undefined4 *)(iVar3 + 0xd8) = uVar5;
    }
    puVar4 = *(undefined4 **)(iVar6 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = puVar4[1];
      *(undefined4 *)(iVar3 + 0xdc) = *puVar4;
      *(undefined4 *)(iVar3 + 0xe0) = uVar5;
    }
    if ((*(byte *)(param_1 + 0x17) < 4) ||
       (puVar4 = *(undefined4 **)(iVar6 + 0x18), puVar4 == (undefined4 *)0x0)) {
      *(undefined1 *)(iVar3 + 0xee) = 0;
      *(undefined2 *)(iVar3 + 0xe8) = 0;
      *(undefined2 *)(iVar3 + 0xea) = 0;
      *(undefined2 *)(iVar3 + 0xec) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0xe8) = *puVar4;
      uVar1 = *(undefined2 *)(puVar4 + 1);
      *(undefined1 *)(iVar3 + 0xee) = 1;
      *(undefined2 *)(iVar3 + 0xec) = uVar1;
      if (*(char *)(iVar3 + 0x28) == '\x02') {
        FUN_001a3d60(param_1,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
        goto LAB_001a4008;
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
LAB_001a4008:
  CsrPmemFree(*(undefined4 *)(iVar6 + 0x10));
  CsrPmemFree(*(undefined4 *)(iVar6 + 8));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar6 + 0x18));
  return;
}
