// 功能：实现 direct_hash_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：direct_hash_init
// 地址：0x1811c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_init(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_2 < 0xb) {
    param_2 = 0xb;
  }
  *(int *)(param_1 + 4) = param_2;
  return;
}
