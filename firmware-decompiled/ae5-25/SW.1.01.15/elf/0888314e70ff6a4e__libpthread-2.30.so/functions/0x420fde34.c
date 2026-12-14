// 功能：实现 recv：查询、读取或获取所需数据；调用 coprocessor_movefromRt、FUN_420ffc30、FUN_420fd9d0、FUN_420fda40，根据条件分支处理，返回处理结果。
// 名称：recv
// 地址：0x420fde34
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iVar4;

  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar1 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar1) {
      iVar4 = -uVar1;
      uVar1 = 0xffffffff;
      *piVar3 = iVar4;
    }
    return uVar1;
  }
  iVar4 = __flags;
  uVar2 = FUN_420fd9d0();
  uVar1 = FUN_420ffc30(__fd,__buf,__n,__flags,iVar4);
  if (0xfffff000 < uVar1) {
    iVar4 = -uVar1;
    uVar1 = 0xffffffff;
    *piVar3 = iVar4;
  }
  FUN_420fda40(uVar2);
  return uVar1;
}
