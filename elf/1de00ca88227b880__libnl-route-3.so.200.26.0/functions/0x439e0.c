// 功能：实现 rtnl_pktloc_foreach：处理相关业务逻辑；调用 FUN_00043774，操作全局量 DAT_00073494、DAT_00073c94，包含循环遍历。
// 名称：rtnl_pktloc_foreach
// 地址：0x439e0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_pktloc_foreach(code *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  FUN_00043774();
  puVar2 = &DAT_00073494;
  do {
    for (puVar1 = (undefined4 *)*puVar2; puVar2 != puVar1; puVar1 = (undefined4 *)*puVar1) {
      (*param_1)(puVar1 + -5,param_2);
    }
    puVar2 = puVar2 + 2;
  } while (puVar2 != &DAT_00073c94);
  return;
}
