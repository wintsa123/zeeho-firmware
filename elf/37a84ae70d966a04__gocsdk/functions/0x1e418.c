// 功能：实现 _INIT_2：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、FUN_0001e62c、get_log_level、FUN_0001fe48、gocsdk_main，使用字符串 "goc_main exit,restarting "，并访问全局量 LAB_0001df5c，根据条件分支处理。
// 名称：_INIT_2
// 地址：0x1e418
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;

LAB_0001df5c:
  __android_log_print(4);
  if (unaff_r4 != unaff_r5[1]) goto LAB_0001df26;
  do {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"goc_main exit,restarting\n");
    }
    FUN_0001fe48(0);
    DAT_000bbc00 = fork();
    if (DAT_000bbc00 == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"new fork id :%d\n",DAT_000bbc00);
      }
      gocsdk_main(*(undefined4 *)(unaff_r7 + 4));
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    unaff_r5 = &DAT_000bbbfc;
LAB_0001df26:
    do {
      iVar1 = FUN_0001e62c();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        unaff_r4 = wait((void *)0x0);
        iVar1 = FUN_0001e62c();
      }
      else {
        __android_log_print(4);
        unaff_r4 = wait((void *)0x0);
        iVar1 = FUN_0001e62c();
      }
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) goto LAB_0001df5c;
    } while (unaff_r4 != unaff_r5[1]);
  } while( true );
}
