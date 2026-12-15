// 功能：实现 asctime：处理相关业务逻辑；调用 coprocessor_movefromRt、snprintf，使用字符串 "%.3s %.3s%3d %.2d:%.2d:%.2d %d "，并访问全局量 LAB_41dd88c6，根据条件分支处理。
// 名称：asctime
// 地址：0x41dd8910
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * asctime(tm *__tp)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pcVar2 = (char *)0x41e62ff8;
  if (__tp == (tm *)0x0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return (char *)0x0;
  }
  if (0x7ffff893 < __tp->tm_year) goto LAB_41dd88c6;
  if ((uint)__tp->tm_wday < 7) {
    uVar1 = __tp->tm_mon;
    puVar4 = (&PTR_DAT_41e60518)[__tp->tm_wday];
    if (0xb < uVar1) goto LAB_41dd88be;
LAB_41dd886a:
    puVar5 = (&PTR_DAT_41e60550)[uVar1];
  }
  else {
    uVar1 = __tp->tm_mon;
    puVar4 = &DAT_41e46228;
    if (uVar1 < 0xc) goto LAB_41dd886a;
LAB_41dd88be:
    puVar5 = &DAT_41e46228;
  }
  uVar1 = snprintf((char *)0x41e62ff8,0x72,"%.3s %.3s%3d %.2d:%.2d:%.2d %d\n",puVar4,puVar5,
                   __tp->tm_mday,__tp->tm_hour,__tp->tm_min,__tp->tm_sec,__tp->tm_year + 0x76c);
  if ((int)uVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  else if (0x71 < uVar1) {
LAB_41dd88c6:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x4b;
    return (char *)0x0;
  }
  return pcVar2;
}
