// 功能：实现 direct_map_remove：清理、释放相关资源或注销对象；调用 FUN_0001957c、direct_messages_warn，使用字符串 "direct_map_remove"，根据条件分支处理，读写参数对象字段。
// 名称：direct_map_remove
// 地址：0x1981c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_map_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = (**(code **)(param_1 + 0x18))
                    (param_1,param_2,*(undefined4 *)(param_1 + 0x1c),*(code **)(param_1 + 0x18),
                     param_4);
  iVar2 = FUN_0001957c(param_1,uVar1,param_2);
  if (iVar2 == -1) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn("direct_map_remove","map.c",0x110,"object to remove not found");
      return 0x192fa3c6;
    }
    uVar1 = 0x192fa3c6;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = 0;
    iVar4 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 8 + 4) = 0xffffffff;
    *(int *)(param_1 + 8) = iVar3 + -1;
    *(int *)(param_1 + 0xc) = iVar4 + 1;
  }
  return uVar1;
}
