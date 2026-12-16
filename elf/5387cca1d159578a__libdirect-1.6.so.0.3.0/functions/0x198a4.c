// 功能：实现 direct_map_lookup：查询、读取或获取所需数据；调用 FUN_0001957c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_map_lookup
// 地址：0x198a4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_map_lookup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = (**(code **)(param_1 + 0x18))
                    (param_1,param_2,*(undefined4 *)(param_1 + 0x1c),*(code **)(param_1 + 0x18),
                     param_4);
  iVar2 = FUN_0001957c(param_1,uVar1,param_2);
  if (iVar2 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 8 + 4);
  }
  return uVar1;
}
