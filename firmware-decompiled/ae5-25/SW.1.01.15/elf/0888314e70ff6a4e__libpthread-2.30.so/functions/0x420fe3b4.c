// 功能：实现 pause：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_420ffc30、FUN_420fd9d0、FUN_420fda40，根据条件分支处理，返回处理结果。
// 名称：pause
// 地址：0x420fe3b4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar2 = FUN_420ffc30();
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar3 = iVar1;
    }
    return uVar2;
  }
  FUN_420fd9d0();
  uVar2 = FUN_420ffc30();
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar3 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}
