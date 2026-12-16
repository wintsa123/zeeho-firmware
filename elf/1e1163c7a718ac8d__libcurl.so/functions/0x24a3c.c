// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002410c、FUN_000393e4、FUN_000240dc、FUN_00040090、sigaction，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024a3c
// 地址：0x24a3c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00024a3c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_ac;
  sigaction sStack_a8;
  byte local_1c;

  local_ac = 0;
  iVar1 = FUN_0002410c(param_1,&local_b4,&local_ac);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      FUN_000393e4(param_1,local_ac);
    }
    *param_4 = 0;
    local_1c = *(byte *)(param_1 + 0x677) & 1;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x677) << 0x1f)) {
      FUN_000240dc(&sStack_a8);
    }
    iVar1 = FUN_00040090(param_1,local_b4,param_2,param_3,&local_b0);
    if (local_1c == 0) {
      sigaction(0xd,&sStack_a8,(sigaction *)0x0);
    }
    if (local_b0 == -1) {
      iVar1 = 0x37;
    }
    else if (iVar1 == 0 && local_b0 == 0) {
      iVar1 = 0x51;
    }
    else {
      *param_4 = local_b0;
    }
  }
  return iVar1;
}
