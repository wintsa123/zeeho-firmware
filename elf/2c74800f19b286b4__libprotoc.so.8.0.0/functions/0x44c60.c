// 功能：构造 FieldGeneratorMap 对象。
// 名称：FieldGeneratorMap
// 地址：0x44c60
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FieldGeneratorMap::FieldGeneratorMap(google::protobuf::Descriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

FieldGeneratorMap * __thiscall
google::protobuf::compiler::cpp::FieldGeneratorMap::FieldGeneratorMap
          (FieldGeneratorMap *this,Descriptor *param_1,Options *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;

  uVar6 = *(uint *)(param_1 + 0x18);
  *(Descriptor **)this = param_1;
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  puVar7 = puVar2 + 2;
  *puVar2 = 4;
  iVar4 = uVar6 - 1;
  puVar2[1] = uVar6;
  puVar2 = puVar7;
  if (-1 < iVar4) {
    do {
      *puVar2 = 0;
      bVar8 = iVar4 != 0;
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (bVar8);
  }
  iVar4 = *(int *)(param_1 + 0x18);
  *(undefined4 **)(this + 4) = puVar7;
  if (0 < iVar4) {
    iVar4 = 0;
    while( true ) {
      piVar3 = (int *)MakeGenerator((FieldDescriptor *)(iVar4 * 0x48 + *(int *)(param_1 + 0x1c)),
                                    param_2);
      piVar5 = (int *)puVar7[iVar4];
      if (piVar3 != piVar5) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        puVar7[iVar4] = piVar3;
      }
      iVar4 = iVar4 + 1;
      if (*(int *)(param_1 + 0x18) <= iVar4) break;
      puVar7 = *(undefined4 **)(this + 4);
    }
  }
  return this;
}
