// 功能：实现 rtw_spt_band_alloc：初始化、分配或创建对象并建立所需关联；调用 _rtw_zmalloc，根据条件分支处理，返回处理结果。
// 名称：rtw_spt_band_alloc
// 地址：0x7e120
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * rtw_spt_band_alloc(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (1 < param_1) {
    return (int *)0x0;
  }
  if (*(int *)((int)&_rtw_band_to_nl80211_band + param_1 * 4) == 3) {
    piVar1 = (int *)0x0;
  }
  else {
    if (param_1 == 0) {
      iVar2 = 0xc;
      iVar3 = 0xe;
      iVar4 = 0x2d8;
    }
    else {
      iVar2 = 8;
      iVar3 = 0x1c;
      iVar4 = 0x5b0;
    }
    piVar1 = (int *)_rtw_zmalloc(iVar2 * 0xc + iVar4 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)(piVar1 + 0xf);
      piVar1[1] = (int)(piVar1 + 0xf) + iVar4;
      piVar1[2] = *(int *)((int)&_rtw_band_to_nl80211_band + param_1 * 4);
      piVar1[3] = iVar3;
      piVar1[4] = iVar2;
    }
  }
  return piVar1;
}
