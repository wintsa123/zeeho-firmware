// 功能：实现 rtw_get_ie_ex：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_ie_ex
// 地址：0x23570
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_ie_ex(int param_1,uint param_2,uint param_3,int param_4,undefined1 param_5,int param_6,
                 int *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (param_2 != 0 && param_1 != 0) {
    uVar2 = 0;
    iVar4 = param_4;
    do {
      iVar3 = param_1 + uVar2;
      if ((*(byte *)(param_1 + uVar2) == param_3) &&
         ((param_4 == 0 ||
          (iVar1 = _rtw_memcmp(uVar2 + 2 + param_1,param_4,param_5,(uint)*(byte *)(param_1 + uVar2),
                               iVar4), iVar1 == 1)))) {
        if (param_6 != 0) {
          _rtw_memcpy(param_6,iVar3,*(byte *)(param_1 + uVar2 + 1) + 2);
        }
        if (param_7 == (int *)0x0) {
          return iVar3;
        }
        *param_7 = *(byte *)(uVar2 + param_1 + 1) + 2;
        return iVar3;
      }
      uVar2 = uVar2 + *(byte *)(param_1 + uVar2 + 1) + 2;
    } while (uVar2 < param_2);
  }
  return 0;
}
