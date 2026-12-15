// 功能：实现 xdrrec_skiprecord：处理相关业务逻辑；调用 FUN_41e208ac、FUN_41e20a08，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xdrrec_skiprecord
// 地址：0x41e20cec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdrrec_skiprecord(XDR *__xdrs)

{
  int iVar1;
  caddr_t pcVar2;

  pcVar2 = __xdrs->x_private;
  while( true ) {
    if (*(int *)(pcVar2 + 0x34) < 1) {
      if (*(int *)(pcVar2 + 0x38) != 0) break;
      iVar1 = FUN_41e208ac(pcVar2);
    }
    else {
      iVar1 = FUN_41e208ac(pcVar2);
    }
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2[0x34] = '\0';
    pcVar2[0x35] = '\0';
    pcVar2[0x36] = '\0';
    pcVar2[0x37] = '\0';
    if (*(int *)(pcVar2 + 0x38) != 0) break;
    iVar1 = FUN_41e20a08(pcVar2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  pcVar2[0x38] = '\0';
  pcVar2[0x39] = '\0';
  pcVar2[0x3a] = '\0';
  pcVar2[0x3b] = '\0';
  return 1;
}
