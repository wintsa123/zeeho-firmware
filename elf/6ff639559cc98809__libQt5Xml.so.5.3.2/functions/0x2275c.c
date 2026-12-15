// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、QString::reallocData、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002275c
// 地址：0x2275c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002275c(int *param_1,void *param_2,int *param_3,int *param_4)

{
  uint *puVar1;

  QString::resize((int)param_1);
  puVar1 = (uint *)*param_1;
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData((uint)param_1,(bool)((char)puVar1[1] + '\x01'));
  }
  memcpy((void *)(*param_1 + *(int *)(*param_1 + 0xc) + *param_4 * 2),param_2,*param_3 << 1);
  *param_4 = *param_4 + *param_3;
  *param_3 = 0;
  return;
}
