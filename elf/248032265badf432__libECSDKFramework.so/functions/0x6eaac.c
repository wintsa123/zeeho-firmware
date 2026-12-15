// 功能：解析一个 Unicode 码点：先读取 \uXXXX，若为高代理项 0xD800–0xDBFF 则要求紧随第二个 \uXXXX 并按代理对公式合成补充平面码点，否则报错。
// 名称：decodeUnicodeCodePoint
// 地址：0x6eaac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeUnicodeCodePoint(Json::OurReader::Token&, char const*&, char const*,
   unsigned int&) */

int __thiscall
Json::OurReader::decodeUnicodeCodePoint
          (OurReader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  int iVar1;
  char *pcVar2;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [5];

  iVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,param_4);
  if ((iVar1 != 0) && (*param_4 - 0xd800 < 0x400)) {
    pcVar2 = *param_2;
    if ((int)param_3 - (int)pcVar2 < 6) {
      local_3c = 0x43;
      local_38 = local_30;
      local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      memcpy(local_38,"additional six characters expected to parse unicode surrogate pair.",0x43);
      local_34 = local_3c;
      *(undefined1 *)((int)local_38 + local_3c) = 0;
      iVar1 = addError(this,(string *)&local_38,param_1,*param_2);
    }
    else {
      *param_2 = pcVar2 + 1;
      if ((*pcVar2 == '\\') && (*param_2 = pcVar2 + 2, pcVar2[1] == 'u')) {
        iVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(uint *)&local_38);
        if (iVar1 == 0) {
          return 0;
        }
        *param_4 = ((*param_4 & 0x3ff) << 10 | (uint)local_38 & 0x3ff) + 0x10000;
        return iVar1;
      }
      local_3c = 0x4f;
      local_38 = local_30;
      local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      memcpy(local_38,
             "expecting another \\u token to begin the second half of a unicode surrogate pair",0x4f
            );
      local_34 = local_3c;
      *(undefined1 *)((int)local_38 + local_3c) = 0;
      iVar1 = addError(this,(string *)&local_38,param_1,*param_2);
    }
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  return iVar1;
}
