// 功能：实现 xmlSchemaInitTypes：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、FUN_00089fe8、FUN_00089f2c、FUN_00089cfc，使用字符串 "anyType"，并访问全局量 DAT_000d7b18，根据条件分支处理。
// 名称：xmlSchemaInitTypes
// 地址：0x8a0c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaInitTypes(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (DAT_000d7b18 == 0) {
    DAT_000d7b14 = xmlHashCreate(0x28);
    DAT_000d7b1c = FUN_00089fe8("anyType",0x2d,0);
    *(int *)(DAT_000d7b1c + 0x40) = DAT_000d7b1c;
    *(undefined4 *)(DAT_000d7b1c + 0x34) = 3;
    iVar2 = FUN_00089f2c();
    if (iVar2 != 0) {
      *(int *)(DAT_000d7b1c + 0x1c) = iVar2;
      puVar3 = (undefined4 *)(*xmlMalloc)(0x14);
      if (puVar3 == (undefined4 *)0x0) {
        pcVar4 = "allocating model group component";
      }
      else {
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
        iVar2 = FUN_00089f2c();
        if (iVar2 == 0) {
          return;
        }
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
        puVar3[3] = iVar2;
        puVar3 = (undefined4 *)(*xmlMalloc)(0x2c);
        if (puVar3 == (undefined4 *)0x0) {
          pcVar4 = "allocating wildcard component";
        }
        else {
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
          if (puVar3 != (undefined4 *)0x0) {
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
            iVar2 = DAT_000d7b1c;
            puVar3[6] = 2;
            puVar3[7] = 1;
            *(undefined4 **)(iVar2 + 0x54) = puVar3;
            DAT_000d7b20 = FUN_00089fe8("anySimpleType",0x2e);
            DAT_000d7b24 = FUN_00089fe8("string",1,DAT_000d7b20);
            DAT_000d7b28 = FUN_00089fe8("decimal",3,DAT_000d7b20);
            DAT_000d7b2c = FUN_00089fe8("date",10,DAT_000d7b20);
            DAT_000d7b30 = FUN_00089fe8("dateTime",0xb,DAT_000d7b20);
            DAT_000d7b34 = FUN_00089fe8("time",4,DAT_000d7b20);
            DAT_000d7b38 = FUN_00089fe8("gYear",8,DAT_000d7b20);
            DAT_000d7b3c = FUN_00089fe8("gYearMonth",9,DAT_000d7b20);
            DAT_000d7b40 = FUN_00089fe8("gMonth",6,DAT_000d7b20);
            DAT_000d7b44 = FUN_00089fe8("gMonthDay",7,DAT_000d7b20);
            DAT_000d7b48 = FUN_00089fe8(&DAT_000ba928,5,DAT_000d7b20);
            DAT_000d7b4c = FUN_00089fe8("duration",0xc,DAT_000d7b20);
            DAT_000d7b50 = FUN_00089fe8("float",0xd,DAT_000d7b20);
            DAT_000d7b54 = FUN_00089fe8("double",0xe,DAT_000d7b20);
            DAT_000d7b58 = FUN_00089fe8("boolean",0xf,DAT_000d7b20);
            DAT_000d7b5c = FUN_00089fe8("anyURI",0x1d,DAT_000d7b20);
            DAT_000d7b60 = FUN_00089fe8("hexBinary",0x2b,DAT_000d7b20);
            DAT_000d7b64 = FUN_00089fe8("base64Binary",0x2c,DAT_000d7b20);
            DAT_000d7b68 = FUN_00089fe8("NOTATION",0x1c,DAT_000d7b20);
            DAT_000d7b6c = FUN_00089fe8("QName",0x15,DAT_000d7b20);
            DAT_000d7b70 = FUN_00089fe8("integer",0x1e,DAT_000d7b28);
            DAT_000d7b74 = FUN_00089fe8("nonPositiveInteger",0x1f,DAT_000d7b70);
            DAT_000d7b78 = FUN_00089fe8("negativeInteger",0x20,DAT_000d7b74);
            DAT_000d7b7c = FUN_00089fe8("long",0x25,DAT_000d7b70);
            DAT_000d7b80 = FUN_00089fe8("int",0x23,DAT_000d7b7c);
            DAT_000d7b84 = FUN_00089fe8("short",0x27,DAT_000d7b80);
            DAT_000d7b88 = FUN_00089fe8(&DAT_000ba992,0x29,DAT_000d7b84);
            DAT_000d7b8c = FUN_00089fe8("nonNegativeInteger",0x21,DAT_000d7b70);
            DAT_000d7b90 = FUN_00089fe8("unsignedLong",0x26,DAT_000d7b8c);
            DAT_000d7b94 = FUN_00089fe8("unsignedInt",0x24,DAT_000d7b90);
            DAT_000d7b98 = FUN_00089fe8("unsignedShort",0x28,DAT_000d7b94);
            DAT_000d7b9c = FUN_00089fe8("unsignedByte",0x2a,DAT_000d7b98);
            DAT_000d7ba0 = FUN_00089fe8("positiveInteger",0x22,DAT_000d7b8c);
            DAT_000d7ba4 = FUN_00089fe8("normalizedString",2,DAT_000d7b24);
            DAT_000d7ba8 = FUN_00089fe8("token",0x10,DAT_000d7ba4);
            DAT_000d7bac = FUN_00089fe8("language",0x11,DAT_000d7ba8);
            DAT_000d7bb0 = FUN_00089fe8("Name",0x14,DAT_000d7ba8);
            DAT_000d7bb4 = FUN_00089fe8("NMTOKEN",0x12,DAT_000d7ba8);
            DAT_000d7bb8 = FUN_00089fe8("NCName",0x16,DAT_000d7bb0);
            DAT_000d7bbc = FUN_00089fe8("ID",0x17,DAT_000d7bb8);
            DAT_000d7bc0 = FUN_00089fe8("IDREF",0x18,DAT_000d7bb8);
            DAT_000d7bc4 = FUN_00089fe8("ENTITY",0x1a,DAT_000d7bb8);
            DAT_000d7bc8 = FUN_00089fe8("ENTITIES",0x1b,DAT_000d7b20);
            uVar5 = DAT_000d7b20;
            *(undefined4 *)(DAT_000d7bc8 + 0x1c) = DAT_000d7bc4;
            DAT_000d7bcc = FUN_00089fe8("IDREFS",0x19,uVar5);
            uVar5 = DAT_000d7b20;
            *(undefined4 *)(DAT_000d7bcc + 0x1c) = DAT_000d7bc0;
            DAT_000d7bd0 = FUN_00089fe8("NMTOKENS",0x13,uVar5);
            DAT_000d7b18 = 1;
            *(undefined4 *)(DAT_000d7bd0 + 0x1c) = DAT_000d7bb4;
            return;
          }
          pcVar4 = "could not create an attribute wildcard on anyType";
        }
      }
      FUN_00089cfc(0,pcVar4);
      return;
    }
  }
  return;
}
