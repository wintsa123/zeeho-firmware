// 功能：实现 CMS_SharedInfo_encode：转换、编码或序列化数据；调用 ASN1_item_i2d。
// 名称：CMS_SharedInfo_encode
// 地址：0x218624
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMS_SharedInfo_encode(uchar **param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 *local_20;
  undefined4 local_1c;

  iVar1 = param_4 << 3;
  local_20 = &local_38;
  local_35 = (undefined1)iVar1;
  local_37 = (undefined1)((uint)iVar1 >> 0x10);
  local_36 = (undefined1)((uint)iVar1 >> 8);
  local_2c = &local_28;
  local_38 = (undefined1)((param_4 & 0x1fffffff) >> 0x15);
  local_28 = 4;
  uStack_24 = 4;
  local_1c = 0;
  local_34 = param_2;
  local_30 = param_3;
  ASN1_item_i2d((ASN1_VALUE *)&local_34,param_1,(ASN1_ITEM *)CMS_SharedInfo_it);
  return;
}
