// 功能：OurReader：读取 Token。
// 名称：readToken
// 地址：0x172cdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readToken(Json::OurReader::Token&) */

undefined4 __thiscall Json::OurReader::readToken(OurReader *this,Token *param_1)

{
  OurReader OVar1;
  undefined4 uVar2;
  int iVar3;

  skipSpaces(this);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x70);
  uVar2 = getNextChar(this);
  switch(uVar2) {
  case 0:
    *(undefined4 *)param_1 = 0;
    break;
  default:
    goto switchD_00172cf4_caseD_1;
  case 0x22:
    *(undefined4 *)param_1 = 5;
    iVar3 = readString(this);
    goto joined_r0x00172e10;
  case 0x27:
    if (this[0x98] == (OurReader)0x0) goto switchD_00172cf4_caseD_2f;
    *(undefined4 *)param_1 = 5;
    iVar3 = readStringSingleQuote(this);
    goto joined_r0x00172e10;
  case 0x2c:
    *(undefined4 *)param_1 = 0xd;
    break;
  case 0x2d:
    iVar3 = readNumber(this,true);
    if (iVar3 != 0) {
      *(undefined4 *)param_1 = 6;
      break;
    }
    OVar1 = this[0x9b];
    *(undefined4 *)param_1 = 0xc;
    if ((OVar1 != (OurReader)0x0) && (iVar3 = match(this,"nfinity",7), iVar3 != 0)) break;
    goto switchD_00172cf4_caseD_1;
  case 0x2f:
switchD_00172cf4_caseD_2f:
    *(undefined4 *)param_1 = 0xf;
    iVar3 = readComment();
    goto joined_r0x00172e10;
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
    readNumber(this,false);
    break;
  case 0x3a:
    *(undefined4 *)param_1 = 0xe;
    break;
  case 0x49:
    if (this[0x9b] != (OurReader)0x0) {
      *(undefined4 *)param_1 = 0xb;
      iVar3 = match(this,"nfinity",7);
      goto joined_r0x00172e10;
    }
    goto switchD_00172cf4_caseD_1;
  case 0x4e:
    if (this[0x9b] != (OurReader)0x0) {
      *(undefined4 *)param_1 = 10;
      iVar3 = match(this,"aN",2);
      goto joined_r0x00172e10;
    }
    goto switchD_00172cf4_caseD_1;
  case 0x5b:
    *(undefined4 *)param_1 = 3;
    break;
  case 0x5d:
    *(undefined4 *)param_1 = 4;
    break;
  case 0x66:
    *(undefined4 *)param_1 = 8;
    iVar3 = match(this,"alse",4);
    goto joined_r0x00172e10;
  case 0x6e:
    *(undefined4 *)param_1 = 9;
    iVar3 = match(this,"ull",3);
    goto joined_r0x00172e10;
  case 0x74:
    *(undefined4 *)param_1 = 7;
    iVar3 = match(this,"rue",3);
joined_r0x00172e10:
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x70);
      return 1;
    }
switchD_00172cf4_caseD_1:
    *(undefined4 *)param_1 = 0x10;
    break;
  case 0x7b:
    *(undefined4 *)param_1 = 1;
    break;
  case 0x7d:
    *(undefined4 *)param_1 = 2;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x70);
  return 1;
}
