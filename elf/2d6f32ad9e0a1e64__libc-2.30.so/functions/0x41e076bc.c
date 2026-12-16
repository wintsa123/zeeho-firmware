// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41db7a70、coprocessor_movefromRt、FUN_41db79c4，使用字符串 "%s: %m "，并访问全局量 DAT_41e43398，根据条件分支处理。
// 名称：FUN_41e076bc
// 地址：0x41e076bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e076bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == 0) {
    FUN_41db7a70(stderr,"%s: %m\n",program_invocation_short_name,param_4);
    return;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  FUN_41db7a70(stderr,&DAT_41e43398,program_invocation_short_name);
  FUN_41db79c4(stderr,param_1,param_2,param_3);
  uVar1 = stderr;
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  FUN_41db7a70(uVar1,": %m\n");
  return;
}
