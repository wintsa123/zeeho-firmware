// 功能：实现 priority：处理相关业务逻辑；调用 QThread::priority、FUN_414de02c、FUN_414df644，返回处理结果。
// 名称：priority
// 地址：0x414df8f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::priority() const */

undefined2 QThread::priority(void)

{
  undefined2 uVar1;
  int in_r0;
  int iVar2;
  undefined1 auStack_14 [8];

  iVar2 = *(int *)(in_r0 + 4);
  FUN_414de02c(auStack_14,iVar2 + 0x40);
  uVar1 = *(undefined2 *)(iVar2 + 0x58);
  FUN_414df644(auStack_14);
  return uVar1;
}
