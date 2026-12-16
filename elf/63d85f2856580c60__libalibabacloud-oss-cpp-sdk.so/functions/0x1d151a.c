// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2f8e、FUN_001d2fbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d151a
// 地址：0x1d151a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d151a(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_c;

  iVar2 = (**(code **)(*param_2 + 0x10))(param_2,param_1,*(undefined4 *)(param_1 + 0x38));
  if (iVar2 != 0) {
    for (local_c = (int *)FUN_001d2f8e(param_1); local_c != (int *)0x0;
        local_c = (int *)FUN_001d2fbe(local_c)) {
      cVar1 = (**(code **)(*local_c + 0x38))(local_c,param_2);
      if (cVar1 != '\x01') break;
    }
  }
  uVar3 = (**(code **)(*param_2 + 0x14))(param_2,param_1);
  return uVar3;
}
