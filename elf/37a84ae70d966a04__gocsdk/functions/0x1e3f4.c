// 功能：实现 _INIT_1：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、wait、FUN_0001e62c、get_log_level、FUN_0001fe48，使用字符串 "goc_main exit,restarting "，并访问全局量 LAB_0001df38，根据条件分支处理。
// 名称：_INIT_1
// 地址：0x1e3f4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 *unaff_r5;
  int unaff_r7;

LAB_0001df38:
  __android_log_print(4);
  _Var1 = wait((void *)0x0);
  iVar2 = FUN_0001e62c();
  if (iVar2 == 0) goto LAB_0001df20;
LAB_0001df50:
  iVar2 = get_log_level();
  if (iVar2 < 2) goto LAB_0001df20;
  __android_log_print(4);
  if (_Var1 != unaff_r5[1]) goto LAB_0001df26;
  do {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_00088cf8,"goc_main exit,restarting\n");
    }
    FUN_0001fe48(0);
    DAT_000bbc00 = fork();
    if (DAT_000bbc00 == 0) {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_00088cf8,"new fork id :%d\n",DAT_000bbc00);
      }
      gocsdk_main(*(undefined4 *)(unaff_r7 + 4));
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    unaff_r5 = &DAT_000bbbfc;
LAB_0001df26:
    do {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) goto LAB_0001df38;
      _Var1 = wait((void *)0x0);
      iVar2 = FUN_0001e62c();
      if (iVar2 != 0) goto LAB_0001df50;
LAB_0001df20:
    } while (_Var1 != unaff_r5[1]);
  } while( true );
}
