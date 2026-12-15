// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0017cab8、strlen、std::__throw_length_error、std::__cxx11::string::_M_append、operator_delete，使用字符串 "basic_string::append"，并访问全局量 LAB_0017e738，根据条件分支处理。
// 名称：FUN_0017e6d8
// 地址：0x17e6d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_0017e6d8(int *param_1,byte *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  size_t sVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  ctype<char> *this;
  bool bVar16;
  uint *local_150;
  uint local_14c;
  uint local_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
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

  if (param_2 == (byte *)0x0) {
    *param_1 = (int)(param_1 + 2);
    FUN_0017cab8(param_1,"");
    return param_1;
  }
  pbVar14 = param_2 + param_3;
  if (param_2 < pbVar14) {
    pbVar12 = param_2 + -1;
    do {
      pbVar12 = pbVar12 + 1;
      if (*pbVar12 == 0x22) goto LAB_0017e738;
      pbVar6 = &UNK_002c99fd;
      bVar8 = 0x5c;
      do {
        if (*pbVar12 == bVar8) goto LAB_0017e738;
        pbVar6 = pbVar6 + 1;
        bVar8 = *pbVar6;
      } while (bVar8 != 0);
    } while (pbVar12 != pbVar14 + -1);
  }
  else if (param_2 == pbVar14) {
LAB_0017eb86:
    local_108 = local_100;
    FUN_0017cab8((string *)&local_108,&DAT_002e9c14,&DAT_002e9c15);
    sVar4 = strlen((char *)param_2);
    if (0x7fffffff - local_104 < sVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)
             std::__cxx11::string::_M_append((string *)&local_108,(char *)param_2,sVar4);
    puVar3 = puVar5 + 2;
    local_f0 = (uint *)*puVar5;
    if (local_f0 == puVar3) {
      local_e8[0] = *puVar3;
      local_f0 = local_e8;
    }
    else {
      local_e8[0] = puVar5[2];
    }
    local_ec = (undefined **)puVar5[1];
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = puVar3;
    puVar5[1] = 0;
    if (local_ec == (undefined **)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_f0,"\"",1);
    *param_1 = (int)(param_1 + 2);
    piVar10 = puVar5 + 2;
    if ((int *)*puVar5 == piVar10) {
      iVar13 = puVar5[3];
      iVar11 = puVar5[4];
      iVar9 = puVar5[5];
      param_1[2] = *piVar10;
      param_1[3] = iVar13;
      param_1[4] = iVar11;
      param_1[5] = iVar9;
    }
    else {
      *param_1 = (int)*puVar5;
      param_1[2] = puVar5[2];
    }
    param_1[1] = puVar5[1];
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = piVar10;
    puVar5[1] = 0;
    if (local_f0 != local_e8) {
      operator_delete(local_f0);
    }
    if (local_108 == local_100) {
      return param_1;
    }
    operator_delete(local_108);
    return param_1;
  }
  if (0x1f < *param_2) {
    pbVar12 = param_2;
    do {
      if (pbVar14 + -1 == pbVar12) goto LAB_0017eb86;
      pbVar12 = pbVar12 + 1;
    } while (0x1f < *pbVar12);
  }
LAB_0017e738:
  local_14c = 0;
  local_148 = local_148 & 0xffffff00;
  local_150 = &local_148;
  std::__cxx11::string::reserve((string *)&local_150,param_3 * 2 + 3);
  if (local_14c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_150,"\"",1);
joined_r0x0017e76e:
  if (param_2 == pbVar14) {
LAB_0017e9cc:
    if (local_14c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_150,"\"",1);
    *param_1 = (int)(param_1 + 2);
    if (local_150 == &local_148) {
      param_1[5] = iStack_13c;
      param_1[2] = local_148;
      param_1[3] = iStack_144;
      param_1[4] = iStack_140;
    }
    else {
      *param_1 = (int)local_150;
      param_1[2] = local_148;
    }
    param_1[1] = local_14c;
    return param_1;
  }
  pbVar12 = param_2 + 1;
  bVar8 = *param_2;
  bVar16 = false;
  if (bVar8 == 0xc) goto LAB_0017ea70;
  do {
    uVar2 = local_14c;
    pbVar6 = pbVar12;
    if (bVar8 < 0xc || bVar16) {
      if (bVar8 == 9) {
        if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_150,"\\t",2);
      }
      else if (bVar8 == 10) {
        if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_150,"\\n",2);
      }
      else if (bVar8 == 8) {
        if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_150,"\\b",2);
      }
      else {
LAB_0017e7b2:
        if (bVar8 < 0x20) break;
        uVar15 = local_14c + 1;
        if (local_150 == &local_148) {
          uVar7 = 0xf;
        }
        else {
          uVar7 = local_148;
        }
        if (uVar7 < uVar15) {
          std::__cxx11::string::_M_mutate((string *)&local_150,local_14c,0,(char *)0x0,1);
        }
        *(byte *)((int)local_150 + uVar2) = bVar8;
        *(undefined1 *)((int)local_150 + uVar15) = 0;
        local_14c = uVar15;
      }
    }
    else if (bVar8 == 0x22) {
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\\"",2);
    }
    else if (bVar8 == 0x5c) {
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\\\",2);
    }
    else {
      if (bVar8 != 0xd) goto LAB_0017e7b2;
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\r",2);
    }
    while( true ) {
      if (pbVar14 == pbVar6) goto LAB_0017e9cc;
      pbVar12 = pbVar6 + 1;
      bVar8 = *pbVar6;
      bVar16 = bVar8 == 0xc;
      if (!bVar16) break;
LAB_0017ea70:
      if (0x7fffffff - local_14c < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_150,"\\f",2);
      pbVar6 = pbVar12;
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
  iVar9 = *(int *)((int)local_f0 + -0xc);
  cVar1 = acStack_7c[iVar9 + 1];
  *(uint *)((int)local_e8 + iVar9 + 4) = *(uint *)((int)local_e8 + iVar9 + 4) & 0xffffffb5 | 0x4008;
  if (cVar1 == '\0') {
    this = *(ctype<char> **)((int)auStack_74 + iVar9);
    if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if (this[0x1c] == (ctype<char>)0x0) {
      std::ctype<char>::_M_widen_init(this);
      if (*(code **)(*(int *)this + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*(int *)this + 0x18))(this,0x20);
      }
    }
    acStack_7c[iVar9 + 1] = '\x01';
  }
  acStack_7c[iVar9] = '0';
  bVar8 = pbVar12[-1];
  *(undefined4 *)((int)local_e8 + *(int *)((int)local_f0 + -0xc)) = 4;
  std::ostream::operator<<((ostream *)&local_f0,(uint)bVar8);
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
      uVar2 = local_130[0];
      puVar3 = local_138;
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
      }
      else {
        local_138 = local_108;
        if ((puVar3 == local_130) || (local_130[0] = local_100[0], puVar3 == (uint *)0x0)) {
          local_130[0] = local_100[0];
          local_108 = local_100;
        }
        else {
          local_108 = puVar3;
          local_100[0] = uVar2;
        }
      }
      local_134 = local_104;
      local_104 = 0;
      *(undefined1 *)local_108 = 0;
      puVar3 = local_108;
      if (local_108 == local_100) goto LAB_0017e958;
    }
    else {
      local_120 = local_118;
      FUN_0017cab8(&local_120,local_e8[3]);
      uVar2 = local_130[0];
      puVar3 = local_138;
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
      }
      else {
        local_138 = local_120;
        if ((puVar3 == local_130) || (local_130[0] = local_118[0], puVar3 == (uint *)0x0)) {
          local_130[0] = local_118[0];
          local_120 = local_118;
        }
        else {
          local_120 = puVar3;
          local_118[0] = uVar2;
        }
      }
      local_134 = local_11c;
      local_11c = 0;
      *(undefined1 *)local_120 = 0;
      puVar3 = local_120;
      if (local_120 == local_118) goto LAB_0017e958;
    }
    operator_delete(puVar3);
  }
LAB_0017e958:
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
  param_2 = pbVar12;
  goto joined_r0x0017e76e;
}
