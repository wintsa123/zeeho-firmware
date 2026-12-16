// 功能：Json::Reader::skipCommentTokens，读取并跳过注释 token。
// 名称：skipCommentTokens
// 地址：0x6b798
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,Token *param_1)

{
  if (this[0x94] == (Reader)0x0) {
    readToken(this,param_1);
    return;
  }
  do {
    readToken(this,param_1);
  } while (*(int *)param_1 == 0xc);
  return;
}
