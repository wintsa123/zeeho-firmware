// 功能：实现 gcoHAL_QueryTiled：查询、读取或获取所需数据；调用 FUN_0002eecc，操作全局量 DAT_00055528。
// 名称：gcoHAL_QueryTiled
// 地址：0x1f498
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoHAL_QueryTiled(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  DAT_00055528 = DAT_00055528 + 1;
  FUN_0002eecc(param_2,param_3,param_4,param_5,0);
  DAT_00055528 = DAT_00055528 + 1;
  return;
}
