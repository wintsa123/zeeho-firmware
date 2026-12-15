// 功能：实现 rtw_android_setband：处理相关业务逻辑；调用 strlen、sscanf、rtw_set_band，使用字符串 "%u"，并访问全局量 DAT_00178e9c，根据条件分支处理。
// 名称：rtw_android_setband
// 地址：0x8367a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_android_setband(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_14 [2];

  uVar3 = *(undefined4 *)(param_1 + 0x480);
  sVar1 = strlen(DAT_00178e9c);
  local_14[0] = 0;
  iVar2 = sscanf((char *)(sVar1 + 1 + param_2),"%u",local_14);
  if (iVar2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = rtw_set_band(uVar3,local_14[0] & 0xff);
    uVar3 = 0;
    if (iVar2 != 1) {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
