// 功能：实现 xmlGetCharEncodingName：查询、读取或获取所需数据；使用字符串 "UTF-8"，按多分支选择处理路径，返回处理结果。
// 名称：xmlGetCharEncodingName
// 地址：0x2f3a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlGetCharEncodingName(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "UTF-8";
  case 2:
  case 3:
    return "UTF-16";
  case 4:
  case 5:
  case 7:
  case 8:
    return "ISO-10646-UCS-4";
  case 6:
    return "EBCDIC";
  case 9:
    return "ISO-10646-UCS-2";
  case 10:
    return "ISO-8859-1";
  case 0xb:
    return "ISO-8859-2";
  case 0xc:
    return "ISO-8859-3";
  case 0xd:
    return "ISO-8859-4";
  case 0xe:
    return "ISO-8859-5";
  case 0xf:
    return "ISO-8859-6";
  case 0x10:
    return "ISO-8859-7";
  case 0x11:
    return "ISO-8859-8";
  case 0x12:
    return "ISO-8859-9";
  case 0x13:
    return "ISO-2022-JP";
  case 0x14:
    return "Shift-JIS";
  case 0x15:
    return "EUC-JP";
  default:
    return (char *)0x0;
  }
}
