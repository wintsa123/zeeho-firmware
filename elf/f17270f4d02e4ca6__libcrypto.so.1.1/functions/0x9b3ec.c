// 功能：实现 CMS_SharedInfo_encode：转换、编码或序列化数据；调用 ASN1_item_i2d，操作全局量 DAT_001c70f8。
// 名称：CMS_SharedInfo_encode
// 地址：0x9b3ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CMS_SharedInfo_encode(uchar **param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 uStack_14;

  local_18 = (undefined1 *)&local_30;
  local_30 = param_4 << 0x1b | ((param_4 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
             ((param_4 & 0x1fffffff) >> 0xd & 0xff) << 8 | (param_4 & 0x1fffffff) >> 0x15;
  local_20 = 4;
  local_1c = 4;
  uStack_14 = 0;
  local_24 = &local_20;
  uStack_2c = param_2;
  local_28 = param_3;
  ASN1_item_i2d((ASN1_VALUE *)&uStack_2c,param_1,(ASN1_ITEM *)&DAT_001c70f8);
  return;
}
