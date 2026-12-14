// 功能：实现 DeleteSubrange：清理、释放相关资源或注销对象；调用 google::protobuf::UnknownFieldSet::DeleteSubrange、UnknownField::Delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DeleteSubrange
// 地址：0x91654
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::DeleteSubrange(int, int) */

void __thiscall
google::protobuf::UnknownFieldSet::DeleteSubrange(UnknownFieldSet *this,int param_1,int param_2)

{
  UnknownField *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;

  if (0 < param_2) {
    iVar8 = param_1 << 4;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      this_00 = (UnknownField *)(**(int **)this + iVar8);
      iVar8 = iVar8 + 0x10;
      UnknownField::Delete(this_00);
    } while (param_2 != iVar6);
  }
  piVar9 = *(int **)this;
  iVar6 = *piVar9;
  iVar8 = piVar9[1];
  iVar10 = iVar8 - iVar6;
  if ((uint)(param_1 + param_2) < (uint)(iVar10 >> 4)) {
    puVar5 = (undefined4 *)(iVar6 + (param_1 + param_2) * 0x10);
    do {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      puVar7 = puVar5 + param_2 * -4;
      puVar5 = puVar5 + 4;
      *puVar7 = uVar1;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
    } while ((undefined4 *)(iVar10 + iVar6) != puVar5);
  }
  if (0 < param_2) {
    piVar9[1] = iVar8 + param_2 * -0x10;
  }
  return;
}
