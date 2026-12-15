// 功能：实现 nl_addr_info：处理相关业务逻辑；调用 nl_addr2str、getaddrinfo，操作全局量 UNK_00020344，根据条件分支处理，返回处理结果。
// 名称：nl_addr_info
// 地址：0x17264
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_info(int *param_1,addrinfo **param_2)

{
  uint uVar1;
  undefined4 uVar2;
  addrinfo local_64;
  char acStack_44 [52];

  local_64.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_64.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_64.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_64.ai_family = *param_1;
  local_64.ai_socktype = 0;
  local_64.ai_flags = 4;
  local_64.ai_canonname = (char *)0x0;
  local_64.ai_next = (addrinfo *)local_64.ai_protocol;
  nl_addr2str(param_1,acStack_44,0x33);
  uVar1 = getaddrinfo(acStack_44,(char *)0x0,&local_64,param_2);
  uVar2 = 0;
  if (uVar1 != 0) {
    if (0xfffffff5 < uVar1) {
      return *(undefined4 *)(&UNK_00020344 + (uVar1 + 10) * 4);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
