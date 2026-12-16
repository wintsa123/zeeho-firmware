// 功能：实现 rtk_btsnoop_net_open：初始化、分配或创建对象并建立所需关联；调用 pthread_create、__errno_location、strerror、bw_debug，使用字符串 "initialized"，并访问全局量 DAT_00049388，根据条件分支处理。
// 名称：rtk_btsnoop_net_open
// 地址：0x27fc8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_net_open(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  iVar2 = pthread_create(&DAT_00049388,(pthread_attr_t *)0x0,FUN_00027bfc + 1,(void *)0x0);
  uVar1 = stdout;
  DAT_0004938c = iVar2 == 0;
  if ((bool)DAT_0004938c) {
    pcVar4 = "initialized";
  }
  else {
    piVar3 = __errno_location();
    strerror(*piVar3);
    pcVar4 = "%s pthread_create failed: %s";
  }
  bw_debug(uVar1,pcVar4);
  return;
}
