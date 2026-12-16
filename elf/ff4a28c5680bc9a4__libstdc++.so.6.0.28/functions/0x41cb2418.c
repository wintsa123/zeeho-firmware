// 功能：实现 __atomic_add：设置、写入或发送数据；调用 __gnu_cxx::__atomic_add、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__atomic_add
// 地址：0x41cb2418
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__atomic_add(int volatile*, int) */

void __gnu_cxx::__atomic_add(int *param_1,int param_2)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  DataMemoryBarrier(0x1b);
  return;
}
