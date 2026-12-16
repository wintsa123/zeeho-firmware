// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_0000c450
// 地址：0xc450
// 组件：gsettings
// 反编译器：Ghidra 12.2

int FUN_0000c450(uint param_1,byte param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar1 = (param_1 & 3) << 3;
  uVar2 = 0xff << iVar1;
  do {
    uVar5 = *(uint *)(param_1 & 0xfffffffc);
    uVar3 = (uVar5 & uVar2) >> iVar1;
    if (uVar3 != param_2) {
      param_2 = (byte)uVar3;
      break;
    }
    iVar4 = (*(code *)&SUB_ffff0fc0)
                      (uVar5,~uVar2 & uVar5 | uVar2 & param_3 << iVar1,
                       (uint *)(param_1 & 0xfffffffc),uVar3,param_4);
  } while (iVar4 != 0);
  return (int)(char)param_2;
}
