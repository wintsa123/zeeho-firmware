// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffb，返回处理结果。
// 名称：FUN_0002c828
// 地址：0x2c828
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c828(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if ((code *)param_2[4] != (code *)0x0) {
    iVar2 = *param_2;
    iVar1 = (*(code *)param_2[4])(param_4,param_3);
    *(int *)(param_4 + (iVar2 + 0xb2) * 4) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  return 0;
}
