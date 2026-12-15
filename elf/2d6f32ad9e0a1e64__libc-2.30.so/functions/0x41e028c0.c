// 功能：实现 fallocate：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fallocate
// 地址：0x41e028c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fallocate(int __fd,int __mode,__off_t __offset,__off_t __len)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar4 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10(__fd,__mode,__offset,__offset >> 0x1f,__len);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_41dc335c();
  uVar2 = FUN_41d88d10(__fd,__mode,__offset,__offset >> 0x1f,__len);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar4) = iVar1;
  }
  FUN_41dc33cc(uVar3);
  return uVar2;
}
