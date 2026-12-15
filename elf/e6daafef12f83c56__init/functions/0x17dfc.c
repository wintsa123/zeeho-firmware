// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005dbbc、DAT_0005dbc4，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_00017dfc
// 地址：0x17dfc
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00017dfc(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  puVar1 = DAT_0005dbbc;
  uVar3 = (param_1 + 3U & 0xfffffffc) + *DAT_0005dbbc;
  if (DAT_0005dbc4 < uVar3) {
    iVar2 = 0;
  }
  else {
    *param_2 = *DAT_0005dbbc;
    *puVar1 = uVar3;
    iVar2 = (int)puVar1 + *param_2 + 0x80;
  }
  return iVar2;
}
