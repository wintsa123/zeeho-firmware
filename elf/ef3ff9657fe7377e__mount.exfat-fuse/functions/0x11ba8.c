// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011b3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011ba8
// 地址：0x11ba8
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00011ba8(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_2 + 0x14);
  uVar2 = uVar1;
  if (param_3 < uVar1) {
    *(undefined4 *)(param_2 + 0x14) = 0;
    uVar2 = *(uint *)(param_2 + 0x28);
  }
  uVar3 = *(uint *)(param_2 + 0x14);
  if (param_3 < uVar1) {
    *(uint *)(param_2 + 0x18) = uVar2;
  }
  for (; uVar3 < param_3; uVar3 = uVar3 + 1) {
    uVar2 = FUN_00011b3c(param_1,param_2,*(undefined4 *)(param_2 + 0x18),uVar2,param_4);
    *(uint *)(param_2 + 0x18) = uVar2;
    if ((uVar2 < 2) || (uVar2 = uVar2 - 2, *(uint *)(*(int *)(param_1 + 4) + 0x5c) <= uVar2)) break;
  }
  *(uint *)(param_2 + 0x14) = param_3;
  return *(undefined4 *)(param_2 + 0x18);
}
