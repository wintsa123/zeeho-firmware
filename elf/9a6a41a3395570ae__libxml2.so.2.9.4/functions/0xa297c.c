// 功能：实现 xmlSchemaGetBuiltInType：查询、读取或获取所需数据；调用 FUN_000a2390，操作全局量 DAT_000f7c68、DAT_000f7bb8，按多分支选择处理路径，返回处理结果。
// 名称：xmlSchemaGetBuiltInType
// 地址：0xa297c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaGetBuiltInType(undefined4 param_1)

{
  if (DAT_000f7c68 == 0) {
    FUN_000a2390();
  }
  switch(param_1) {
  case 1:
    return DAT_000f7bb8;
  case 2:
    return DAT_000f7c38;
  case 3:
    return DAT_000f7bbc;
  case 4:
    return DAT_000f7bc8;
  case 5:
    return DAT_000f7bdc;
  case 6:
    return DAT_000f7bd4;
  case 7:
    return DAT_000f7bd8;
  case 8:
    return DAT_000f7bcc;
  case 9:
    return DAT_000f7bd0;
  case 10:
    return DAT_000f7bc0;
  case 0xb:
    return DAT_000f7bc4;
  case 0xc:
    return DAT_000f7be0;
  case 0xd:
    return DAT_000f7be4;
  case 0xe:
    return DAT_000f7be8;
  case 0xf:
    return DAT_000f7bec;
  case 0x10:
    return DAT_000f7c3c;
  case 0x11:
    return DAT_000f7c40;
  case 0x12:
    return DAT_000f7c48;
  case 0x13:
    return DAT_000f7c64;
  case 0x14:
    return DAT_000f7c44;
  case 0x15:
    return DAT_000f7c00;
  case 0x16:
    return DAT_000f7c4c;
  case 0x17:
    return DAT_000f7c50;
  case 0x18:
    return DAT_000f7c54;
  case 0x19:
    return DAT_000f7c60;
  case 0x1a:
    return DAT_000f7c58;
  case 0x1b:
    return DAT_000f7c5c;
  case 0x1c:
    return DAT_000f7bfc;
  case 0x1d:
    return DAT_000f7bf0;
  case 0x1e:
    return DAT_000f7c04;
  case 0x1f:
    return DAT_000f7c08;
  case 0x20:
    return DAT_000f7c0c;
  case 0x21:
    return DAT_000f7c20;
  case 0x22:
    return DAT_000f7c34;
  case 0x23:
    return DAT_000f7c14;
  case 0x24:
    return DAT_000f7c28;
  case 0x25:
    return DAT_000f7c10;
  case 0x26:
    return DAT_000f7c24;
  case 0x27:
    return DAT_000f7c18;
  case 0x28:
    return DAT_000f7c2c;
  case 0x29:
    return DAT_000f7c1c;
  case 0x2a:
    return DAT_000f7c30;
  case 0x2b:
    return DAT_000f7bf4;
  case 0x2c:
    return DAT_000f7bf8;
  case 0x2d:
    return DAT_000f7bb0;
  case 0x2e:
    return DAT_000f7bb4;
  default:
    return 0;
  }
}
