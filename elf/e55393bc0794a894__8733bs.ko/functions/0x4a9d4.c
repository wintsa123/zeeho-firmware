// 功能：实现 sta2sta_data_frame：处理相关业务逻辑；调用 _rtw_memcpy、_rtw_memcmp、rtw_get_stainfo，操作全局量 DAT_0011ccd8，根据条件分支处理，读写参数对象字段。
// 名称：sta2sta_data_frame
// 地址：0x4a9d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 sta2sta_data_frame(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + 0x109;
  iVar4 = param_2 + 0x40;
  if ((*(uint *)(param_1 + 0x18) & 0x60) == 0) {
    uVar3 = 0;
    if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
      iVar2 = *(int *)(param_2 + 0xb0);
      _rtw_memcpy(param_2 + 0x34,iVar2 + 4,6,param_4,param_4);
      _rtw_memcpy(param_2 + 0x3a,iVar2 + 10,6);
      _rtw_memcpy(param_2 + 0x4c,iVar2 + 0x10,6);
      _rtw_memcpy(param_2 + 0x46,param_2 + 0x34,6);
      _rtw_memcpy(iVar4,param_2 + 0x3a,6);
      uVar3 = 1;
      iVar4 = iVar5;
    }
  }
  else {
    bVar1 = *(byte *)(param_2 + 0x34);
    iVar2 = _rtw_memcmp(param_1 + 0x4760,param_2 + 0x3a,6);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = _rtw_memcmp(param_1 + 0x4760,param_2 + 0x34,6);
    if ((bVar1 & 1) == 0 && iVar2 == 0) {
      return 0;
    }
    iVar2 = _rtw_memcmp(param_2 + 0x4c,&DAT_0011ccd8,6);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = _rtw_memcmp(iVar5,&DAT_0011ccd8,6);
    if (iVar2 != 0) {
      return 0;
    }
    iVar5 = _rtw_memcmp(param_2 + 0x4c,iVar5,6);
    if (iVar5 == 0) {
      return 0;
    }
    uVar3 = 1;
  }
  iVar4 = rtw_get_stainfo(param_1 + 0x1360,iVar4);
  *param_3 = iVar4;
  if (iVar4 == 0) {
    if (*(char *)(param_1 + 0x2a9d) == '\x01') {
      uVar3 = 0;
      if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
        *(int *)(param_1 + 0x3144) = *(int *)(param_1 + 0x3144) + 1;
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
