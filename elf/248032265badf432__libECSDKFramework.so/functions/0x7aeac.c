// 功能：BuiltStyledStreamWriter：判断是否为 MultilineArray。
// 名称：isMultilineArray
// 地址：0x7aeac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::isMultilineArray(Json::Value const&) */

bool __thiscall
Json::BuiltStyledStreamWriter::isMultilineArray(BuiltStyledStreamWriter *this,Value *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  Value *pVVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  uVar2 = Value::size(param_1);
  iVar9 = *(int *)(this + 8);
  iVar10 = *(int *)(this + 0xc);
  uVar4 = (uint)(*(uint *)(this + 0x2c) <= uVar2 * 3);
  if (iVar9 != iVar10) {
    pvVar5 = (void *)(iVar9 + 8);
    iVar8 = iVar9;
    do {
      while( true ) {
        puVar1 = (undefined4 *)((int)pvVar5 + -8);
        iVar8 = iVar8 + 0x18;
        bVar11 = pvVar5 == (void *)*puVar1;
        pvVar5 = (void *)((int)pvVar5 + 0x18);
        if (bVar11) break;
        operator_delete((void *)*puVar1);
        if (iVar10 == iVar8) goto LAB_0007aef4;
      }
    } while (iVar10 != iVar8);
  }
LAB_0007aef4:
  uVar6 = uVar4;
  if (uVar2 == 0) {
    uVar6 = 1;
  }
  *(int *)(this + 0xc) = iVar9;
  uVar7 = uVar6;
  do {
    if (uVar7 != 0) {
      if (uVar4 != 0) {
        return true;
      }
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 8),
                 uVar2);
      uVar4 = (uVar2 + 1) * 2;
      this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] | 1);
      if (uVar2 == 0) {
        this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfe);
        uVar4 = 2;
      }
      else {
        iVar9 = 0;
        iVar10 = 0;
        uVar6 = 0;
        do {
          pVVar3 = (Value *)Value::operator[](param_1,uVar6);
          iVar8 = hasCommentForValue(pVVar3);
          if (iVar8 != 0) {
            iVar9 = iVar8;
          }
          uVar7 = uVar6 + 1;
          pVVar3 = (Value *)Value::operator[](param_1,uVar6);
          writeValue(this,pVVar3);
          iVar8 = *(int *)(this + 8) + iVar10;
          iVar10 = iVar10 + 0x18;
          uVar4 = uVar4 + *(int *)(iVar8 + 4);
          uVar6 = uVar7;
        } while (uVar2 != uVar7);
        this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfe);
        if (iVar9 != 0) {
          return true;
        }
      }
      return *(uint *)(this + 0x2c) <= uVar4;
    }
    pVVar3 = (Value *)Value::operator[](param_1,uVar6);
    iVar9 = Value::isArray(pVVar3);
    if (iVar9 == 0) {
      iVar9 = Value::isObject(pVVar3);
      uVar4 = 0;
      if (iVar9 != 0) goto LAB_0007af22;
    }
    else {
LAB_0007af22:
      uVar4 = Value::empty(pVVar3);
      uVar4 = (uVar4 ^ 1) & 0xff;
    }
    uVar6 = uVar6 + 1;
    uVar7 = uVar4;
    if (uVar2 <= uVar6) {
      uVar7 = uVar4 | 1;
    }
  } while( true );
}
