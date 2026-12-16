// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mcheck_check_all、coprocessor_movefromRt、aligned_alloc、memset，操作全局量 DAT_41e62eb8、DAT_41e62ebc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc83a0
// 地址：0x41dc83a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41dc83a0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e62eb8 != 0) {
    mcheck_check_all();
  }
  uVar6 = -param_1 & param_1 + 0x17U;
  if (~(uVar6 + 1) < param_2) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0xc;
    return (void *)0x0;
  }
  __memalign_hook = DAT_41e62ebc;
  if (DAT_41e62ebc == (code *)0x0) {
    uVar2 = aligned_alloc(param_1,param_2 + 1 + uVar6,&DAT_41e62eac,0x120,param_4);
  }
  else {
    uVar2 = (*DAT_41e62ebc)(param_1,param_2 + 1 + uVar6,param_3);
  }
  __memalign_hook = (code *)0x41dc83a1;
  if (uVar2 == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)(uVar2 + uVar6);
    uVar4 = (int)pvVar5 - 0x18;
    *(undefined4 *)((int)pvVar5 + -0x10) = 0;
    uVar6 = DAT_41e62eb4;
    *(uint *)((int)pvVar5 + -0x18) = param_2;
    uVar7 = DAT_41e62eb4 ^ 0xfedabeeb;
    uVar1 = uVar4;
    *(uint *)((int)pvVar5 + -0xc) = DAT_41e62eb4;
    DAT_41e62eb4 = uVar1;
    *(uint *)((int)pvVar5 + -0x14) = uVar7;
    if (uVar6 != 0) {
      *(uint *)(uVar6 + 8) = uVar4;
      *(uint *)(uVar6 + 4) = uVar4 + *(int *)(uVar6 + 0xc) ^ 0xfedabeeb;
    }
    *(uint *)((int)pvVar5 + -8) = uVar2;
    *(uint *)((int)pvVar5 + -4) = uVar2 ^ 0xfedabeeb;
    *(undefined1 *)((int)pvVar5 + param_2) = 0xd7;
    pvVar5 = memset(pvVar5,0x93,param_2);
  }
  return pvVar5;
}
