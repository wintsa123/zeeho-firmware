// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f65c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f724
// 地址：0x1f724
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f724(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0001f65c();
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}
