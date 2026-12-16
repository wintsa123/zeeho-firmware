// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、memset、xmlSchemaNewFacet、FUN_000a1cc4、xmlHashAddEntry2，使用字符串 "could not initialize basic types"，并访问全局量 DAT_000f7bac，按多分支选择处理路径。
// 名称：FUN_000a2258
// 地址：0xa2258
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a2258(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x78);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(0xf,2,0,0,"could not initialize basic types");
  }
  else {
    memset(puVar1 + 1,0,0x74);
    puVar1[2] = param_1;
    puVar1[0x1c] = "http://www.w3.org/2001/XMLSchema";
    puVar1[0x10] = param_3;
    *puVar1 = 1;
    puVar1[0xd] = 6;
    switch(param_2) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x15:
    case 0x1c:
    case 0x1d:
    case 0x2b:
    case 0x2c:
      puVar1[0xc] = 0x4000;
    }
    switch(param_2) {
    case 0x13:
    case 0x19:
    case 0x1b:
      puVar1[0xc] = puVar1[0xc] | 0x40;
      puVar2 = (undefined4 *)xmlSchemaNewFacet();
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0x3f3;
        iVar3 = FUN_000a1cc4(0x21);
        puVar2[8] = iVar3;
        if (iVar3 == 0) {
          (*xmlFree)(puVar2);
          puVar2 = (undefined4 *)0x0;
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 1;
        }
      }
      puVar1[0x11] = puVar2;
      param_1 = puVar1[2];
      puVar1[0xc] = puVar1[0xc] | 0x8000000;
      break;
    default:
      puVar1[0xc] = puVar1[0xc] | 0x100;
      break;
    case 0x2d:
    case 0x2e:
      break;
    }
    xmlHashAddEntry2(DAT_000f7bac,param_1,"http://www.w3.org/2001/XMLSchema",puVar1);
    puVar1[0x16] = param_2;
  }
  return puVar1;
}
