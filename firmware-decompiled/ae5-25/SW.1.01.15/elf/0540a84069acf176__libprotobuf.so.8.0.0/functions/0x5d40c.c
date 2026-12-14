// 功能：实现 CEscapeInternal：处理相关业务逻辑；调用 google::protobuf::CEscapeInternal、sprintf，使用字符串 "\\x%02x"，并访问全局量 LAB_0005d52c，按多分支选择处理路径。
// 名称：CEscapeInternal
// 地址：0x5d40c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::CEscapeInternal(char const*, int, char*, int, bool, bool) */

int google::protobuf::CEscapeInternal
              (char *param_1,int param_2,char *param_3,int param_4,bool param_5,bool param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  char *__format;
  bool bVar6;

  if (param_1 < param_1 + param_2) {
    if (1 < param_4) {
      bVar6 = false;
      pbVar5 = (byte *)(param_1 + -1);
      iVar4 = 0;
      if (param_5) {
        __format = "\\x%02x";
      }
      else {
        __format = "\\%03o";
      }
      iVar2 = param_4;
      do {
        pbVar5 = pbVar5 + 1;
        bVar1 = *pbVar5;
        uVar3 = (uint)bVar1;
        if (uVar3 < 0x28) {
          if (uVar3 < 9) {
LAB_0005d52c:
            if ((uVar3 - 0x20 < 0x5f) &&
               ((bVar6 == false || ((9 < uVar3 - 0x30 && (5 < (uVar3 & 0xffffffdf) - 0x41))))))
            goto LAB_0005d55e;
            if (iVar2 < 4) {
              return -1;
            }
            sprintf(param_3 + iVar4,__format);
            iVar4 = iVar4 + 4;
            bVar6 = param_5;
          }
          else {
            switch(uVar3) {
            case 9:
              iVar2 = iVar4 + 1;
              param_3[iVar4] = '\\';
              iVar4 = iVar4 + 2;
              bVar6 = false;
              param_3[iVar2] = 't';
              break;
            case 10:
              iVar2 = iVar4 + 1;
              param_3[iVar4] = '\\';
              iVar4 = iVar4 + 2;
              bVar6 = false;
              param_3[iVar2] = 'n';
              break;
            default:
              goto switchD_0005d462_caseD_b;
            case 0xd:
              iVar2 = iVar4 + 1;
              param_3[iVar4] = '\\';
              iVar4 = iVar4 + 2;
              bVar6 = false;
              param_3[iVar2] = 'r';
              break;
            case 0x22:
              iVar2 = iVar4 + 1;
              param_3[iVar4] = '\\';
              iVar4 = iVar4 + 2;
              param_3[iVar2] = '\"';
              bVar6 = false;
              break;
            case 0x27:
              iVar2 = iVar4 + 1;
              param_3[iVar4] = '\\';
              iVar4 = iVar4 + 2;
              bVar6 = false;
              param_3[iVar2] = '\'';
            }
          }
        }
        else if (uVar3 == 0x5c) {
          iVar2 = iVar4 + 1;
          param_3[iVar4] = bVar1;
          bVar6 = false;
          iVar4 = iVar4 + 2;
          param_3[iVar2] = bVar1;
        }
        else {
switchD_0005d462_caseD_b:
          if ((!param_6) || (-1 < (int)(uVar3 << 0x18))) goto LAB_0005d52c;
LAB_0005d55e:
          param_3[iVar4] = bVar1;
          bVar6 = false;
          iVar4 = iVar4 + 1;
        }
        if (pbVar5 == (byte *)(param_1 + param_2 + -1)) {
          param_4 = param_4 - iVar4;
          goto LAB_0005d4ca;
        }
        iVar2 = param_4 - iVar4;
      } while (1 < iVar2);
    }
  }
  else {
    iVar4 = 0;
LAB_0005d4ca:
    if (0 < param_4) {
      param_3[iVar4] = '\0';
      return iVar4;
    }
  }
  return -1;
}
