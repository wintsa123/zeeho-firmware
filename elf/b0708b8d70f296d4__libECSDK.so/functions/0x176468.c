// 功能：实现 decodeUnicodeCodePoint：解析输入并执行相应处理流程；调用 Json::OurReader::decodeUnicodeCodePoint、decodeUnicodeEscapeSequence、FUN_001722a0、addError、operator_delete，使用字符串 "additional six characters expected to parse u…"，根据条件分支处理，读写参数对象字段。
// 名称：decodeUnicodeCodePoint
// 地址：0x176468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeUnicodeCodePoint(Json::OurReader::Token&, char const*&, char const*,
   unsigned int&) */

int __thiscall
Json::OurReader::decodeUnicodeCodePoint
          (OurReader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  iVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,param_4);
  if ((iVar1 != 0) && (*param_4 - 0xd800 < 0x400)) {
    pcVar2 = *param_2;
    if ((int)param_3 - (int)pcVar2 < 6) {
      local_38[0] = auStack_30;
      FUN_001722a0((string *)local_38,
                   "additional six characters expected to parse unicode surrogate pair.","");
      iVar1 = addError(this,(string *)local_38,param_1,*param_2);
    }
    else {
      *param_2 = pcVar2 + 1;
      if ((*pcVar2 == '\\') && (*param_2 = pcVar2 + 2, pcVar2[1] == 'u')) {
        iVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(uint *)local_38);
        if (iVar1 == 0) {
          return 0;
        }
        *param_4 = ((*param_4 & 0x3ff) << 10 | (uint)local_38[0] & 0x3ff) + 0x10000;
        return iVar1;
      }
      local_38[0] = auStack_30;
      FUN_001722a0((string *)local_38,
                   "expecting another \\u token to begin the second half of a unicode surrogate pair"
                   ,"");
      iVar1 = addError(this,(string *)local_38,param_1,*param_2);
    }
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
  }
  return iVar1;
}
