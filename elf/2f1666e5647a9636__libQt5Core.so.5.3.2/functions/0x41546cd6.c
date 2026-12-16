// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41545908，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41546cd6
// 地址：0x41546cd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41546cd6(undefined4 param_1,uint param_2,uint param_3,ushort *param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = 0;
  uVar4 = param_2;
  while( true ) {
    while( true ) {
      if (param_2 <= uVar2) {
        return 0;
      }
      iVar3 = *(int *)(param_5 + 0xc);
      if ((param_3 != 0) && (*param_4 == uVar2)) break;
      uVar2 = uVar2 + 1;
      *(int *)(param_5 + 0xc) = iVar3 + 1;
    }
    iVar1 = FUN_41545908(param_1,param_4[1],param_5,param_2,param_6,uVar4);
    if (iVar1 != 0) break;
    param_4 = param_4 + 2;
    param_3 = param_3 - 1 & 0xffff;
    uVar2 = uVar2 + (*(int *)(param_5 + 0xc) - iVar3);
  }
  return iVar1;
}
