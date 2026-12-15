// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e5a8、FUN_0001e740，操作全局量 DAT_0003ef48、LAB_0001e8e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e888
// 地址：0x1e888
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001e888(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = DAT_0003ef48;
  uVar4 = *(uint *)(param_1 + 0x18);
  iVar2 = uVar4 * 0x18 + param_1;
  iVar3 = *(int *)(iVar2 + 0x28);
  if (iVar3 < 1) {
    if ((iVar3 == 0) || (*(uint *)(iVar2 + 0x2c) < 2)) goto LAB_0001e8e2;
    uVar5 = *(uint *)(iVar2 + 0x2c) - 1;
  }
  else {
    if (uVar4 < 0x1f) {
      FUN_0001e5a8();
    }
    else {
      FUN_0001e740(iVar2 + 0x20,uVar4,((iVar3 >> 2) - iVar3) + *(int *)(iVar2 + 0x30),param_1);
    }
    uVar5 = *(int *)(iVar2 + 0x2c) + 1;
    if (*(uint *)(iVar1 + uVar4 * 4) >> (uVar5 & 0xff) == 0) goto LAB_0001e8e2;
  }
  *(uint *)(iVar2 + 0x2c) = uVar5;
LAB_0001e8e2:
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x30);
  iVar1 = DAT_0003ef3c;
  iVar2 = *(int *)(param_1 + 0x18) + 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 == iVar1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}
