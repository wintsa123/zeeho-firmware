// 功能：实现 CanUseEnumValues：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::java::EnumGenerator::CanUseEnumValues、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：CanUseEnumValues
// 地址：0x52ac0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EnumGenerator::CanUseEnumValues() */

undefined4 __thiscall
google::protobuf::compiler::java::EnumGenerator::CanUseEnumValues(EnumGenerator *this)

{
  int iVar1;
  size_t __n;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)this + 0x18);
  if (iVar6 != *(int *)(this + 8) - *(int *)(this + 4) >> 2) {
    return 0;
  }
  if (0 < iVar6) {
    puVar4 = *(undefined4 **)(*(int *)this + 0x1c);
    puVar3 = (undefined4 *)(*(int *)(this + 4) + -4);
    iVar5 = 0;
    do {
      puVar3 = puVar3 + 1;
      puVar2 = (undefined4 *)*puVar4;
      __n = puVar2[1];
      if (__n != (*(undefined4 **)*puVar3)[1]) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 5;
      if ((__n != 0) &&
         (iVar1 = memcmp((void *)*puVar2,(void *)**(undefined4 **)*puVar3,__n), iVar1 != 0)) {
        return 0;
      }
    } while (iVar5 != iVar6);
  }
  return 1;
}
