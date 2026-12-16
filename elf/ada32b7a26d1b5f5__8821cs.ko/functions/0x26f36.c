// 功能：判断是否为 same_network。
// 名称：is_same_network
// 地址：0x26f36
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_same_network(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  ushort local_1c;
  ushort local_1a;

  _rtw_memcpy(&local_1a,param_1 + 0x96,2);
  _rtw_memcpy(&local_1c,param_2 + 0x96,2);
  if ((param_3 == 1) && (iVar1 = _rtw_memcmp(param_1 + 4,param_2 + 4,6), iVar1 == 1)) {
    bVar2 = true;
  }
  else {
    iVar1 = _rtw_memcmp(param_1 + 4,param_2 + 4,6);
    if (iVar1 == 1) {
      if (((local_1a ^ local_1c) & 3) == 0) {
        bVar2 = true;
        if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
          iVar1 = _rtw_memcmp(param_1 + 0x10,param_2 + 0x10);
          if (iVar1 == 1) {
            return true;
          }
          iVar1 = is_all_null(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc));
          if (iVar1 == 1) {
            return true;
          }
          iVar1 = is_all_null(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
          if (iVar1 == 1) {
            return true;
          }
        }
        if (*(int *)(param_1 + 0xc) != 0) {
          bVar2 = *(int *)(param_2 + 0xc) == 0;
        }
      }
      else {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}
