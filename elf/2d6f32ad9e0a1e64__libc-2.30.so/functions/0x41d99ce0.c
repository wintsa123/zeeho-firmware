// 功能：实现 getentropy：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，操作全局量 LAB_41d99d38、LAB_41d99d1e，根据条件分支处理，包含循环遍历。
// 名称：getentropy
// 地址：0x41d99ce0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getentropy(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (0x100 < param_2) {
LAB_41d99d38:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 5;
    return 0xffffffff;
  }
  param_2 = param_1 + param_2;
  if (param_1 < param_2) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      uVar1 = FUN_41d88d10(param_1,param_2 - param_1,0);
      if (uVar1 < 0xfffff001) {
        if ((int)uVar1 < 0) {
          iVar2 = *(int *)((undefined *)0x8 + iVar3);
          goto LAB_41d99d1e;
        }
        param_1 = param_1 + uVar1;
        if (uVar1 == 0) goto LAB_41d99d38;
      }
      else {
        iVar2 = -uVar1;
        *(int *)((undefined *)0x8 + iVar3) = iVar2;
LAB_41d99d1e:
        if (iVar2 != 4) {
          return 0xffffffff;
        }
      }
    } while (param_1 < param_2);
  }
  return 0;
}
