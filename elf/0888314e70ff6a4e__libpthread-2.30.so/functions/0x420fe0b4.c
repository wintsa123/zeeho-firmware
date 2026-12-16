// 功能：实现 lseek：处理相关业务逻辑；调用 FUN_420ffc30、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：lseek
// 地址：0x420fe0b4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_20;
  int iStack_1c;

  uVar1 = FUN_420ffc30(__fd,__offset >> 0x1f,__offset,&local_20);
  if (0xfffff000 < uVar1) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *piVar2 = -uVar1;
    return -1;
  }
  if ((uVar1 == 0) && (uVar1 = local_20, iStack_1c != (int)local_20 >> 0x1f)) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x4b;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
