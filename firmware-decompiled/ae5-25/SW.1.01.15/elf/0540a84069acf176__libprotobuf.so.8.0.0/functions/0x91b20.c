// 功能：实现 DeleteByNumber：清理、释放相关资源或注销对象；调用 google::protobuf::UnknownFieldSet::DeleteByNumber、UnknownField::Delete、std::__throw_length_error、operator_new、memmove，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_00091d50，根据条件分支处理。
// 名称：DeleteByNumber
// 地址：0x91b20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::DeleteByNumber(int) */

void __thiscall google::protobuf::UnknownFieldSet::DeleteByNumber(UnknownFieldSet *this,int param_1)

{
  UnknownField *this_00;
  uint uVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *__src;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;

  piVar10 = *(int **)this;
  if (piVar10 == (int *)0x0) {
    return;
  }
  iVar4 = *piVar10;
  if (iVar4 == piVar10[1]) {
    return;
  }
  uVar7 = 0;
  uVar8 = 0;
  do {
    puVar11 = (undefined4 *)(iVar4 + uVar8 * 0x10);
    this_00 = (UnknownField *)(iVar4 + uVar7 * 0x10);
    if (param_1 == (*(uint *)(iVar4 + uVar7 * 0x10) & 0x1fffffff)) {
      UnknownField::Delete(this_00);
      piVar10 = *(int **)this;
    }
    else {
      bVar12 = uVar8 != uVar7;
      uVar8 = uVar8 + 1;
      if (bVar12) {
        uVar2 = *(undefined4 *)(this_00 + 4);
        uVar3 = *(undefined4 *)(this_00 + 8);
        uVar5 = *(undefined4 *)(this_00 + 0xc);
        *puVar11 = *(undefined4 *)this_00;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar5;
      }
    }
    uVar7 = uVar7 + 1;
    iVar4 = *piVar10;
    uVar9 = piVar10[1] - iVar4 >> 4;
  } while (uVar7 < uVar9);
  if (uVar8 <= uVar9) {
    if (uVar9 <= uVar8) {
      return;
    }
    iVar4 = iVar4 + uVar8 * 0x10;
    if (piVar10[1] == iVar4) {
      return;
    }
    piVar10[1] = iVar4;
    return;
  }
  uVar8 = uVar8 - uVar9;
  if (uVar8 == 0) {
    return;
  }
  puVar11 = (undefined4 *)piVar10[1];
  iVar4 = *piVar10;
  uVar7 = (int)puVar11 - iVar4 >> 4;
  if (uVar8 <= (uint)(piVar10[2] - (int)puVar11 >> 4)) {
    uVar7 = uVar8;
    puVar6 = puVar11;
    do {
      uVar7 = uVar7 - 1;
      *(undefined8 *)(puVar6 + 2) = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 4;
    } while (uVar7 != 0);
    piVar10[1] = (int)(puVar11 + uVar8 * 4);
    return;
  }
  if (0x7ffffff - uVar7 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar8 < uVar7) {
    uVar9 = uVar7 * 2;
  }
  else {
    uVar9 = uVar7 + uVar8;
  }
  uVar1 = 0x7ffffff;
  if (uVar9 < 0x8000000) {
    uVar1 = uVar9;
  }
  __dest = operator_new(uVar1 * 0x10);
  puVar11 = (undefined4 *)((int)__dest + ((int)puVar11 - iVar4));
  uVar9 = uVar8;
  do {
    uVar9 = uVar9 - 1;
    *(undefined8 *)(puVar11 + 2) = 0;
    *puVar11 = 0;
    puVar11 = puVar11 + 4;
  } while (uVar9 != 0);
  __src = (void *)*piVar10;
  if (piVar10[1] - (int)__src < 1) {
    if (__src == (void *)0x0) goto LAB_00091d50;
  }
  else {
    memmove(__dest,__src,piVar10[1] - (int)__src);
  }
  operator_delete(__src);
LAB_00091d50:
  *piVar10 = (int)__dest;
  piVar10[1] = (int)((int)__dest + (uVar8 + uVar7) * 0x10);
  piVar10[2] = (int)((int)__dest + uVar1 * 0x10);
  return;
}
