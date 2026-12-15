// 功能：实现 __lsan_enable：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_000ef110，根据条件分支处理。
// 名称：__lsan_enable
// 地址：0xf0a70
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __lsan_enable(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x2c + iVar2);
  if (iVar1 == 0) {
    FUN_000ef110();
    iVar1 = *(int *)((undefined *)0x2c + iVar2);
  }
  *(int *)((undefined *)0x2c + iVar2) = iVar1 + -1;
  return;
}
