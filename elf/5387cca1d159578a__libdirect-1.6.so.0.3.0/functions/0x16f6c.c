// 功能：实现 direct_config_get：查询、读取或获取所需数据；调用 direct_map_lookup，操作全局量 DAT_000354ec，根据条件分支处理，包含循环遍历。
// 名称：direct_config_get
// 地址：0x16f6c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_config_get(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = direct_map_lookup(DAT_000354ec,param_1,param_3,param_4,param_4);
  if (iVar2 == 0) {
    return 0x192fa3c6;
  }
  iVar2 = *(int *)(iVar2 + 0x80);
  iVar4 = 0;
  *param_4 = 0;
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(param_2 + -4);
    do {
      if (param_3 <= iVar4) break;
      puVar1 = (undefined4 *)(iVar2 + 0xc);
      iVar4 = iVar4 + 1;
      iVar2 = *(int *)(iVar2 + 4);
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar1;
    } while (iVar2 != 0);
    *param_4 = iVar4;
  }
  return 0;
}
