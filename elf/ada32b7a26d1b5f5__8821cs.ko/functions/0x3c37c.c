// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_is_adapter_up、_dequeue_writeport，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c37c
// 地址：0x3c37c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_0003c37c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    return 1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  uVar1 = 1;
  if (iVar3 != 0) {
    iVar2 = rtw_is_adapter_up(iVar3);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      if (param_1 == iVar3) {
        param_2 = param_2 & 1;
      }
      else {
        param_2 = 0;
      }
      uVar1 = 1;
      if (param_2 == 0) {
        uVar1 = _dequeue_writeport(iVar3);
        uVar1 = uVar1 & 1;
      }
    }
  }
  return uVar1;
}
