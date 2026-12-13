// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：recvfrom
// 地址：0x420fdeb4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__n,__flags);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}
