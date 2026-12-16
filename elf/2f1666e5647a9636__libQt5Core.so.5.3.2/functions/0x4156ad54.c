// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156ad54
// 地址：0x4156ad54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4156ad54(QString *param_1,QString *param_2)

{
  uint uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    uVar1 = operator<(param_1,param_2);
    return uVar1;
  }
  return (uint)(*(int *)(param_1 + 4) < *(int *)(param_2 + 4));
}
