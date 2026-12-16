// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198461c、FUN_41986f54、FUN_4198853c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419847f0
// 地址：0x419847f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_419847f0(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte local_2d;
  int local_2c [2];

  iVar4 = param_1 + (param_2 + 0x2c) * 4;
  iVar3 = 0;
  bVar5 = 1;
  while( true ) {
    iVar1 = *param_5;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar1 + (*(int *)(iVar1 + 8) + iVar3) * 4 + 0x10);
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 == param_3) {
      *(undefined4 *)(iVar1 + 0xc) = param_4;
      iVar2 = *(int *)(iVar1 + 0x10);
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = param_4;
    }
    local_2c[0] = FUN_4198461c(param_1,iVar1,&local_2d);
    bVar5 = bVar5 & local_2d;
    if (local_2c[0] != iVar1) {
      FUN_41986f54(iVar4 + 0x28,local_2c);
    }
    iVar3 = iVar3 + 1;
    FUN_4198853c(iVar4,param_3,iVar2);
  }
  return bVar5;
}
