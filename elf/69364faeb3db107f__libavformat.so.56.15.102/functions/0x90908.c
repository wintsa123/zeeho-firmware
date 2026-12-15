// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、FUN_000906e0、FUN_00090740，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090908
// 地址：0x90908
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00090908(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar1 = *(int *)(param_1 + 0xc);
  uVar3 = av_rescale_q(param_3,param_4,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),1
                       ,1000000);
  *(undefined8 *)(iVar1 + 0x18) = uVar3;
  if (*(int *)(iVar1 + 0x10) == 1) {
    iVar2 = FUN_000906e0(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x10) = 3;
      FUN_00090740(param_1);
      return;
    }
  }
  else if (*(int *)(iVar1 + 0x10) == 2) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  return;
}
