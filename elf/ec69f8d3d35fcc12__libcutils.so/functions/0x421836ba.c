// 功能：实现 android_atomic_cas：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：android_atomic_cas
// 地址：0x421836ba
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

bool android_atomic_cas(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  do {
    ExclusiveAccess(param_3);
    iVar3 = *param_3;
    bVar2 = false;
    if (iVar3 == param_1) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *param_3 = param_2;
      }
    }
  } while (bVar2);
  return param_1 != iVar3;
}
