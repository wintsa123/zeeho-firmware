// 功能：处理栈检查失败。
// 名称：__stack_chk_fail
// 地址：0x41e12474
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __stack_chk_fail(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_r5;
  int unaff_r6;
  undefined8 uVar3;

  uVar3 = FUN_41e12484(0,"stack smashing detected",param_3,param_4,param_4);
  *(char *)(unaff_r5 + unaff_r6) = (char)unaff_r6;
  do {
    uVar1 = 1;
    pcVar2 = "<unknown>";
    if ((int)uVar3 != 0) {
      uVar1 = 3;
      pcVar2 = (char *)*DAT_41e6448c;
      if (pcVar2 == (char *)0x0) {
        uVar1 = 3;
        pcVar2 = "<unknown>";
      }
    }
    FUN_41dbeb14(uVar1,"*** %s ***: %s terminated\n",(int)((ulonglong)uVar3 >> 0x20),pcVar2);
  } while( true );
}
