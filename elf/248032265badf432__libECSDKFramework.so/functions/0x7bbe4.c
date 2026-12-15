// 功能：StyledWriter：写入 ArrayValue。
// 名称：writeArrayValue
// 地址：0x7bbe4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeArrayValue(StyledWriter *this,Value *param_1)

{
  uint uVar1;
  int iVar2;
  Value *pVVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  StyledWriter *pSVar8;
  void *local_50;
  undefined2 *local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined1 local_36;

  uVar1 = Value::size(param_1);
  if (uVar1 == 0) {
    local_36 = 0;
    local_38 = 0x5d5b;
    local_3c = 2;
    local_40 = &local_38;
    pushValue(this,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
  }
  else {
    iVar2 = isMultilineArray(this,param_1);
    if (iVar2 == 0) {
      pSVar8 = this + 0x10;
      if (1 < 0x7fffffffU - *(int *)(this + 0x14)) {
        std::__cxx11::string::_M_append((char *)pSVar8,0x88678);
        iVar2 = 0;
        uVar7 = 0;
        while( true ) {
          uVar7 = uVar7 + 1;
          std::__cxx11::string::_M_append((char *)pSVar8,*(uint *)(*(int *)(this + 4) + iVar2));
          if (uVar1 == uVar7) break;
          if (0x7fffffffU - *(int *)(this + 0x14) < 2) goto LAB_0007bdfe;
          iVar2 = iVar2 + 0x18;
          std::__cxx11::string::_M_append((char *)pSVar8,0x8866c);
        }
        if (1 < 0x7fffffffU - *(int *)(this + 0x14)) {
          std::__cxx11::string::_M_append((char *)pSVar8,0x8867c);
          return;
        }
      }
LAB_0007bdfe:
      std::__throw_length_error("basic_string::append");
      if (local_40 != local_50) {
        operator_delete(local_40);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    local_3c = 1;
    local_38 = 0x5b;
    local_40 = &local_38;
    writeWithIndent(this,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    indent(this);
    if (*(int *)(this + 8) == *(int *)(this + 4)) {
      uVar7 = 0;
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar7);
        uVar7 = uVar7 + 1;
        writeCommentBeforeValue(this,pVVar3);
        writeIndent(this);
        writeValue(this,pVVar3);
        if (uVar1 == uVar7) break;
        pSVar8 = *(StyledWriter **)(this + 0x10);
        uVar6 = *(uint *)(this + 0x14);
        uVar5 = uVar6 + 1;
        if (pSVar8 == this + 0x18) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = *(uint *)(this + 0x18);
        }
        if (uVar4 < uVar5) {
          std::__cxx11::string::_M_mutate((uint)(this + 0x10),uVar6,(char *)0x0,0);
          pSVar8 = *(StyledWriter **)(this + 0x10);
        }
        pSVar8[uVar6] = (StyledWriter)0x2c;
        *(uint *)(this + 0x14) = uVar5;
        *(undefined1 *)(*(int *)(this + 0x10) + uVar5) = 0;
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    else {
      iVar2 = 0;
      uVar7 = 0;
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar7);
        uVar7 = uVar7 + 1;
        writeCommentBeforeValue(this,pVVar3);
        writeWithIndent(this,(string *)(*(int *)(this + 4) + iVar2));
        if (uVar1 == uVar7) break;
        pSVar8 = *(StyledWriter **)(this + 0x10);
        uVar6 = *(uint *)(this + 0x14);
        uVar5 = uVar6 + 1;
        if (pSVar8 == this + 0x18) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = *(uint *)(this + 0x18);
        }
        if (uVar4 < uVar5) {
          std::__cxx11::string::_M_mutate((uint)(this + 0x10),uVar6,(char *)0x0,0);
          pSVar8 = *(StyledWriter **)(this + 0x10);
        }
        pSVar8[uVar6] = (StyledWriter)0x2c;
        *(uint *)(this + 0x14) = uVar5;
        iVar2 = iVar2 + 0x18;
        *(undefined1 *)(*(int *)(this + 0x10) + uVar5) = 0;
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    writeCommentAfterValueOnSameLine(this,pVVar3);
    unindent(this);
    local_3c = 1;
    local_38 = 0x5d;
    local_40 = &local_38;
    writeWithIndent(this,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
  }
  return;
}
