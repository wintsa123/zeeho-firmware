// 功能：实现 rtw_ap_parse_sta_wmm_ie：解析输入并执行相应处理流程；调用 rtw_get_ie_ex，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_parse_sta_wmm_ie
// 地址：0x546fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_wmm_ie(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 local_1e;
  undefined2 local_1a;

  local_1e = 0x2f25000;
  local_1a = 0x100;
  *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) & 0xfffffdff;
  *(undefined4 *)(param_2 + 0x224) = 0;
  *(undefined1 *)(param_2 + 0xc93) = 0;
  *(undefined1 *)(param_2 + 0xc99) = 1;
  *(undefined1 *)(param_2 + 0xc98) = 0;
  *(undefined1 *)(param_2 + 0xc97) = 0;
  *(undefined1 *)(param_2 + 0xc96) = 0;
  *(undefined1 *)(param_2 + 0xc95) = 0;
  if ((*(int *)(param_1 + 0x564) != 0) &&
     (iVar2 = rtw_get_ie_ex(param_3,param_4,0xdd,&local_1e,6,0,0), iVar2 != 0)) {
    *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) | 0x200;
    *(undefined4 *)(param_2 + 0x224) = 1;
    bVar1 = *(byte *)(iVar2 + 8);
    *(byte *)(param_2 + 0xc93) = bVar1;
    *(char *)(param_2 + 0xc94) = (char)((bVar1 & 0x7f) >> 5);
    *(bool *)(param_2 + 0xc99) = (bVar1 & 0xf) != 0xf;
    if ((bVar1 & 0xf) != 0) {
      bVar3 = bVar1 & 1;
      if ((bVar1 & 1) != 0) {
        bVar3 = 3;
      }
      *(byte *)(param_2 + 0xc98) = bVar3;
      bVar3 = bVar1 & 2;
      if ((bVar1 & 2) != 0) {
        bVar3 = 3;
      }
      *(byte *)(param_2 + 0xc97) = bVar3;
      bVar3 = bVar1 & 4;
      if ((bVar1 & 4) != 0) {
        bVar3 = 3;
      }
      *(byte *)(param_2 + 0xc95) = bVar3;
      if ((bVar1 & 8) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 3;
      }
      *(undefined1 *)(param_2 + 0xc96) = uVar4;
    }
  }
  return;
}
