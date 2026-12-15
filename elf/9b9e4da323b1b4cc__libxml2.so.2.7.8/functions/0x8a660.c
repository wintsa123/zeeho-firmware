// 功能：实现 xmlSchemaGetBuiltInType：查询、读取或获取所需数据；调用 xmlSchemaInitTypes，操作全局量 DAT_000d7b18、DAT_000d7b24，按多分支选择处理路径，返回处理结果。
// 名称：xmlSchemaGetBuiltInType
// 地址：0x8a660
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaGetBuiltInType(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_000d7b18 == 0) {
    xmlSchemaInitTypes();
  }
  switch(param_1) {
  case 1:
    uVar1 = DAT_000d7b24;
    break;
  case 2:
    uVar1 = DAT_000d7ba4;
    break;
  case 3:
    uVar1 = DAT_000d7b28;
    break;
  case 4:
    uVar1 = DAT_000d7b34;
    break;
  case 5:
    uVar1 = DAT_000d7b48;
    break;
  case 6:
    uVar1 = DAT_000d7b40;
    break;
  case 7:
    uVar1 = DAT_000d7b44;
    break;
  case 8:
    uVar1 = DAT_000d7b38;
    break;
  case 9:
    uVar1 = DAT_000d7b3c;
    break;
  case 10:
    uVar1 = DAT_000d7b2c;
    break;
  case 0xb:
    uVar1 = DAT_000d7b30;
    break;
  case 0xc:
    uVar1 = DAT_000d7b4c;
    break;
  case 0xd:
    uVar1 = DAT_000d7b50;
    break;
  case 0xe:
    uVar1 = DAT_000d7b54;
    break;
  case 0xf:
    uVar1 = DAT_000d7b58;
    break;
  case 0x10:
    uVar1 = DAT_000d7ba8;
    break;
  case 0x11:
    uVar1 = DAT_000d7bac;
    break;
  case 0x12:
    uVar1 = DAT_000d7bb4;
    break;
  case 0x13:
    uVar1 = DAT_000d7bd0;
    break;
  case 0x14:
    uVar1 = DAT_000d7bb0;
    break;
  case 0x15:
    uVar1 = DAT_000d7b6c;
    break;
  case 0x16:
    uVar1 = DAT_000d7bb8;
    break;
  case 0x17:
    uVar1 = DAT_000d7bbc;
    break;
  case 0x18:
    uVar1 = DAT_000d7bc0;
    break;
  case 0x19:
    uVar1 = DAT_000d7bcc;
    break;
  case 0x1a:
    uVar1 = DAT_000d7bc4;
    break;
  case 0x1b:
    uVar1 = DAT_000d7bc8;
    break;
  case 0x1c:
    uVar1 = DAT_000d7b68;
    break;
  case 0x1d:
    uVar1 = DAT_000d7b5c;
    break;
  case 0x1e:
    uVar1 = DAT_000d7b70;
    break;
  case 0x1f:
    uVar1 = DAT_000d7b74;
    break;
  case 0x20:
    uVar1 = DAT_000d7b78;
    break;
  case 0x21:
    uVar1 = DAT_000d7b8c;
    break;
  case 0x22:
    uVar1 = DAT_000d7ba0;
    break;
  case 0x23:
    uVar1 = DAT_000d7b80;
    break;
  case 0x24:
    uVar1 = DAT_000d7b94;
    break;
  case 0x25:
    uVar1 = DAT_000d7b7c;
    break;
  case 0x26:
    uVar1 = DAT_000d7b90;
    break;
  case 0x27:
    uVar1 = DAT_000d7b84;
    break;
  case 0x28:
    uVar1 = DAT_000d7b98;
    break;
  case 0x29:
    uVar1 = DAT_000d7b88;
    break;
  case 0x2a:
    uVar1 = DAT_000d7b9c;
    break;
  case 0x2b:
    uVar1 = DAT_000d7b60;
    break;
  case 0x2c:
    uVar1 = DAT_000d7b64;
    break;
  case 0x2d:
    uVar1 = DAT_000d7b1c;
    break;
  case 0x2e:
    uVar1 = DAT_000d7b20;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}
