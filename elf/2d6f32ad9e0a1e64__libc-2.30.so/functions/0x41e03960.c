// 功能：实现 preadv2：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc、readv，操作全局量 LAB_41e03996，根据条件分支处理，读写参数对象字段。
// 名称：preadv2
// 地址：0x41e03960
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint preadv2(int param_1,iovec *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar4 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10();
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
      goto LAB_41e03996;
    }
  }
  else {
    uVar3 = FUN_41dc335c();
    uVar2 = FUN_41d88d10(param_1,param_2,param_3,param_4);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
      FUN_41dc33cc(uVar3);
      goto LAB_41e03996;
    }
    FUN_41dc33cc(uVar3);
  }
  if (-1 < (int)uVar2) {
    return uVar2;
  }
LAB_41e03996:
  if (*(int *)((undefined *)0x8 + iVar4) == 0x26) {
    if (param_5 == 0) {
      if (param_4 == -1) {
        uVar2 = readv(param_1,param_2,param_3);
        return uVar2;
      }
      uVar2 = preadv(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    uVar2 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x5f;
  }
  return uVar2;
}
