// 功能：实现 ATOMIC_SUB_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：ATOMIC_SUB_RETURN
// 地址：0x6901a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ATOMIC_SUB_RETURN(int *param_1,int param_2)

{
  bool bVar1;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 - param_2;
  return;
}
