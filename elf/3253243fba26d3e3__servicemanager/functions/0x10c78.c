// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001094c、ioctl、FUN_00010a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010c78
// 地址：0x10c78
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010c78(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  undefined4 local_a0 [33];

  local_b8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  local_a0[0] = 0x630c;
  FUN_0001094c(param_1,local_a0,4);
  do {
    local_ac = 0x80;
    local_a8 = 0;
    local_a4 = local_a0;
    iVar1 = ioctl(*param_1,0xc0186201,&local_b8);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00010a98(param_1,0,local_a0,local_a8,param_2);
  } while (0 < iVar1);
  return;
}
