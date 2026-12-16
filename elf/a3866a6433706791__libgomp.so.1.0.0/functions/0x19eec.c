// 功能：实现 GOMP_critical_name_end：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GOMP_critical_name_end
// 地址：0x19eec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_critical_name_end(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}
