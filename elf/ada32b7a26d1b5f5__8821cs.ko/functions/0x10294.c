// 功能：实现 _rtw_dequeue_cmd：处理相关业务逻辑；调用 disableIRQinterrupts、rtw_is_list_empty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_dequeue_cmd
// 地址：0x10294
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * _rtw_dequeue_cmd(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  disableIRQinterrupts();
  iVar1 = rtw_is_list_empty();
  if (iVar1 == 0) {
    piVar4 = (int *)*param_1;
    piVar2 = piVar4 + -8;
    piVar3 = (int *)piVar4[1];
    iVar1 = *piVar4;
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *piVar4 = (int)piVar4;
    piVar4[1] = (int)piVar4;
  }
  else {
    piVar2 = (int *)0x0;
  }
  return piVar2;
}
