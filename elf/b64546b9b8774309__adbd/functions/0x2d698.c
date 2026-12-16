// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d72a、FUN_0002e502、FUN_0002d868，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d698
// 地址：0x2d698
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d698(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;

  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == *(int *)(param_3 + 0xc)) {
    uVar2 = FUN_0002d72a(param_1,param_2,param_3);
    *(int *)(param_1 + 0xc) = iVar1;
  }
  else {
    local_24 = param_3;
    local_20 = param_2;
    if (iVar1 != 0) {
      local_24 = param_2;
      local_20 = param_3;
    }
    iVar1 = FUN_0002e502(local_20,local_24);
    if (iVar1 < 0) {
      iVar1 = FUN_0002d868(param_1,local_24,local_20);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
    }
    else {
      iVar1 = FUN_0002d868(param_1,local_20,local_24);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}
