// 功能：实现 sizeof_struct：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sizeof_struct
// 地址：0x254324
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00254358) */

void sizeof_struct(undefined1 *param_1)

{
  if (param_1 != all_pdufmts) {
    for (; *(int *)(param_1 + 4) != 5; param_1 = param_1 + 0xc) {
    }
  }
  return;
}
