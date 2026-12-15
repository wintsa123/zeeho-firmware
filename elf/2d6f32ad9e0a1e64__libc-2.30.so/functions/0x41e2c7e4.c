// 功能：实现 _dl_signal_exception：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、FUN_41d972e0、FUN_41e2c74c、_dl_exception_create、__sigsetjmp，使用字符串 "DYNAMIC LINKER BUG!!!"，并访问全局量 LAB_41e2c842，根据条件分支处理。
// 名称：_dl_signal_exception
// 地址：0x41e2c7e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_dl_signal_exception(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar10;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  undefined4 *puStack_1ac;
  undefined1 auStack_1a8 [396];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uVar10 = CONCAT44(param_2,param_1);
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar6 = *(undefined4 **)((undefined *)0x50 + iVar7);
  uStack_8 = param_4;
  if (puVar6 != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)*puVar6;
    puVar9 = (undefined4 *)puVar6[1];
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    puVar8[2] = uVar5;
    *puVar9 = param_1;
    uVar10 = FUN_41d972e0(puVar6 + 2,1);
  }
  uVar10 = FUN_41e2c74c((int)uVar10,*(undefined4 *)((ulonglong)uVar10 >> 0x20));
  pcVar2 = (char *)uVar10;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uStack_c = 0x41e2c815;
  puVar6 = *(undefined4 **)((undefined *)0x50 + iVar7);
  pcVar1 = pcVar2;
  if (pcVar2 == (char *)0x0) goto LAB_41e2c842;
  while( true ) {
    uStack_10 = (undefined4)uVar10;
    if (puVar6 == (undefined4 *)0x0) break;
    _dl_exception_create(*puVar6,(int)((ulonglong)uVar10 >> 0x20),pcVar1);
    *(char **)puVar6[1] = pcVar2;
    FUN_41d972e0(puVar6 + 2,1);
    uVar10 = CONCAT44(extraout_r1,uStack_10);
LAB_41e2c842:
    pcVar1 = "DYNAMIC LINKER BUG!!!";
  }
  pcVar3 = (code *)FUN_41e2c74c(pcVar2);
  uVar4 = *(undefined4 *)pcVar3;
  uStack_1c = *(undefined4 *)(pcVar3 + 8);
  uStack_18 = *(undefined4 *)(pcVar3 + 0xc);
  uStack_14 = 0x41e2c851;
  puStack_1ac = &uStack_1b4;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = *(undefined4 *)((undefined *)0x50 + iVar7);
  *(code ***)((undefined *)0x50 + iVar7) = &pcStack_1b0;
  pcStack_1b0 = pcVar3;
  iVar7 = __sigsetjmp(auStack_1a8,0);
  if (iVar7 == 0) {
    (*pcVar3)(uVar4);
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined8 *)pcVar3 = 0;
    *(undefined4 *)((undefined *)0x50 + iVar7) = uVar5;
    *(undefined8 *)(pcVar3 + 4) = 0;
    uStack_1b4 = 0;
  }
  else {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x50 + iVar7) = uVar5;
  }
  return uStack_1b4;
}
