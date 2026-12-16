// 功能：Reader：读取 Token。
// 名称：readToken
// 地址：0x6b644
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readToken(Json::Reader::Token&) */

int __thiscall Json::Reader::readToken(Reader *this,Token *param_1)

{
  undefined4 uVar1;
  int iVar2;

  skipSpaces(this);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x70);
  uVar1 = getNextChar(this);
  switch(uVar1) {
  case 0:
    iVar2 = 1;
    *(undefined4 *)param_1 = 0;
    break;
  default:
    goto switchD_0006b65c_caseD_1;
  case 0x22:
    *(undefined4 *)param_1 = 5;
    iVar2 = readString(this);
    goto joined_r0x0006b782;
  case 0x2c:
    iVar2 = 1;
    *(undefined4 *)param_1 = 10;
    break;
  case 0x2d:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *(undefined4 *)param_1 = 6;
    readNumber(this);
    iVar2 = 1;
    break;
  case 0x2f:
    *(undefined4 *)param_1 = 0xc;
    iVar2 = readComment();
    goto joined_r0x0006b782;
  case 0x3a:
    iVar2 = 1;
    *(undefined4 *)param_1 = 0xb;
    break;
  case 0x5b:
    iVar2 = 1;
    *(undefined4 *)param_1 = 3;
    break;
  case 0x5d:
    iVar2 = 1;
    *(undefined4 *)param_1 = 4;
    break;
  case 0x66:
    *(undefined4 *)param_1 = 8;
    iVar2 = match(this,"alse",4);
    goto joined_r0x0006b782;
  case 0x6e:
    *(undefined4 *)param_1 = 9;
    iVar2 = match(this,"ull",3);
    goto joined_r0x0006b782;
  case 0x74:
    *(undefined4 *)param_1 = 7;
    iVar2 = match(this,"rue",3);
joined_r0x0006b782:
    if (iVar2 == 0) {
switchD_0006b65c_caseD_1:
      iVar2 = 0;
      *(undefined4 *)param_1 = 0xd;
    }
    break;
  case 0x7b:
    iVar2 = 1;
    *(undefined4 *)param_1 = 1;
    break;
  case 0x7d:
    iVar2 = 1;
    *(undefined4 *)param_1 = 2;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x70);
  return iVar2;
}
