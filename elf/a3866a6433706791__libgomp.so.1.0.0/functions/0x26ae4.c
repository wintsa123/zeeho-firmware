// 功能：实现 omp_get_default_device_：查询、读取或获取所需数据；调用 coprocessor_movefromRt，操作全局量 DAT_000421dc，根据条件分支处理，读写参数对象字段。
// 名称：omp_get_default_device_
// 地址：0x26ae4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_default_device_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421dc;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x54);
}
