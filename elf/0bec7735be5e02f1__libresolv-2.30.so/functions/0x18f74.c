// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setsockopt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：FUN_00018f74
// 地址：0x18f74
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00018f74(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_c [2];

  local_c[0] = 1;
  if (param_1 == 2) {
    iVar1 = setsockopt(param_2,0,0xb,local_c,4);
    return iVar1;
  }
  if (param_1 == 10) {
    iVar1 = setsockopt(param_2,0x29,0x19,local_c,4);
    return iVar1;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x61;
  return -1;
}
