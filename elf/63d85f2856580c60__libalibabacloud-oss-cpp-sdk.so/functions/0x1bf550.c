// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、FUN_001bc024、FUN_001bc066，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001bf550
// 地址：0x1bf550
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bf550(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_24;

  if (*(int *)(param_1 + 0xc) == 0) {
    puVar1 = operator_new__(0x14);
    *puVar1 = 4;
    puVar1[1] = 3;
    puVar3 = puVar1 + 2;
    for (iVar2 = 2; -1 < iVar2; iVar2 = iVar2 + -1) {
      FUN_001bc024(puVar3);
      puVar3 = puVar3 + 1;
    }
    *(undefined4 **)(param_1 + 0xc) = puVar1 + 2;
  }
  local_24 = param_3;
  if ((param_3 != 0) && (*(char *)(param_3 + -1 + param_2) == '\n')) {
    local_24 = param_3 + -1;
  }
  FUN_001bc066(param_4 * 4 + *(int *)(param_1 + 0xc),param_2,local_24);
  return;
}
