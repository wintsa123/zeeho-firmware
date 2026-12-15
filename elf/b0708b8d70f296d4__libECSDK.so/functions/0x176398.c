// 功能：实现 decodeUnicodeEscapeSequence：解析输入并执行相应处理流程；调用 Json::OurReader::decodeUnicodeEscapeSequence、FUN_001722a0、addError、operator_delete，使用字符串 "Bad unicode escape sequence in string: four d…"，并访问全局量 LAB_00176418，根据条件分支处理。
// 名称：decodeUnicodeEscapeSequence
// 地址：0x176398
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeUnicodeEscapeSequence(Json::OurReader::Token&, char const*&, char const*,
   unsigned int&) */

undefined4 __thiscall
Json::OurReader::decodeUnicodeEscapeSequence
          (OurReader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  pbVar1 = (byte *)*param_2;
  if ((int)param_3 - (int)pbVar1 < 4) {
    local_30[0] = auStack_28;
    FUN_001722a0(local_30,"Bad unicode escape sequence in string: four digits expected.","");
    uVar6 = addError(this,(string *)local_30,param_1,*param_2);
LAB_00176418:
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
      return uVar6;
    }
  }
  else {
    uVar4 = 0;
    pbVar3 = pbVar1;
    do {
      pbVar2 = pbVar3 + 1;
      iVar5 = uVar4 * 0x10;
      *param_2 = (char *)pbVar2;
      uVar4 = (uint)*pbVar3;
      if ((uVar4 - 0x30 & 0xff) < 10) {
        uVar4 = iVar5 + (uVar4 - 0x30);
      }
      else if (uVar4 - 0x61 < 6) {
        uVar4 = iVar5 + (uVar4 - 0x57);
      }
      else {
        if (5 < uVar4 - 0x41) {
          local_30[0] = auStack_28;
          FUN_001722a0(local_30,"Bad unicode escape sequence in string: hexadecimal digit expected."
                       ,"");
          uVar6 = addError(this,(string *)local_30,param_1,*param_2);
          goto LAB_00176418;
        }
        uVar4 = iVar5 + (uVar4 - 0x37);
      }
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar1 + 4);
    uVar6 = 1;
    *param_4 = uVar4;
  }
  return uVar6;
}
