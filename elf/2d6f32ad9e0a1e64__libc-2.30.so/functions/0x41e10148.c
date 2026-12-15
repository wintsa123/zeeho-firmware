// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dcgettext、argp_error、fprintf、exit，使用字符串 "(PROGRAM ERROR) No version known!?"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e10148
// 地址：0x41e10148
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e10148(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;

  if ((code *)**(undefined4 **)(param_4 + 0xe4) == (code *)0x0) {
    if ((char *)**(undefined4 **)(param_4 + 0x110) == (char *)0x0) {
      uVar1 = dcgettext(*(undefined4 *)(*param_3 + 0x18),"(PROGRAM ERROR) No version known!?",5);
      argp_error(param_3,uVar1);
    }
    else {
      fprintf((FILE *)param_3[0xc],"%s\n",(char *)**(undefined4 **)(param_4 + 0x110));
    }
  }
  else {
    (*(code *)**(undefined4 **)(param_4 + 0xe4))(param_3[0xc],param_3);
  }
  if ((param_3[4] & 0x20U) == 0) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return 0;
}
