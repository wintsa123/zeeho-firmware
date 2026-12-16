// 功能：实现 ATOMIC_INC_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：ATOMIC_INC_RETURN
// 地址：0x69034
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ATOMIC_INC_RETURN(int *param_1)

{
  bool bVar1;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  return;
}
