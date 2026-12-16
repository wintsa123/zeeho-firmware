// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011bc0、FUN_41011d64、FUN_41011660，操作全局量 DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011a1c
// 地址：0x41011a1c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41011a1c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [16];
  uint local_68;

  iVar1 = FUN_41011bc0(3,param_1,auStack_78);
  if (iVar1 < 0) {
    return 0;
  }
  if ((local_68 & 0xf000) == 0x4000) {
    uVar2 = FUN_41011d64(param_1,3);
    if (uVar2 == 0xffffffff) {
      return 0;
    }
    if ((uVar2 & 3) == 1) {
      uVar3 = 0;
      DAT_41029954 = 0x16;
    }
    else {
      uVar3 = FUN_41011660(param_1,0,uVar2,auStack_78);
    }
  }
  else {
    uVar3 = 0;
    DAT_41029954 = 0x14;
  }
  return uVar3;
}
