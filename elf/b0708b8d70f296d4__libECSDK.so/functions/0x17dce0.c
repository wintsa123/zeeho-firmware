// 功能：实现 valueToQuotedString[abi:cxx11]：处理相关业务逻辑；调用 Json::valueToQuotedString_abi_cxx11_、FUN_0017cab8、strpbrk、strlen、std::__throw_length_error，使用字符串 ""\\\b\f \r\t"，并访问全局量 DAT_002e9c14，根据条件分支处理。
// 名称：valueToQuotedString[abi:cxx11]
// 地址：0x17dce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::valueToQuotedString[abi:cxx11](char const*) */

Json * __thiscall Json::valueToQuotedString_abi_cxx11_(Json *this,char *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ctype<char> *this_00;
  bool bVar17;
  uint *local_150;
  uint local_14c;
  uint local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  uint *local_138;
  uint local_134;
  uint local_130 [4];
  uint *local_120;
  size_t local_11c;
  uint local_118 [4];
  uint *local_108;
  size_t local_104;
  uint local_100 [4];
  uint *local_f0;
  undefined **local_ec;
  uint local_e8 [6];
  locale alStack_d0 [4];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [16];
  undefined **local_b0 [13];
  char acStack_7c [8];
  undefined4 auStack_74 [13];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_1 == (char *)0x0) {
    *(Json **)this = this + 8;
    FUN_0017cab8(this,"");
    return this;
  }
  pcVar4 = strpbrk(param_1,"\"\\\b\f\n\r\t");
  if (pcVar4 == (char *)0x0) {
    pbVar9 = (byte *)(param_1 + -1);
    do {
      pbVar9 = pbVar9 + 1;
      if (*pbVar9 == 0) {
        local_108 = local_100;
        FUN_0017cab8((string *)&local_108,&DAT_002e9c14,&DAT_002e9c15);
        sVar5 = strlen(param_1);
        if (0x7fffffff - local_104 < sVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar7 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_108,param_1,sVar5);
        puVar6 = puVar7 + 2;
        local_f0 = (uint *)*puVar7;
        if (local_f0 == puVar6) {
          local_e8[0] = *puVar6;
          local_f0 = local_e8;
        }
        else {
          local_e8[0] = puVar7[2];
        }
        local_ec = (undefined **)puVar7[1];
        *(undefined1 *)(puVar7 + 2) = 0;
        *puVar7 = puVar6;
        puVar7[1] = 0;
        if (local_ec == (undefined **)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        piVar8 = (int *)std::__cxx11::string::_M_append((string *)&local_f0,"\"",1);
        *(Json **)this = this + 8;
        piVar12 = piVar8 + 2;
        if ((int *)*piVar8 == piVar12) {
          iVar14 = piVar8[3];
          iVar13 = piVar8[4];
          iVar11 = piVar8[5];
          *(int *)(this + 8) = *piVar12;
          *(int *)(this + 0xc) = iVar14;
          *(int *)(this + 0x10) = iVar13;
          *(int *)(this + 0x14) = iVar11;
        }
        else {
          *(int **)this = (int *)*piVar8;
          *(int *)(this + 8) = piVar8[2];
        }
        *(int *)(this + 4) = piVar8[1];
        *(undefined1 *)(piVar8 + 2) = 0;
        *piVar8 = (int)piVar12;
        piVar8[1] = 0;
        if (local_f0 != local_e8) {
          operator_delete(local_f0);
        }
        if (local_108 == local_100) {
          return this;
        }
        operator_delete(local_108);
        return this;
      }
    } while (0x1e < *pbVar9 - 1);
  }
  sVar5 = strlen(param_1);
  local_14c = 0;
  local_148 = local_148 & 0xffffff00;
  local_150 = &local_148;
  std::__cxx11::string::reserve((string *)&local_150,sVar5 * 2 + 3);
  if (local_14c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_150,"\"",1);
  bVar1 = *param_1;
joined_r0x0017dd4a:
  uVar15 = (uint)bVar1;
  if (uVar15 == 0) {
LAB_0017dfa6:
    if (local_14c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_150,"\"",1);
    *(Json **)this = this + 8;
    if (local_150 == &local_148) {
      *(undefined4 *)(this + 0x14) = uStack_13c;
      *(uint *)(this + 8) = local_148;
      *(undefined4 *)(this + 0xc) = uStack_144;
      *(undefined4 *)(this + 0x10) = uStack_140;
    }
    else {
      *(uint **)this = local_150;
      *(uint *)(this + 8) = local_148;
    }
    *(uint *)(this + 4) = local_14c;
    return this;
  }
  bVar17 = false;
  if (uVar15 == 0xc) goto LAB_0017e01a;
  do {
    uVar3 = local_14c;
    if (uVar15 < 0xc || bVar17) {
      if (uVar15 == 9) {
        if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_150,"\\t",2);
      }
      else if (uVar15 == 10) {
        if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_150,"\\n",2);
      }
      else if (uVar15 == 8) {
        if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_150,"\\b",2);
      }
      else {
LAB_0017dd8a:
        if (uVar15 - 1 < 0x1f) break;
        uVar16 = local_14c + 1;
        if (local_150 == &local_148) {
          uVar10 = 0xf;
        }
        else {
          uVar10 = local_148;
        }
        if (uVar10 < uVar16) {
          std::__cxx11::string::_M_mutate((string *)&local_150,local_14c,0,(char *)0x0,1);
        }
        *(char *)((int)local_150 + uVar3) = (char)uVar15;
        *(undefined1 *)((int)local_150 + uVar16) = 0;
        local_14c = uVar16;
      }
    }
    else if (uVar15 == 0x22) {
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\\"",2);
    }
    else if (uVar15 == 0x5c) {
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\\\",2);
    }
    else {
      if (uVar15 != 0xd) goto LAB_0017dd8a;
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\r",2);
    }
    while( true ) {
      param_1 = param_1 + 1;
      uVar15 = (uint)(byte)*param_1;
      if (uVar15 == 0) goto LAB_0017dfa6;
      bVar17 = uVar15 == 0xc;
      if (!bVar17) break;
LAB_0017e01a:
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\f",2);
    }
  } while( true );
  std::ios_base::ios_base((ios_base *)local_b0);
  local_3c = 0;
  local_40 = 0;
  local_3b = 0;
  local_b0[0] = &PTR__ios_00326190;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_f0 = (uint *)&DAT_0032842c;
  std::ios::init((ios *)local_b0,(streambuf *)0x0);
  local_f0 = (uint *)0x328464;
  local_b0[0] = (undefined **)0x328478;
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_ec = &PTR__streambuf_00328858;
  local_e8[3] = 0;
  local_e8[4] = 0;
  local_e8[5] = 0;
  std::locale::locale(alStack_d0);
  local_cc = 0x10;
  local_c4 = 0;
  local_c0[0] = 0;
  local_ec = &PTR__stringbuf_00328388;
  local_c8 = local_c0;
  std::ios::init((ios *)local_b0,(streambuf *)&local_ec);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_f0,"\\u",2);
  iVar11 = *(int *)((int)local_f0 + -0xc);
  cVar2 = acStack_7c[iVar11 + 1];
  *(uint *)((int)local_e8 + iVar11 + 4) =
       *(uint *)((int)local_e8 + iVar11 + 4) & 0xffffffb5 | 0x4008;
  if (cVar2 == '\0') {
    this_00 = *(ctype<char> **)((int)auStack_74 + iVar11);
    if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if (this_00[0x1c] == (ctype<char>)0x0) {
      std::ctype<char>::_M_widen_init(this_00);
      if (*(code **)(*(int *)this_00 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*(int *)this_00 + 0x18))(this_00,0x20);
      }
    }
    acStack_7c[iVar11 + 1] = '\x01';
  }
  acStack_7c[iVar11] = '0';
  bVar1 = *param_1;
  *(undefined4 *)((int)local_e8 + *(int *)((int)local_f0 + -0xc)) = 4;
  std::ostream::operator<<((ostream *)&local_f0,(uint)bVar1);
  local_134 = 0;
  local_130[0] = local_130[0] & 0xffffff00;
  local_138 = local_130;
  if (local_e8[4] == 0) {
    std::__cxx11::string::_M_assign((string *)&local_138,(string *)&local_c8);
  }
  else {
    if (local_e8[2] < local_e8[4]) {
      local_108 = local_100;
      FUN_0017cab8(&local_108,local_e8[3],local_e8[4]);
      uVar15 = local_130[0];
      puVar6 = local_138;
      if (local_108 == local_100) {
        if (local_104 != 0) {
          if (local_104 == 1) {
            *(undefined1 *)local_138 = (undefined1)local_100[0];
          }
          else {
            memcpy(local_138,local_100,local_104);
          }
        }
        *(undefined1 *)((int)local_138 + local_104) = 0;
        local_134 = local_104;
      }
      else {
        local_138 = local_108;
        local_134 = local_104;
        if ((puVar6 == local_130) || (local_130[0] = local_100[0], puVar6 == (uint *)0x0)) {
          local_130[0] = local_100[0];
          local_108 = local_100;
        }
        else {
          local_108 = puVar6;
          local_100[0] = uVar15;
        }
      }
      local_104 = 0;
      *(undefined1 *)local_108 = 0;
      puVar6 = local_108;
      if (local_108 == local_100) goto LAB_0017df2c;
    }
    else {
      local_120 = local_118;
      FUN_0017cab8(&local_120,local_e8[3]);
      uVar15 = local_130[0];
      puVar6 = local_138;
      if (local_120 == local_118) {
        if (local_11c != 0) {
          if (local_11c == 1) {
            *(undefined1 *)local_138 = (undefined1)local_118[0];
          }
          else {
            memcpy(local_138,local_118,local_11c);
          }
        }
        *(undefined1 *)((int)local_138 + local_11c) = 0;
        local_134 = local_11c;
      }
      else {
        local_138 = local_120;
        local_134 = local_11c;
        if ((puVar6 == local_130) || (local_130[0] = local_118[0], puVar6 == (uint *)0x0)) {
          local_130[0] = local_118[0];
          local_120 = local_118;
        }
        else {
          local_120 = puVar6;
          local_118[0] = uVar15;
        }
      }
      local_11c = 0;
      *(undefined1 *)local_120 = 0;
      puVar6 = local_120;
      if (local_120 == local_118) goto LAB_0017df2c;
    }
    operator_delete(puVar6);
  }
LAB_0017df2c:
  std::__cxx11::string::_M_append((string *)&local_150,(char *)local_138,local_134);
  if (local_138 != local_130) {
    operator_delete(local_138);
  }
  local_ec = &PTR__stringbuf_00328388;
  local_b0[0] = (undefined **)0x328478;
  local_f0 = (uint *)0x328464;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_ec = &PTR__streambuf_00328858;
  std::locale::~locale(alStack_d0);
  local_f0 = (uint *)&DAT_0032842c;
  local_b0[0] = &PTR__ios_00326190;
  std::ios_base::~ios_base((ios_base *)local_b0);
  param_1 = param_1 + 1;
  bVar1 = *param_1;
  goto joined_r0x0017dd4a;
}
