// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002498c，操作全局量 DAT_0003ef2c，读写参数对象字段。
// 名称：FUN_00024c80
// 地址：0x24c80
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024c80(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5,
                 undefined1 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = (uint)(param_3 - param_2) >> 0xc;
  iVar1 = (uVar3 - DAT_0003ef2c) * 0xc + param_2;
  iVar4 = uVar3 + (param_5 >> 0xc);
  uVar3 = *(uint *)(iVar1 + 0x20) & 8;
  iVar2 = (~DAT_0003ef2c + iVar4) * 0xc + param_2;
  param_2 = (iVar4 - DAT_0003ef2c) * 0xc + param_2;
  *(uint *)(iVar2 + 0x20) = uVar3 | *(uint *)(iVar2 + 0x20) & 4 | 0xff3;
  *(uint *)(iVar1 + 0x20) = uVar3 | *(uint *)(iVar1 + 0x20) & 4 | 0xff3 | param_5;
  *(uint *)(param_2 + 0x20) = uVar3 | *(uint *)(param_2 + 0x20) & 4 | 0xff3 | param_4 - param_5;
  FUN_0002498c(param_1,param_5 + param_3,param_6,0);
  return;
}
