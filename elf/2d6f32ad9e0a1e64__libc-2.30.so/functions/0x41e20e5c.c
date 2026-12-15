// 功能：实现 getsecretkey：处理相关业务逻辑；调用 FUN_41e1ecd4、coprocessor_movefromRt、__nss_next2，使用字符串 "getsecretkey"，并访问全局量 DAT_41e640e8，根据条件分支处理。
// 名称：getsecretkey
// 地址：0x41e20e5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getsecretkey(char *__name,char *__key,char *__passwd)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_30;
  code *local_2c [2];

  if (DAT_41e640e8 == 0) {
    iVar3 = FUN_41e1ecd4(&local_30,"getsecretkey",0,local_2c);
    if (iVar3 != 0) {
      DAT_41e640e8 = 0xffffffff;
      return 0;
    }
  }
  else {
    local_30 = DAT_41e640e8;
    local_2c[0] = DAT_41e640ec;
    if (DAT_41e640e8 == -1) {
      return 0;
    }
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  DAT_41e640e8 = local_30;
  DAT_41e640ec = local_2c[0];
  do {
    iVar1 = (*local_2c[0])(__name,__key,__passwd,(undefined *)0x8 + iVar3);
    iVar2 = __nss_next2(&local_30,"getsecretkey",0,local_2c,iVar1,0);
  } while (iVar2 == 0);
  return (uint)(iVar1 == 1);
}
