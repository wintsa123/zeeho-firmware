// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::reallocData、QByteArray::expand，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035f0a
// 地址：0x35f0a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00035f0a(int *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;

  puVar1 = (undefined4 *)*param_1;
  puVar3 = (uint *)*puVar1;
  if (param_1[1] < (int)puVar3[1]) {
    if ((1 < *puVar3) || (puVar3[3] != 0x10)) {
      if (*puVar3 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        uVar2 = uVar2 | 1;
      }
      QByteArray::reallocData(puVar1,puVar3[1] + 1,uVar2);
    }
  }
  else {
    QByteArray::expand((int)puVar1);
  }
  *(undefined1 *)(*(int *)*param_1 + param_1[1] + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
