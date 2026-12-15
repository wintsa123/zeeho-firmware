// 功能：实现 rtw_xmit_ac_blocked：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xa5c、0xaf6、0xac8，返回处理结果。
// 名称：rtw_xmit_ac_blocked
// 地址：0x598aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char rtw_xmit_ac_blocked(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xa5c) != '\0') {
    return true;
  }
  cVar2 = *(char *)(iVar3 + 0xaf6);
  if (cVar2 == '\0') {
    if (*(char *)(iVar3 + 0xac8) == '\0') {
      if (*(char *)(iVar3 + 0xfc) != '\0') {
        cVar1 = *(char *)(*(int *)(iVar3 + 0xf8) + 0x6f8);
        cVar2 = cVar1 != '\0' && cVar1 != '\x06';
        if ((cVar1 == '\0' || cVar1 == '\x06') && (cVar1 == '\x06')) {
          return (*(byte *)(*(int *)(iVar3 + 0xf8) + 0x71e) & 0x20) == 0;
        }
      }
    }
    else {
      cVar2 = '\x01';
    }
  }
  return cVar2;
}
