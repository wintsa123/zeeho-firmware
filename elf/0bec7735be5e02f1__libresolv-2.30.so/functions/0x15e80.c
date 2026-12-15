// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015388、__resolv_context_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015e80
// 地址：0x15e80
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00015e80(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == 0) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar1 = 0xffffffff;
    *(undefined4 *)(*piVar2 + 0x1c0) = 0xffffffff;
    *piVar2 = -1;
  }
  else {
    uVar1 = FUN_00015388();
    __resolv_context_put(param_1);
  }
  return uVar1;
}
