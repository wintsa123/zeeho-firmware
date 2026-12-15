// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：FUN_41de5b4c
// 地址：0x41de5b4c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41de5b4c(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 < 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar1) == 0x26) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  iVar1 = *param_2;
  if (iVar1 != 0x72959) {
    if (iVar1 < 0x7295a) {
      if (iVar1 != 0x4d44) {
        if (iVar1 < 0x4d45) {
          if (iVar1 != 0x2f) {
            return (uint)(iVar1 != 0x1cd1);
          }
        }
        else if (iVar1 != 0x7275) {
          return (uint)(iVar1 != 0xadf5);
        }
      }
    }
    else if (iVar1 != 0x28cd3d45) {
      if (0x28cd3d45 < iVar1) {
        return (uint)(iVar1 != 0x5346544e);
      }
      if (iVar1 != 0x414a53) {
        return (uint)(iVar1 != 0x1badface);
      }
    }
  }
  return 0;
}
