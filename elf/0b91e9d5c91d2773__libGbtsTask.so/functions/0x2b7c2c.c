// 功能：实现 CsrArgSearchInit：查询、读取或获取所需数据；调用 block，操作全局量 DAT_00485c30、DAT_00485c34。
// 名称：CsrArgSearchInit
// 地址：0x2b7c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b7c50) */

void CsrArgSearchInit(undefined4 param_1,undefined4 param_2)

{
  DAT_00485c30 = param_1;
  DAT_00485c34 = param_2;
  return;
}
