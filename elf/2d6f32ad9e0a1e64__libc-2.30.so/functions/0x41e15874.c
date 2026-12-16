// 功能：实现 ether_ntohost：处理相关业务逻辑；调用 FUN_41e1eb40、coprocessor_movefromRt、__nss_next2、strcpy，使用字符串 "getntohost_r"，并访问全局量 DAT_41e639fc，根据条件分支处理。
// 名称：ether_ntohost
// 地址：0x41e15874
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ether_ntohost(char *__hostname,ether_addr *__addr)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_43c;
  code *local_438;
  char *local_434 [3];
  undefined1 auStack_428 [1028];

  if (DAT_41e639fc == 0) {
    iVar3 = FUN_41e1eb40(&local_43c,"getntohost_r",0,&local_438);
    if (iVar3 != 0) {
      DAT_41e639fc = 0xffffffff;
      return -1;
    }
  }
  else {
    local_43c = DAT_41e639fc;
    local_438 = DAT_41e63a00;
    if (DAT_41e639fc == -1) {
      return -1;
    }
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  DAT_41e639fc = local_43c;
  DAT_41e63a00 = local_438;
  do {
    iVar1 = (*local_438)(__addr,local_434,auStack_428,0x400,(undefined *)0x8 + iVar3);
    iVar2 = __nss_next2(&local_43c,"getntohost_r",0,&local_438,iVar1,0);
  } while (iVar2 == 0);
  if (iVar1 == 1) {
    strcpy(__hostname,local_434[0]);
    return 0;
  }
  return -1;
}
