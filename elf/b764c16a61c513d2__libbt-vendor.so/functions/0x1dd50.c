// 功能：打开 btcoex_chrdev。
// 名称：open_btcoex_chrdev
// 地址：0x1dd50
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 open_btcoex_chrdev(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  pthread_attr_t pStack_3c;

  FUN_0001b100("open_btcoex_chrdev\n");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xbd];
  if (rtk_prof[0xbd] == '\0') {
    rtk_prof[0xbd] = '\x01';
    rtk_prof._192_4_ = open("/dev/rtk_btcoex",2);
    if ((int)rtk_prof._192_4_ < 0) {
      uVar3 = 0xffffffff;
      rtk_prof[0xbd] = cVar1;
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
    }
    else {
      pthread_attr_init(&pStack_3c);
      iVar2 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_3c,FUN_0001da08 + 1,(void *)0x0)
      ;
      if (iVar2 == 0) {
        pthread_attr_destroy(&pStack_3c);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        uVar3 = 0;
      }
      else {
        pthread_attr_destroy(&pStack_3c);
        uVar3 = 0xffffffff;
        rtk_prof[0xbd] = cVar1;
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  }
  return uVar3;
}
