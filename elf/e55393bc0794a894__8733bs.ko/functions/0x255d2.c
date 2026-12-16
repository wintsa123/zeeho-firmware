// 功能：实现 rtw_p2p_merge_ies：复制、移动或整理数据；调用 _rtw_memcpy、_rtw_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_p2p_merge_ies
// 地址：0x255d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_p2p_merge_ies(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_2a;
  undefined2 local_26;
  undefined4 local_24;

  local_24 = 0x99a6f50;
  local_2a = 0x6f5000dd;
  local_26 = 0x99a;
  iVar1 = 0;
  if (param_3 != 0) {
    _rtw_memcpy(param_3,&local_2a);
    param_3 = param_3 + 6;
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar3 = 0;
      uVar4 = 0;
      do {
        iVar1 = param_1 + uVar3;
        if ((*(char *)(param_1 + uVar3) == -0x23) &&
           (iVar2 = _rtw_memcmp(iVar1 + 2,&local_24,4), iVar2 != 0)) {
          _rtw_memcpy(param_3,iVar1 + 6,*(byte *)(iVar1 + 1) - 4);
          uVar4 = (uVar4 + *(byte *)(iVar1 + 1)) - 4 & 0xff;
          param_3 = param_3 + (*(byte *)(iVar1 + 1) - 4);
        }
        uVar3 = uVar3 + *(byte *)(iVar1 + 1) + 2;
      } while (uVar3 < param_2);
    }
    iVar1 = uVar4 + 4;
  }
  return iVar1;
}
