// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e6cc、FUN_0000e6a4、coprocessor_movefromRt、FUN_0000a2b6，操作全局量 DAT_0003da5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000e88c
// 地址：0xe88c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e88c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_0000e6cc(&uStack_14);
  if ((param_1 - 7U < 0x8d) && (iVar1 = FUN_0000e6a4(param_1), iVar1 != 0)) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar1 + param_1 * 4) = param_2;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x16;
  }
  FUN_0000a2b6(&DAT_0003da5c);
  return uVar2;
}
