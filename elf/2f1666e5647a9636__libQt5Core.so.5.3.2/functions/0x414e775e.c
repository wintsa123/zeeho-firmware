// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414e775e
// 地址：0x414e775e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e775e(QString *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;

  puVar1 = *(uint **)param_1;
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) <= param_2)) {
    if ((int)param_2 < (int)puVar1[1]) {
      param_2 = puVar1[1];
    }
    QString::reallocData(param_1,param_2 + 1,false);
  }
  iVar2 = *(int *)param_1;
  if (-1 < *(char *)(iVar2 + 0xb)) {
    *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
  }
  return;
}
