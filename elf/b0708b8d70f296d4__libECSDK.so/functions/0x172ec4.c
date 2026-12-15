// 功能：实现 skipCommentTokens：处理相关业务逻辑；调用 Json::OurReader::skipCommentTokens、readToken，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：skipCommentTokens
// 地址：0x172ec4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::skipCommentTokens(Json::OurReader::Token&) */

void __thiscall Json::OurReader::skipCommentTokens(OurReader *this,Token *param_1)

{
  if (this[0x94] == (OurReader)0x0) {
    readToken(this,param_1);
    return;
  }
  do {
    readToken(this,param_1);
  } while (*(int *)param_1 == 0xf);
  return;
}
