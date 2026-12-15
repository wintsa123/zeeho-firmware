// 功能：BuiltStyledStreamWriter：判断是否为 MultineArray。
// 名称：isMultineArray
// 地址：0x17fe1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::isMultineArray(Json::Value const&) */

bool __thiscall
Json::BuiltStyledStreamWriter::isMultineArray(BuiltStyledStreamWriter *this,Value *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  Value *pVVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  uVar2 = Value::size(param_1);
  iVar9 = *(int *)(this + 8);
  iVar10 = *(int *)(this + 0xc);
  uVar7 = (uint)(*(uint *)(this + 0x2c) <= uVar2 * 3);
  if (iVar9 != iVar10) {
    pvVar4 = (void *)(iVar9 + 8);
    iVar8 = iVar9;
    do {
      puVar1 = (undefined4 *)((int)pvVar4 + -8);
      iVar8 = iVar8 + 0x18;
      bVar11 = pvVar4 != (void *)*puVar1;
      pvVar4 = (void *)((int)pvVar4 + 0x18);
      if (bVar11) {
        operator_delete((void *)*puVar1);
      }
    } while (iVar10 != iVar8);
  }
  uVar5 = uVar7;
  if (uVar2 == 0) {
    uVar5 = 1;
  }
  *(int *)(this + 0xc) = iVar9;
  uVar6 = uVar5;
  do {
    if (uVar6 != 0) {
      if (uVar7 != 0) {
        return true;
      }
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 8),
                 uVar2);
      uVar7 = (uVar2 + 1) * 2;
      this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] | 1);
      if (uVar2 == 0) {
        this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfe);
        uVar7 = 2;
      }
      else {
        iVar9 = 0;
        iVar10 = 0;
        uVar5 = 0;
        do {
          pVVar3 = (Value *)Value::operator[](param_1,uVar5);
          iVar8 = hasCommentForValue(pVVar3);
          if (iVar8 != 0) {
            iVar9 = iVar8;
          }
          uVar6 = uVar5 + 1;
          pVVar3 = (Value *)Value::operator[](param_1,uVar5);
          writeValue(this,pVVar3);
          iVar8 = *(int *)(this + 8) + iVar10;
          iVar10 = iVar10 + 0x18;
          uVar7 = uVar7 + *(int *)(iVar8 + 4);
          uVar5 = uVar6;
        } while (uVar2 != uVar6);
        this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfe);
        if (iVar9 != 0) {
          return true;
        }
      }
      return *(uint *)(this + 0x2c) <= uVar7;
    }
    pVVar3 = (Value *)Value::operator[](param_1,uVar5);
    iVar9 = Value::isArray(pVVar3);
    if (iVar9 == 0) {
      iVar9 = Value::isObject(pVVar3);
      uVar7 = 0;
      if (iVar9 != 0) goto LAB_0017fe90;
    }
    else {
LAB_0017fe90:
      iVar9 = Value::size(pVVar3);
      uVar7 = 0;
      if (iVar9 != 0) {
        uVar7 = 1;
      }
    }
    uVar5 = uVar5 + 1;
    uVar6 = uVar7;
    if (uVar2 <= uVar5) {
      uVar6 = 1;
    }
  } while( true );
}
