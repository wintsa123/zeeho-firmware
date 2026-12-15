// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007568e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076a96
// 地址：0x76a96
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00076a96(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0007568e(param_1,*param_2,param_3,*(undefined4 *)(param_5 + 4),param_4);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
