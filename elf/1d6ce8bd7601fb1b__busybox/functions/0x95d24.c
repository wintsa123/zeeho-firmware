// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00095d24
// 地址：0x95d24
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095d24(uint *param_1,int param_2,undefined2 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_5 + 4;
  if (param_2 < (int)(iVar3 + *param_1 + 3 & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = *param_1 + 3 & 0xfffffffc;
    *(undefined2 *)((int)param_1 + uVar1 + 2) = param_3;
    *(short *)((int)param_1 + uVar1) = (short)iVar3;
    FUN_0009d99a((int)param_1 + uVar1 + 4,param_4,param_5,param_4,param_4);
    uVar2 = 0;
    *param_1 = *param_1 + 3 + iVar3 & 0xfffffffc;
  }
  return uVar2;
}
