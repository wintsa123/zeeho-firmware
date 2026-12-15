// 功能：实现 num_octets_for_struct：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：num_octets_for_struct
// 地址：0x254368
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002543c8) */

void num_octets_for_struct(undefined1 *param_1)

{
  int iVar1;

  if (param_1 != (undefined1 *)0x0 && param_1 != all_pdufmts) {
    iVar1 = *(int *)(param_1 + 4);
    while (iVar1 != 5) {
      iVar1 = *(int *)(param_1 + 0x10);
      param_1 = param_1 + 0xc;
    }
  }
  return;
}
