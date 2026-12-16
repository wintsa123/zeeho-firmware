// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049a3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a01c
// 地址：0x4a01c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0004a01c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int local_14 [2];

  if (((*(int *)(param_1[0x1f] + 0x180) == 0) || (iVar1 = 0, *(int *)(param_1[0x1f] + 0x204) == 0))
     && (iVar1 = FUN_00049a3c(param_1,auStack_18,local_14,0), iVar1 == 0)) {
    iVar2 = *(int *)(param_1[1] + 100);
    *param_1 = local_14[0];
    if (((uint)(0x303 < local_14[0]) & (*(uint *)(iVar2 + 0x30) ^ 8) >> 3) != 0) {
      local_14[0] = 0x303;
    }
    param_1[0x140] = local_14[0];
  }
  return iVar1;
}
