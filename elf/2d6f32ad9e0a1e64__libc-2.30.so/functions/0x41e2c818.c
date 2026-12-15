// 功能：实现 _dl_signal_error：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、_dl_exception_create、FUN_41d972e0、FUN_41e2c74c、__sigsetjmp，使用字符串 "DYNAMIC LINKER BUG!!!"，并访问全局量 LAB_41e2c842，根据条件分支处理。
// 名称：_dl_signal_error
// 地址：0x41e2c818
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _dl_signal_error(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  code *pcVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uStack_1ac;
  code *pcStack_1a8;
  undefined4 *puStack_1a4;
  undefined1 auStack_1a0 [396];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char *pcStack_8;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar3 = *(undefined4 **)((undefined *)0x50 + iVar5);
  pcStack_8 = param_4;
  if (param_4 == (char *)0x0) goto LAB_41e2c842;
  while (puVar3 != (undefined4 *)0x0) {
    _dl_exception_create(*puVar3,param_2,param_4);
    *(undefined4 *)puVar3[1] = param_1;
    FUN_41d972e0(puVar3 + 2,1);
    param_2 = extraout_r1;
LAB_41e2c842:
    param_4 = "DYNAMIC LINKER BUG!!!";
  }
  pcVar1 = (code *)FUN_41e2c74c(param_1);
  uVar2 = *(undefined4 *)pcVar1;
  uStack_14 = *(undefined4 *)(pcVar1 + 8);
  uStack_10 = *(undefined4 *)(pcVar1 + 0xc);
  uStack_c = 0x41e2c851;
  puStack_1a4 = &uStack_1ac;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *(undefined4 *)((undefined *)0x50 + iVar5);
  *(code ***)((undefined *)0x50 + iVar5) = &pcStack_1a8;
  pcStack_1a8 = pcVar1;
  iVar5 = __sigsetjmp(auStack_1a0,0);
  if (iVar5 == 0) {
    (*pcVar1)(uVar2);
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined8 *)pcVar1 = 0;
    *(undefined4 *)((undefined *)0x50 + iVar5) = uVar4;
    *(undefined8 *)(pcVar1 + 4) = 0;
    uStack_1ac = 0;
  }
  else {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x50 + iVar5) = uVar4;
  }
  return uStack_1ac;
}
