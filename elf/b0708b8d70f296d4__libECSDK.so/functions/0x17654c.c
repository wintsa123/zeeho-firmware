// 功能：实现 decodeString：解析输入并执行相应处理流程；调用 Json::OurReader::decodeString、std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate、FUN_001722a0、addError，使用字符串 "Empty escape sequence in string"，并访问全局量 LAB_001768b8，按多分支选择处理路径。
// 名称：decodeString
// 地址：0x17654c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeString(Json::OurReader::Token&, std::__cxx11::string&) */

undefined4 __thiscall Json::OurReader::decodeString(OurReader *this,Token *param_1,string *param_2)

{
  string sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  string *psVar7;
  string *psVar8;
  uint uVar9;
  uint uVar10;
  string *psVar11;
  string *local_48;
  uint local_44;
  byte *local_40;
  uint local_3c;
  byte local_38 [20];

  psVar11 = param_2 + 8;
  std::__cxx11::string::reserve(param_2,(*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) - 2);
  psVar8 = (string *)(*(int *)(param_1 + 8) + -1);
  psVar7 = (string *)(*(int *)(param_1 + 4) + 1);
  do {
    while( true ) {
      if (psVar8 == psVar7) {
        return 1;
      }
      local_48 = psVar7 + 1;
      sVar1 = *psVar7;
      if (sVar1 == (string)0x22) {
        return 1;
      }
      if (sVar1 == (string)0x5c) break;
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = sVar1;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
    }
    if (local_48 == psVar8) {
      local_40 = local_38;
      FUN_001722a0((string *)&local_40,"Empty escape sequence in string","");
      uVar4 = addError(this,(string *)&local_40,param_1,(char *)local_48);
LAB_001768b8:
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      return uVar4;
    }
    local_48 = psVar7 + 2;
    switch(psVar7[1]) {
    case (string)0x22:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x22;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    default:
      local_40 = local_38;
      FUN_001722a0((string *)&local_40,"Bad escape sequence in string","");
      uVar4 = addError(this,(string *)&local_40,param_1,(char *)local_48);
      goto LAB_001768b8;
    case (string)0x2f:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x2f;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x5c:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x5c;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x62:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x8;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x66:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0xc;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x6e:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0xa;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x72:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0xd;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x74:
      psVar7 = *(string **)param_2;
      uVar10 = *(uint *)(param_2 + 4);
      uVar9 = uVar10 + 1;
      if (psVar7 == psVar11) {
        uVar5 = 0xf;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
      }
      if (uVar5 < uVar9) {
        std::__cxx11::string::_M_mutate(param_2,uVar10,0,(char *)0x0,1);
        psVar7 = *(string **)param_2;
      }
      psVar7[uVar10] = (string)0x9;
      *(uint *)(param_2 + 4) = uVar9;
      *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
      psVar7 = local_48;
      break;
    case (string)0x75:
      iVar3 = decodeUnicodeCodePoint(this,param_1,(char **)&local_48,(char *)psVar8,&local_44);
      uVar9 = local_44;
      if (iVar3 == 0) {
        return 0;
      }
      local_3c = 0;
      local_38[0] = 0;
      bVar2 = (byte)local_44;
      local_40 = local_38;
      if (local_44 < 0x80) {
        std::__cxx11::string::resize((uint)&local_40,'\x01');
        *local_40 = bVar2;
      }
      else if (local_44 < 0x800) {
        std::__cxx11::string::resize((uint)&local_40,'\x02');
        local_40[1] = bVar2 & 0x3f | 0x80;
        *local_40 = (byte)(uVar9 >> 6) | 0xc0;
      }
      else {
        if (local_44 < 0x10000) {
          std::__cxx11::string::resize((uint)&local_40,'\x03');
          local_40[2] = bVar2 & 0x3f | 0x80;
          bVar2 = (byte)((uVar9 & 0xfff) >> 6);
          bVar6 = (byte)(uVar9 >> 0xc) | 0xe0;
        }
        else {
          if (0x10ffff < local_44) goto LAB_001766e6;
          std::__cxx11::string::resize((uint)&local_40,'\x04');
          local_40[3] = bVar2 & 0x3f | 0x80;
          bVar2 = (byte)((uVar9 & 0x3ffff) >> 0xc);
          bVar6 = (byte)(uVar9 >> 0x12) | 0xf0;
          local_40[2] = (byte)((uVar9 & 0xfff) >> 6) | 0x80;
        }
        local_40[1] = bVar2 | 0x80;
        *local_40 = bVar6;
      }
LAB_001766e6:
      std::__cxx11::string::_M_append(param_2,(char *)local_40,local_3c);
      psVar7 = local_48;
      if (local_40 != local_38) {
        operator_delete(local_40);
        psVar7 = local_48;
      }
    }
  } while( true );
}
