// 功能：实现 Core_PopIdentity：处理相关业务逻辑；调用 Core_GetTLS、direct_messages_warn、direct_messages_bug，使用字符串 "Core_PopIdentity"，根据条件分支处理，读写参数对象字段。
// 名称：Core_PopIdentity
// 地址：0x465ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Core_PopIdentity(void)

{
  int iVar1;

  iVar1 = Core_GetTLS();
  if (iVar1 == 0) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn("Core_PopIdentity","core.c",0x74b,"TLS error");
      return;
    }
  }
  else if (*(int *)(iVar1 + 0x24) == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("Core_PopIdentity","core.c",0x748,"no identity");
      return;
    }
  }
  else {
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
  }
  return;
}
