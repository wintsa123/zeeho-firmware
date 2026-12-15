// 功能：实现 ATOMIC_ADD_RETURN：设置、写入或发送数据；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：ATOMIC_ADD_RETURN
// 地址：0x69002
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ATOMIC_ADD_RETURN(int *param_1,int param_2)

{
  bool bVar1;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  return;
}
