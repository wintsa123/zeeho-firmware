// 功能：析构 FileGenerator 对象。
// 名称：~FileGenerator
// 地址：0x45894
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FileGenerator::~FileGenerator() */

FileGenerator * __thiscall
google::protobuf::compiler::cpp::FileGenerator::~FileGenerator(FileGenerator *this)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  ExtensionGenerator *this_00;
  ServiceGenerator *this_01;
  EnumGenerator *this_02;
  MessageGenerator *this_03;
  void *pvVar7;
  bool bVar8;

  if (*(FileGenerator **)(this + 0x20) != this + 0x28) {
    operator_delete(*(FileGenerator **)(this + 0x20));
  }
  pvVar3 = *(void **)(this + 0x14);
  pvVar6 = *(void **)(this + 0x18);
  if (pvVar3 != pvVar6) {
    pvVar7 = (void *)((int)pvVar3 + 8);
    do {
      puVar2 = (undefined4 *)((int)pvVar7 + -8);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      bVar8 = pvVar7 != (void *)*puVar2;
      pvVar7 = (void *)((int)pvVar7 + 0x18);
      if (bVar8) {
        operator_delete((void *)*puVar2);
      }
    } while (pvVar6 != pvVar3);
    pvVar6 = *(void **)(this + 0x14);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  puVar2 = *(undefined4 **)(this + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[-1];
    puVar5 = puVar2 + iVar1;
    if (puVar2 != puVar5) {
      do {
        puVar4 = puVar5;
        puVar5 = puVar4 + -1;
        this_00 = (ExtensionGenerator *)*puVar5;
        if (this_00 != (ExtensionGenerator *)0x0) {
          ExtensionGenerator::~ExtensionGenerator(this_00);
          operator_delete(this_00,0x38);
          puVar2 = *(undefined4 **)(this + 0x10);
        }
      } while (puVar2 != puVar5);
      iVar1 = puVar4[-2];
    }
    operator_delete__(puVar5 + -2,(iVar1 + 2) * 4);
  }
  puVar2 = *(undefined4 **)(this + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[-1];
    puVar5 = puVar2 + iVar1;
    if (puVar2 != puVar5) {
      do {
        puVar4 = puVar5;
        puVar5 = puVar4 + -1;
        this_01 = (ServiceGenerator *)*puVar5;
        if (this_01 != (ServiceGenerator *)0x0) {
          ServiceGenerator::~ServiceGenerator(this_01);
          operator_delete(this_01,0x1c);
          puVar2 = *(undefined4 **)(this + 0xc);
        }
      } while (puVar2 != puVar5);
      iVar1 = puVar4[-2];
    }
    operator_delete__(puVar5 + -2,(iVar1 + 2) * 4);
  }
  puVar2 = *(undefined4 **)(this + 8);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[-1];
    puVar5 = puVar2 + iVar1;
    if (puVar2 != puVar5) {
      do {
        puVar4 = puVar5;
        puVar5 = puVar4 + -1;
        this_02 = (EnumGenerator *)*puVar5;
        if (this_02 != (EnumGenerator *)0x0) {
          EnumGenerator::~EnumGenerator(this_02);
          operator_delete(this_02,0x38);
          puVar2 = *(undefined4 **)(this + 8);
        }
      } while (puVar2 != puVar5);
      iVar1 = puVar4[-2];
    }
    operator_delete__(puVar5 + -2,(iVar1 + 2) * 4);
  }
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[-1];
    puVar5 = puVar2 + iVar1;
    if (puVar2 != puVar5) {
      do {
        puVar4 = puVar5;
        puVar5 = puVar4 + -1;
        this_03 = (MessageGenerator *)*puVar5;
        if (this_03 != (MessageGenerator *)0x0) {
          MessageGenerator::~MessageGenerator(this_03);
          operator_delete(this_03,0x4c);
          puVar2 = *(undefined4 **)(this + 4);
        }
      } while (puVar2 != puVar5);
      iVar1 = puVar4[-2];
    }
    operator_delete__(puVar5 + -2,(iVar1 + 2) * 4);
  }
  return this;
}
