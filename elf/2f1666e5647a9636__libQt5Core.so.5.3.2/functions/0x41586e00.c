// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586b92、FUN_41586bfc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41586e00
// 地址：0x41586e00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586e00(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = (((int)(param_2 - param_1) >> 3) + 1) / 2;
  iVar2 = param_1 + iVar1 * 8;
  uVar4 = param_4;
  if ((int)param_4 < iVar1) {
    uVar3 = param_1 & 0xffffff00;
    FUN_41586e00(param_1,iVar2,param_3,param_4,uVar3);
    FUN_41586e00(iVar2,param_2,param_3,param_4,uVar3 & 0xffffff00);
  }
  else {
    FUN_41586b92(param_1,iVar2,param_3,param_4,param_1,param_2,param_3,param_4);
    FUN_41586b92(iVar2,param_2,param_3);
  }
  FUN_41586bfc(param_1,iVar2,param_2,(iVar1 << 3) >> 3,param_2 - iVar2 >> 3,param_3,param_4,
               uVar4 & 0xffffff00);
  return;
}
