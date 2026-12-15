// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashCreate、FUN_000a2258、FUN_000a1f78、__xmlSimpleError，使用字符串 "anyType"，并访问全局量 DAT_000f7bac，根据条件分支处理。
// 名称：FUN_000a2390
// 地址：0xa2390
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a2390(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  DAT_000f7bac = xmlHashCreate(0x28);
  DAT_000f7bb0 = FUN_000a2258("anyType",0x2d,0);
  *(int *)(DAT_000f7bb0 + 0x40) = DAT_000f7bb0;
  *(undefined4 *)(DAT_000f7bb0 + 0x34) = 3;
  iVar2 = FUN_000a1f78();
  if (iVar2 != 0) {
    *(int *)(DAT_000f7bb0 + 0x1c) = iVar2;
    puVar3 = (undefined4 *)(*xmlMalloc)(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      pcVar4 = "allocating model group component";
LAB_000a276e:
      __xmlSimpleError(0xf,2,0,0,pcVar4);
      return;
    }
    uVar5 = 0;
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[1] = 0;
    puVar3[2] = uVar6;
    puVar3[3] = uVar7;
    puVar3[4] = uVar8;
    *puVar3 = 6;
    *(undefined4 **)(iVar2 + 0xc) = puVar3;
    iVar2 = FUN_000a1f78();
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
      pcVar1 = xmlMalloc;
      puVar3[3] = iVar2;
      puVar3 = (undefined4 *)(*pcVar1)(0x2c);
      if (puVar3 == (undefined4 *)0x0) {
        pcVar4 = "allocating wildcard component";
        goto LAB_000a276e;
      }
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      puVar3[3] = uVar7;
      puVar3[4] = uVar8;
      pcVar1 = xmlMalloc;
      puVar3[5] = uVar5;
      puVar3[6] = uVar6;
      puVar3[7] = uVar7;
      puVar3[8] = uVar8;
      puVar3[9] = uVar5;
      puVar3[10] = uVar6;
      *puVar3 = 2;
      puVar3[6] = 2;
      puVar3[7] = 1;
      *(undefined4 **)(iVar2 + 0xc) = puVar3;
      puVar3 = (undefined4 *)(*pcVar1)(0x2c);
      iVar2 = DAT_000f7bb0;
      if (puVar3 == (undefined4 *)0x0) {
        __xmlSimpleError(0xf,2,0,0,"could not create an attribute wildcard on anyType");
      }
      else {
        *puVar3 = uVar5;
        puVar3[1] = uVar6;
        puVar3[2] = uVar7;
        puVar3[3] = uVar8;
        puVar3[4] = uVar5;
        puVar3[5] = uVar6;
        puVar3[6] = uVar7;
        puVar3[7] = uVar8;
        puVar3[7] = uVar5;
        puVar3[8] = uVar6;
        puVar3[9] = uVar7;
        puVar3[10] = uVar8;
        puVar3[6] = 2;
        puVar3[7] = 1;
        *(undefined4 **)(iVar2 + 0x54) = puVar3;
        DAT_000f7bb4 = FUN_000a2258("anySimpleType",0x2e);
        DAT_000f7bb8 = FUN_000a2258("string",1);
        DAT_000f7bbc = FUN_000a2258("decimal",3,DAT_000f7bb4);
        DAT_000f7bc0 = FUN_000a2258("date",10,DAT_000f7bb4);
        DAT_000f7bc4 = FUN_000a2258("dateTime",0xb,DAT_000f7bb4);
        DAT_000f7bc8 = FUN_000a2258("time",4,DAT_000f7bb4);
        DAT_000f7bcc = FUN_000a2258("gYear",8,DAT_000f7bb4);
        DAT_000f7bd0 = FUN_000a2258("gYearMonth",9,DAT_000f7bb4);
        DAT_000f7bd4 = FUN_000a2258("gMonth",6,DAT_000f7bb4);
        DAT_000f7bd8 = FUN_000a2258("gMonthDay",7,DAT_000f7bb4);
        DAT_000f7bdc = FUN_000a2258(&DAT_000d9d0c,5,DAT_000f7bb4);
        DAT_000f7be0 = FUN_000a2258("duration",0xc,DAT_000f7bb4);
        DAT_000f7be4 = FUN_000a2258("float",0xd,DAT_000f7bb4);
        DAT_000f7be8 = FUN_000a2258("double",0xe,DAT_000f7bb4);
        DAT_000f7bec = FUN_000a2258("boolean",0xf,DAT_000f7bb4);
        DAT_000f7bf0 = FUN_000a2258("anyURI",0x1d,DAT_000f7bb4);
        DAT_000f7bf4 = FUN_000a2258("hexBinary",0x2b,DAT_000f7bb4);
        DAT_000f7bf8 = FUN_000a2258("base64Binary",0x2c,DAT_000f7bb4);
        DAT_000f7bfc = FUN_000a2258("NOTATION",0x1c,DAT_000f7bb4);
        DAT_000f7c00 = FUN_000a2258("QName",0x15,DAT_000f7bb4);
        DAT_000f7c04 = FUN_000a2258("integer",0x1e,DAT_000f7bbc);
        DAT_000f7c08 = FUN_000a2258("nonPositiveInteger",0x1f);
        DAT_000f7c0c = FUN_000a2258("negativeInteger",0x20);
        DAT_000f7c10 = FUN_000a2258(&DAT_000d9d88,0x25,DAT_000f7c04);
        DAT_000f7c14 = FUN_000a2258("int",0x23);
        DAT_000f7c18 = FUN_000a2258("short",0x27);
        DAT_000f7c1c = FUN_000a2258(&DAT_000d9d98,0x29,DAT_000f7c18);
        DAT_000f7c20 = FUN_000a2258("nonNegativeInteger",0x21,DAT_000f7c04);
        DAT_000f7c24 = FUN_000a2258("unsignedLong",0x26,DAT_000f7c20);
        DAT_000f7c28 = FUN_000a2258("unsignedInt",0x24,DAT_000f7c24);
        DAT_000f7c2c = FUN_000a2258("unsignedShort",0x28,DAT_000f7c28);
        DAT_000f7c30 = FUN_000a2258("unsignedByte",0x2a);
        DAT_000f7c34 = FUN_000a2258("positiveInteger",0x22,DAT_000f7c20);
        DAT_000f7c38 = FUN_000a2258("normalizedString",2,DAT_000f7bb8);
        DAT_000f7c3c = FUN_000a2258("token",0x10);
        DAT_000f7c40 = FUN_000a2258("language",0x11);
        DAT_000f7c44 = FUN_000a2258(&DAT_000c5858,0x14,DAT_000f7c3c);
        DAT_000f7c48 = FUN_000a2258("NMTOKEN",0x12,DAT_000f7c3c);
        DAT_000f7c4c = FUN_000a2258("NCName",0x16,DAT_000f7c44);
        DAT_000f7c50 = FUN_000a2258(&DAT_000d9e00,0x17);
        DAT_000f7c54 = FUN_000a2258("IDREF",0x18,DAT_000f7c4c);
        DAT_000f7c58 = FUN_000a2258("ENTITY",0x1a,DAT_000f7c4c);
        DAT_000f7c5c = FUN_000a2258("ENTITIES",0x1b,DAT_000f7bb4);
        uVar5 = DAT_000f7bb4;
        *(undefined4 *)(DAT_000f7c5c + 0x1c) = DAT_000f7c58;
        DAT_000f7c60 = FUN_000a2258("IDREFS",0x19,uVar5);
        uVar5 = DAT_000f7bb4;
        *(undefined4 *)(DAT_000f7c60 + 0x1c) = DAT_000f7c54;
        DAT_000f7c64 = FUN_000a2258("NMTOKENS",0x13,uVar5);
        DAT_000f7c68 = 1;
        *(undefined4 *)(DAT_000f7c64 + 0x1c) = DAT_000f7c48;
      }
    }
  }
  return;
}
