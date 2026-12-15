// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a36a、FUN_0002e0aa、FUN_0008a674、FUN_0002ddd4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a5fe
// 地址：0x8a5fe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008a5fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = FUN_0008a36a(param_1,param_2,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_4 + 0xc) != 0) {
      local_c = FUN_0002e0aa(param_4);
      if (local_c == 0) {
        return 0;
      }
      *(undefined4 *)(local_c + 0xc) = 0;
    }
    if (local_c == 0) {
    }
    else {
      param_4 = local_c;
    }
    uVar2 = FUN_0008a674(param_1,param_1,param_3,param_4);
    if (local_c != 0) {
      FUN_0002ddd4(local_c);
    }
  }
  return uVar2;
}
