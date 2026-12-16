// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d418，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d760
// 地址：0x4202d760
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d760(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14 [2];

  local_14[0] = param_2;
  iVar1 = FUN_4202d418(param_1,local_14,8);
  if (iVar1 != 0) {
    iVar2 = *param_1;
    uVar3 = param_3[1];
    *(undefined4 *)(iVar2 + local_14[0]) = *param_3;
    ((undefined4 *)(iVar2 + local_14[0]))[1] = uVar3;
  }
  return iVar1 != 0;
}
