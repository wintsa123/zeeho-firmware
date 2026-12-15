// 功能：实现 rfc_get_reg_server_chan：查询、读取或获取所需数据；调用 block，包含循环遍历，读写参数对象字段。
// 名称：rfc_get_reg_server_chan
// 地址：0x2815e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00281618) */

void rfc_get_reg_server_chan(int *param_1,uint param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(*param_1 + 8);
      (piVar1 != (int *)0x0 && (*(byte *)((int)piVar1 + 10) != param_2)); piVar1 = (int *)*piVar1) {
  }
  return;
}
