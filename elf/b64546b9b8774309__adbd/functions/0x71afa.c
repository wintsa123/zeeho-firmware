// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dbde、FUN_00040e52、FUN_0003da06、FUN_0003e33e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071afa
// 地址：0x71afa
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00071afa(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;

  local_c = 0;
  if ((param_2 == 0) || (param_3 < 1)) {
    local_c = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x24) != 0)) {
      local_c = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
    }
    if ((*(int *)(param_1 + 0xc) != 0) && (0 < local_c)) {
      FUN_00040e52(iVar1,param_2,local_c);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0003da06(param_1,0xf);
      FUN_0003e33e(param_1);
    }
  }
  return local_c;
}
