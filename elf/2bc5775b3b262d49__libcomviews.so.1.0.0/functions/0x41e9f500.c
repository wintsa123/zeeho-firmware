// 功能：拷贝 QSharedPointer 包装：分配 8 字节保存对象指针与控制块，并分别递增强弱引用计数。
// 名称：FUN_41e9f500
// 地址：0x41e9f500
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_41e9f500(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;

  puVar2 = operator_new(8);
  *puVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  puVar2[1] = piVar3;
  bVar1 = false;
  if (piVar3 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar3);
    bVar1 = QBasicAtomicOps<4>::ref<int>((int *)(puVar2[1] + 4));
  }
  *param_1 = puVar2;
  return bVar1;
}
