// 功能：实现 gtty：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：gtty
// 地址：0x41e0463c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 gtty(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_2 == 0) {
    uVar1 = 0x16;
  }
  else {
    uVar1 = 0x26;
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar1;
  return 0xffffffff;
}
