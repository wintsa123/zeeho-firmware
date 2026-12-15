// 功能：实现 __asan_internal_strcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：__asan_internal_strcmp
// 地址：0x35c94
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_internal_strcmp(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;

  bVar3 = *param_1;
  bVar2 = *param_2;
  if (bVar2 == bVar3) {
    do {
      if (bVar3 == 0) {
        return 0;
      }
      param_1 = param_1 + 1;
      bVar3 = *param_1;
      param_2 = param_2 + 1;
      bVar2 = *param_2;
    } while (bVar3 == bVar2);
  }
  if (bVar3 < bVar2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
