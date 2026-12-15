// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002327a、FUN_00022d3c、FUN_00024438，操作全局量 DAT_0003ef20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024630
// 地址：0x24630
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00024630(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = FUN_0002327a(param_1 + 0xc4,param_2 | 1,param_3,param_4,param_1,param_2);
  iVar3 = 0;
  if (uVar2 != 0) {
    uVar1 = ~DAT_0003ef20;
    iVar3 = FUN_00022d3c();
    iVar3 = (uVar2 & uVar1) + iVar3 * 0x1000;
    FUN_00024438(param_1,iVar3,param_2,1,param_3);
  }
  return iVar3;
}
