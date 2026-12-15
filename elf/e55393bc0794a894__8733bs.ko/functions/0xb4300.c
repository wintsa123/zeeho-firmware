// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。
// 名称：FUN_000b4300
// 地址：0xb4300
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4300(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1ac))
                    (*(int *)(param_1 + 0xd3c),0x14,&local_c);
  if (iVar1 == 0) {
    *param_2 = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
