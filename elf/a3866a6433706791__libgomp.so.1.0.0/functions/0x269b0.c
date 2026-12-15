// 功能：实现 omp_get_proc_bind_：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt，操作全局量 DAT_000421e6，根据条件分支处理，读写参数对象字段。
// 名称：omp_get_proc_bind_
// 地址：0x269b0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined1 omp_get_proc_bind_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421e6;
  }
  return *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x5e);
}
