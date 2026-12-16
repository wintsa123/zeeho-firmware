// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff、0xff00、0xff0000，返回处理结果。
// 名称：FUN_00071724
// 地址：0x71724
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00071724(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar2 = *(uint *)(param_3 + (param_2 & 0xffffff) * 4);
  uVar4 = *(uint *)(param_3 + (param_1 & 0xffffff) * 4);
  iVar1 = (uVar4 & 0xff00) - (uVar2 & 0xff00);
  iVar3 = (uVar4 & 0xff0000) - (uVar2 & 0xff0000);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar5 = (uVar4 & 0xff) - (uVar2 & 0xff);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  return (iVar1 >> 8) + (iVar3 >> 0x10) + iVar5;
}
