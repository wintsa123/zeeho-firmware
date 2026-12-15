// 功能：实现 __res_init：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、__res_iclose、__res_randomid、FUN_41e1be74，根据条件分支处理，读写参数对象字段。
// 名称：__res_init
// 地址：0x41e1c724
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __res_init(void)

{
  short sVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)((undefined *)0x4 + iVar4);
  if (*piVar3 == 0) {
    *piVar3 = 5;
  }
  if (piVar3[1] == 0) {
    piVar3[1] = 2;
  }
  if (piVar3[2] << 0x1f < 0) {
    if (0 < piVar3[3]) {
      __res_iclose(piVar3,1);
      piVar3 = *(int **)((undefined *)0x4 + iVar4);
      sVar1 = (short)piVar3[0x10];
      goto joined_r0x41e1c75a;
    }
  }
  else {
    piVar3[2] = 0x2c0;
  }
  sVar1 = (short)piVar3[0x10];
joined_r0x41e1c75a:
  if (sVar1 == 0) {
    uVar2 = __res_randomid();
    iVar4 = *(int *)((undefined *)0x4 + iVar4);
    *(undefined2 *)(iVar4 + 0x40) = uVar2;
    FUN_41e1be74(iVar4,1);
    return;
  }
  FUN_41e1be74(piVar3,1);
  return;
}
