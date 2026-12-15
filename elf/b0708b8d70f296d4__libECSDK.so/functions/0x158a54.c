// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SetNewRData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00158a54
// 地址：0x158a54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00158a54(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 + 0x24);
  uVar1 = *(undefined2 *)(param_2 + 0x10);
  SetNewRData(param_2 + 4,*(undefined4 *)(param_2 + 0xc4),*(undefined2 *)(param_2 + 200));
  *(undefined4 *)(param_2 + 0xc4) = 0;
  if (*(code **)(param_2 + 0xcc) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00158a8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0xcc))(param_1,param_2,uVar2,uVar1);
  return;
}
