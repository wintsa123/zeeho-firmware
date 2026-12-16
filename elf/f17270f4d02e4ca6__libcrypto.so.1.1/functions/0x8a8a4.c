// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_0008a8a4
// 地址：0x8a8a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0008a8a4(longlong *param_1,uint *param_2,uint param_3)

{
  longlong *plVar1;
  uint *puVar2;

  if ((int)param_3 < 1) {
    return;
  }
  plVar1 = param_1;
  puVar2 = param_2;
  if ((param_3 & 0xfffffffc) != 0) {
    do {
      param_2 = puVar2 + 4;
      param_1 = plVar1 + 4;
      param_3 = param_3 - 4;
      *plVar1 = (ulonglong)*puVar2 * (ulonglong)*puVar2;
      plVar1[1] = (ulonglong)puVar2[1] * (ulonglong)puVar2[1];
      plVar1[2] = (ulonglong)puVar2[2] * (ulonglong)puVar2[2];
      plVar1[3] = (ulonglong)puVar2[3] * (ulonglong)puVar2[3];
      plVar1 = param_1;
      puVar2 = param_2;
    } while ((param_3 & 0xfffffffc) != 0);
    if (param_3 == 0) {
      return;
    }
  }
  *param_1 = (ulonglong)*param_2 * (ulonglong)*param_2;
  if ((param_3 != 1) && (param_1[1] = (ulonglong)param_2[1] * (ulonglong)param_2[1], param_3 != 2))
  {
    param_1[2] = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  }
  return;
}
