// 功能：实现 msbc_init_msg：初始化、分配或创建对象并建立所需关联；调用 pthread_create、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "queue thread create succeed "，并访问全局量 DAT_004892c0，根据条件分支处理。
// 名称：msbc_init_msg
// 地址：0x2eff88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_init_msg(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  DAT_004892c0 = 0;
  DAT_004892c4 = 0;
  DAT_004892c8 = 0;
  DAT_004892cc = 0;
  DAT_004892d0 = 0;
  DAT_004892d4 = 0;
  DAT_004892d8 = 0;
  DAT_004892dc = 0;
  DAT_004892e0 = 0;
  DAT_004892e4 = 0;
  DAT_00489280 = 0;
  DAT_004892e8 = 0;
  iVar2 = pthread_create((pthread_t *)&DAT_004892ec,(pthread_attr_t *)0x0,
                         (__start_routine *)&DAT_002efd79,(void *)0x0);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        uVar3 = 4;
        pcVar4 = "queue thread create succeed\n";
LAB_000dff8c:
        __android_log_print(uVar3,&DAT_002fd634,pcVar4);
        return;
      }
      goto LAB_002f002c;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        uVar3 = 6;
        pcVar4 = "queue thread create failed\n";
        goto LAB_000dff8c;
      }
      goto LAB_002f002c;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002f002c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
