// 功能：实现 UnescapeCEscapeSequences：处理相关业务逻辑；调用 google::protobuf::UnescapeCEscapeSequences，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：UnescapeCEscapeSequences
// 地址：0x5d018
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnescapeCEscapeSequences(char const*, char*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >*) */

int google::protobuf::UnescapeCEscapeSequences(char *param_1,char *param_2,vector *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;

  pbVar3 = (byte *)param_2;
  if (param_2 == param_1) {
    pbVar4 = (byte *)param_2;
    do {
      param_1 = (char *)pbVar4;
      uVar2 = (uint)(byte)*param_1;
      pbVar4 = (byte *)(param_1 + 1);
      if (uVar2 == 0x5c || uVar2 == 0) goto joined_r0x0005d042;
      pbVar3 = pbVar3 + 1;
    } while (pbVar4 == pbVar3);
    uVar2 = (uint)(byte)param_1[1];
    param_1 = (char *)pbVar4;
  }
  else {
    uVar2 = (uint)(byte)*param_1;
  }
joined_r0x0005d042:
  while (pbVar4 = pbVar3, uVar2 != 0) {
    while (uVar2 == 0x5c) {
      pbVar5 = (byte *)(param_1 + 1);
      pbVar4 = pbVar3;
      switch(param_1[1]) {
      case '\0':
        goto switchD_0005d084_caseD_0;
      default:
        uVar2 = (uint)(byte)param_1[2];
        break;
      case '\"':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 0x22;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case '\'':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 0x27;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
        bVar1 = param_1[1] - 0x30;
        if ((byte)(param_1[2] - 0x30U) < 8) {
          bVar1 = (param_1[2] - 0x30U) + bVar1 * '\b';
          pbVar5 = (byte *)(param_1 + 2);
          if ((byte)(param_1[3] - 0x30U) < 8) {
            bVar1 = (param_1[3] - 0x30U) + bVar1 * '\b';
            pbVar5 = (byte *)(param_1 + 3);
          }
        }
        pbVar4 = pbVar3 + 1;
        *pbVar3 = bVar1;
        uVar2 = (uint)pbVar5[1];
        break;
      case '?':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 0x3f;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 'X':
      case 'x':
        uVar2 = (uint)(byte)param_1[2];
        uVar6 = uVar2 - 0x30;
        if (((uVar6 & 0xff) < 10) || ((uVar2 & 0xffffffdf) - 0x41 < 6)) {
          pbVar4 = (byte *)(param_1 + 2);
          iVar7 = 0;
          while( true ) {
            pbVar5 = pbVar4 + -1;
            if ((9 < (uVar6 & 0xff)) && (5 < (uVar2 & 0xffffffdf) - 0x41)) break;
            pbVar4 = pbVar4 + 1;
            if (0x39 < uVar2) {
              uVar2 = uVar2 + 9;
            }
            iVar7 = (uVar2 & 0xf) + iVar7 * 0x10;
            uVar6 = *pbVar4 - 0x30;
            uVar2 = (uint)*pbVar4;
          }
          *pbVar3 = (byte)iVar7;
          uVar2 = (uint)*pbVar4;
          pbVar4 = pbVar3 + 1;
        }
        break;
      case '\\':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 0x5c;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 'a':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 7;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 'b':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 8;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 'f':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 0xc;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 'n':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 10;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 'r':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 0xd;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 't':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 9;
        uVar2 = (uint)(byte)param_1[2];
        break;
      case 'v':
        pbVar4 = pbVar3 + 1;
        *pbVar3 = 0xb;
        uVar2 = (uint)(byte)param_1[2];
      }
      param_1 = (char *)(pbVar5 + 1);
      pbVar3 = pbVar4;
      if (uVar2 == 0) goto switchD_0005d084_caseD_0;
    }
    *pbVar3 = (byte)uVar2;
    uVar2 = (uint)(byte)param_1[1];
    param_1 = param_1 + 1;
    pbVar3 = pbVar3 + 1;
  }
switchD_0005d084_caseD_0:
  *pbVar4 = 0;
  return (int)pbVar4 - (int)param_2;
}
