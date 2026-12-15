// 功能：实现 omp_in_final：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：omp_in_final
// 地址：0x2412c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined1 omp_in_final(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x30) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(iVar2 + 0x30) + 0x71);
  }
  return uVar1;
}
