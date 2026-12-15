// 功能：StyledStreamWriter：写入 ArrayValue。
// 名称：writeArrayValue
// 地址：0x17f2b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  int iVar1;
  int iVar2;
  Value *pVVar3;
  uint uVar4;
  int iVar5;
  undefined1 *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar1 = Value::size(param_1);
  if (iVar1 == 0) {
    local_40[0] = auStack_38;
    FUN_0017cab8((string *)local_40,&DAT_002c9a24,&DAT_002c9a26);
    pushValue(this,(string *)local_40);
  }
  else {
    iVar2 = isMultineArray(this,param_1);
    if (iVar2 == 0) {
      if (iVar1 != (*(int *)(this + 4) - *(int *)this >> 3) * -0x55555555) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size","src/json_writer.cpp",0x2d4,
                      "void Json::StyledStreamWriter::writeArrayValue(const Json::Value&)");
      }
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),"[ ",2);
      iVar2 = 0;
      iVar5 = 0;
      while( true ) {
        iVar5 = iVar5 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 0xc),*(char **)(*(int *)this + iVar2),
                   *(int *)(*(int *)this + iVar2 + 4));
        if (iVar1 == iVar5) break;
        iVar2 = iVar2 + 0x18;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),", ",2);
      }
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc)," ]",2);
      return;
    }
    local_40[0] = auStack_38;
    FUN_0017cab8((string *)local_40,&DAT_002ca838,&DAT_002ca839);
    writeWithIndent(this,(string *)local_40);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    indent(this);
    uVar4 = 0;
    iVar5 = *(int *)this;
    iVar2 = *(int *)(this + 4);
    while( true ) {
      pVVar3 = (Value *)Value::operator[](param_1,uVar4);
      writeCommentBeforeValue(this,pVVar3);
      if (iVar2 == iVar5) {
        if (-1 < (int)((uint)(byte)this[0x44] << 0x1e)) {
          writeIndent(this);
        }
        this[0x44] = (StyledStreamWriter)((byte)this[0x44] | 2);
        writeValue(this,pVVar3);
        this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfd);
      }
      else {
        writeWithIndent(this,(string *)(*(int *)this + uVar4 * 0x18));
      }
      if (iVar1 == uVar4 + 1) break;
      uVar4 = uVar4 + 1;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar3);
    }
    local_44 = auStack_38;
    writeCommentAfterValueOnSameLine(this,pVVar3);
    unindent(this);
    local_40[0] = local_44;
    FUN_0017cab8((string *)local_40,&DAT_002d01ac,&DAT_002d01ad);
    writeWithIndent(this,(string *)local_40);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  return;
}
