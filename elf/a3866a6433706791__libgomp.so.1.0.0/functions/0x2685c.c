// 功能：实现 omp_get_num_threads_：查询、读取或获取所需数据；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：omp_get_num_threads_
// 地址：0x2685c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_num_threads_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(undefined4 **)(iVar1 + 8) == (undefined4 *)0x0) {
    return 1;
  }
  return **(undefined4 **)(iVar1 + 8);
}
