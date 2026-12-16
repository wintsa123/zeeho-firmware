// 功能：StyledStreamWriter：写入 ArrayValue。
// 名称：writeArrayValue
// 地址：0x7b524
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  uint uVar1;
  int iVar2;
  Value *pVVar3;
  string *psVar4;
  uint uVar5;
  undefined2 *local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined1 local_36;

  uVar1 = Value::size(param_1);
  if (uVar1 == 0) {
    local_40 = &local_38;
    local_36 = 0;
    local_38 = 0x5d5b;
    local_3c = 2;
    pushValue(this,(string *)&local_40);
  }
  else {
    iVar2 = isMultilineArray(this,param_1);
    if (iVar2 == 0) {
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),"[ ",2);
      iVar2 = 0;
      uVar5 = 0;
      while( true ) {
        uVar5 = uVar5 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 0xc),*(char **)(*(int *)this + iVar2),
                   *(int *)(*(int *)this + iVar2 + 4));
        if (uVar1 == uVar5) break;
        iVar2 = iVar2 + 0x18;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),", ",2);
      }
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc)," ]",2);
      return;
    }
    local_3c = 1;
    local_38 = 0x5b;
    local_40 = &local_38;
    writeWithIndent(this,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    indent(this);
    if (*(int *)(this + 4) == *(int *)this) {
      uVar5 = 0;
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar5);
        writeCommentBeforeValue(this,pVVar3);
        if ((int)((uint)(byte)this[0x44] << 0x1e) < 0) {
          this[0x44] = (StyledStreamWriter)((byte)this[0x44] | 2);
          writeValue(this,pVVar3);
          this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfd);
        }
        else {
          writeIndent(this);
          this[0x44] = (StyledStreamWriter)((byte)this[0x44] | 2);
          writeValue(this,pVVar3);
          this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfd);
        }
        if (uVar1 == uVar5 + 1) break;
        uVar5 = uVar5 + 1;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    else {
      iVar2 = 0;
      uVar5 = 0;
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar5);
        uVar5 = uVar5 + 1;
        writeCommentBeforeValue(this,pVVar3);
        psVar4 = (string *)(*(int *)this + iVar2);
        iVar2 = iVar2 + 0x18;
        writeWithIndent(this,psVar4);
        if (uVar1 == uVar5) break;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    writeCommentAfterValueOnSameLine(this,pVVar3);
    unindent(this);
    local_3c = 1;
    local_38 = 0x5d;
    local_40 = &local_38;
    writeWithIndent(this,(string *)&local_40);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  return;
}
