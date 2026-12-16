// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002146c、memcpy，操作全局量 LAB_000216a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021660
// 地址：0x21660
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00021660(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar3 = (uint)*(byte *)(param_1 + 0x49);
  iVar6 = *param_1;
  if (uVar3 == 0) {
    uVar3 = *(uint *)(iVar6 + 0x60);
    iVar5 = *(int *)(uVar3 + 0x1c);
  }
  else {
    iVar5 = param_1[0x4a];
  }
  if (iVar5 == 0) {
    return 0x99;
  }
  FUN_0002146c(iVar5,iVar6,param_1,uVar3,param_4);
  *(undefined1 *)(iVar5 + 0x231) = param_2;
  *(undefined1 *)(iVar5 + 0x1e8) = 0;
  iVar2 = *(int *)(iVar6 + 0x27c);
  uVar1 = *(undefined4 *)(iVar6 + 0x280);
  *(undefined4 *)(iVar5 + 0x1ac) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x1c4) = uVar1;
  *(int *)(iVar5 + 0x1c8) = iVar2;
  *(undefined4 *)(iVar5 + 0x1cc) = 0;
  *(undefined4 *)(iVar5 + 0x1d0) = 0;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar5 + 0x164) = uVar1;
    *(undefined4 *)(iVar5 + 0x168) = 0;
    *(int *)(iVar5 + 0x16c) = iVar2;
    *(undefined4 *)(iVar5 + 0x160) = 2;
    if ((char)param_1[0x49] == '\0') {
      uVar1 = (**(code **)(iVar6 + 0x28c))(iVar5);
      goto LAB_000216a4;
    }
  }
  uVar1 = 0;
LAB_000216a4:
  *(undefined4 *)(iVar5 + 0x11c) = 0;
  *(undefined2 *)(iVar5 + 300) = 0;
  *(undefined4 *)(iVar5 + 0x120) = 0x40000000;
  *(undefined4 *)(iVar5 + 0x124) = 0x40000000;
  *(undefined4 *)(iVar5 + 0x128) = 0x40000000;
  *(undefined4 *)(iVar5 + 0x158) = 0x10001;
  *(undefined2 *)(iVar5 + 0x15c) = 1;
  *(undefined4 *)(iVar5 + 0x130) = 1;
  memcpy(param_1 + 0x2b,(void *)(iVar5 + 0x11c),0x44);
  iVar6 = *(int *)(iVar5 + 0x198);
  iVar7 = *(int *)(iVar5 + 0x1a4);
  iVar4 = *(int *)(iVar5 + 0x1a8);
  param_1[0x1d] = *(int *)(iVar5 + 0x18c);
  iVar2 = *(int *)(iVar5 + 0x1c0);
  param_1[0x20] = iVar6;
  iVar6 = *(int *)(iVar5 + 0x1bc);
  param_1[0x23] = iVar7;
  param_1[0x24] = iVar4;
  param_1[0x25] = iVar6;
  param_1[0x26] = iVar2;
  iVar6 = *(int *)(iVar5 + 0x1c8);
  param_1[0x27] = *(int *)(iVar5 + 0x1c4);
  param_1[0x28] = iVar6;
  iVar6 = *(int *)(iVar5 + 0x1d0);
  param_1[0x29] = *(int *)(iVar5 + 0x1cc);
  param_1[0x2a] = iVar6;
  return uVar1;
}
