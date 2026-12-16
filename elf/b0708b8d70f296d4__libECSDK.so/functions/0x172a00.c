// 功能：OurReader：添加 Comment。
// 名称：addComment
// 地址：0x172a00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::OurReader::addComment(OurReader *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *local_28;
  uint uStack_24;
  char acStack_20 [16];

  if (this[0xa0] == (OurReader)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("collectComments_","src/json_reader.cpp",0x546,
                  "void Json::OurReader::addComment(Json::OurReader::Location, Json::OurReader::Location, Json::CommentPlacement)"
                 );
  }
  FUN_00172304(&local_28);
  if (param_4 == 1) {
    if (*(Value **)(this + 0x78) == (Value *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("lastValue_ != 0","src/json_reader.cpp",0x549,
                    "void Json::OurReader::addComment(Json::OurReader::Location, Json::OurReader::Location, Json::CommentPlacement)"
                   );
    }
    Value::setComment(*(Value **)(this + 0x78),&local_28,1);
  }
  else {
    std::__cxx11::string::_M_append((string *)(this + 0x7c),local_28,uStack_24);
  }
  if (local_28 != acStack_20) {
    operator_delete(local_28);
  }
  return;
}
