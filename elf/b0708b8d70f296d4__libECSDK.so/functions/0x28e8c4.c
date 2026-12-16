// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e898，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0028e8c4
// 地址：0x28e8c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028e8c4(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0xc);
    if (-1 < *param_2) {
      uVar1 = FUN_0028e898(uVar1);
      return uVar1;
    }
  }
  return uVar1;
}
