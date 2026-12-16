// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040090，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042fb0
// 地址：0x42fb0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00042fb0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_00040090(param_1,*(undefined4 *)(iVar2 + 0x108),*(undefined4 *)(param_1 + 0x7dc),
                       param_2,local_1c);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x26c) = param_3;
    if (local_1c[0] != param_2) {
      *(int *)(iVar2 + 0x270) = param_2;
      *(int *)(iVar2 + 0x274) = local_1c[0];
    }
  }
  return;
}
