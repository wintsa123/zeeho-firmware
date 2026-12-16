// 功能：实现 CsrBtCmSetEventFilterCommonCfmHandler：设置、写入或发送数据；调用 FUN_001a37e4、CsrBtCmDmLocalQueueHandler、__stack_chk_fail、memset，操作全局量 LAB_001a39cc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmSetEventFilterCommonCfmHandler
// 地址：0x1a3988
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSetEventFilterCommonCfmHandler(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int *piVar7;

  iVar1 = __stack_chk_guard;
  if (*(char *)(*param_1 + 4) == '\0') {
    sVar5 = (short)param_1[0x1f];
    if ((sVar5 != 0x2a) && (*(byte *)((int)param_1 + 0x7e) != 0)) {
      piVar7 = (int *)param_1[0x24];
      if ((char)*piVar7 != '\0') {
        uVar2 = 0;
        do {
          piVar7 = piVar7 + 4;
          uVar2 = uVar2 + 1;
          if (uVar2 == *(byte *)((int)param_1 + 0x7e)) goto LAB_001a39cc;
        } while ((char)*piVar7 != '\0');
      }
      iVar6 = param_1[0x23];
      iVar3 = param_1[0x21];
      iVar4 = param_1[0x22];
      *piVar7 = param_1[0x20];
      piVar7[1] = iVar3;
      piVar7[2] = iVar4;
      piVar7[3] = iVar6;
      sVar5 = (short)param_1[0x1f];
    }
LAB_001a39cc:
    FUN_001a37e4((short)param_1[4],0,0xc,sVar5);
  }
  else {
    FUN_001a37e4((short)param_1[4],*(char *)(*param_1 + 4),0,(short)param_1[0x1f]);
  }
  CsrBtCmDmLocalQueueHandler();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memset(param_1 + 0x20,0,0x10);
  return;
}
