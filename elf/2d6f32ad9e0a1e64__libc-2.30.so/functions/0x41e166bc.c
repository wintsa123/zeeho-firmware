// 功能：实现 ruserok_af：处理相关业务逻辑；调用 getaddrinfo、FUN_41e15d74、freeaddrinfo，操作全局量 LAB_41e1670e，根据条件分支处理，包含循环遍历。
// 名称：ruserok_af
// 地址：0x41e166bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ruserok_af(char *__rhost,int __suser,char *__remuser,char *__locuser,sa_family_t __af)

{
  int iVar1;
  addrinfo *paVar2;
  addrinfo *local_44;
  addrinfo local_40;

  local_40.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_40.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40.ai_family = (int)__af;
  local_40.ai_flags = 0;
  local_40.ai_addrlen = 0;
  local_40.ai_canonname = (char *)0x0;
  local_40.ai_next = (addrinfo *)local_40.ai_addr;
  iVar1 = getaddrinfo(__rhost,(char *)0x0,&local_40,&local_44);
  if (iVar1 == 0) {
    paVar2 = local_44;
    if (local_44 == (addrinfo *)0x0) {
      iVar1 = -1;
    }
    else {
      do {
        iVar1 = FUN_41e15d74(paVar2->ai_addr,paVar2->ai_addrlen,__suser,__remuser,__locuser,__rhost)
        ;
        if (iVar1 == 0) {
          iVar1 = 0;
          goto LAB_41e1670e;
        }
        paVar2 = paVar2->ai_next;
      } while (paVar2 != (addrinfo *)0x0);
      iVar1 = -1;
    }
LAB_41e1670e:
    freeaddrinfo(local_44);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
