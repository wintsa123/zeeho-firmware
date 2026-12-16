// 功能：Json::OurReader::skipCommentTokens，读取并跳过注释 token。
// 名称：skipCommentTokens
// 地址：0x6c2a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::skipCommentTokens(Json::OurReader::Token&) */

void __thiscall Json::OurReader::skipCommentTokens(OurReader *this,Token *param_1)

{
  if (this[0x98] == (OurReader)0x0) {
    readToken(this,param_1);
    return;
  }
  do {
    readToken(this,param_1);
  } while (*(int *)param_1 == 0xf);
  return;
}
