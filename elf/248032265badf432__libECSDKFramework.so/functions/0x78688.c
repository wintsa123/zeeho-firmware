// 功能：内部辅助函数，实现 JSON 字符串加引号与转义（相当于 valueToQuotedStringN）：输出以双引号包裹的 std::string，逐字节处理控制字符与反斜杠/引号转义，按标志决定保留 UTF-8 多字节还是转成 \u 形式。
// 名称：FUN_00078688
// 地址：0x78688
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

int * FUN_00078688(int *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  uint *local_58;
  uint local_54;
  uint local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_2 == (byte *)0x0) {
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *param_1 = (int)(param_1 + 2);
    return param_1;
  }
  pbVar15 = param_2 + param_3;
  if (pbVar15 <= param_2) {
LAB_000787ee:
    local_54 = 1;
    local_50 = CONCAT22(local_50._2_2_,0x22);
    local_58 = &local_50;
    strlen((char *)param_2);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,(uint)param_2);
    puVar14 = &local_38;
    puVar11 = puVar4 + 2;
    if ((undefined4 *)*puVar4 == puVar11) {
      local_38 = *puVar11;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = puVar14;
    }
    else {
      local_38 = puVar4[2];
      local_40 = (undefined4 *)*puVar4;
    }
    local_3c = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = puVar11;
    puVar4[1] = 0;
    if (local_3c != 0x7fffffff) {
      puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0x88508);
      *param_1 = (int)(param_1 + 2);
      piVar8 = puVar4 + 2;
      if ((int *)*puVar4 == piVar8) {
        iVar12 = puVar4[3];
        iVar9 = puVar4[4];
        iVar6 = puVar4[5];
        param_1[2] = *piVar8;
        param_1[3] = iVar12;
        param_1[4] = iVar9;
        param_1[5] = iVar6;
      }
      else {
        *param_1 = (int)*puVar4;
        param_1[2] = puVar4[2];
      }
      param_1[1] = puVar4[1];
      *(undefined1 *)(puVar4 + 2) = 0;
      *puVar4 = piVar8;
      puVar4[1] = 0;
      if (local_40 != puVar14) {
        operator_delete(local_40);
      }
      if (local_58 == &local_50) {
        return param_1;
      }
      operator_delete(local_58);
      return param_1;
    }
    std::__throw_length_error("basic_string::append");
LAB_00078b94:
    if (local_40 != puVar14) {
      operator_delete(local_40);
    }
    goto LAB_00078b9e;
  }
  if ((char)*param_2 < '\0') {
    pbVar7 = param_2;
    do {
      if (pbVar7 == pbVar15 + -1) goto LAB_000787ee;
      pbVar7 = pbVar7 + 1;
    } while ((char)*pbVar7 < '\0');
  }
  local_54 = 0;
  local_50 = local_50 & 0xffffff00;
  local_58 = &local_50;
  std::__cxx11::string::reserve((uint)&local_58);
  if (local_54 != 0x7fffffff) {
    std::__cxx11::string::_M_append((char *)&local_58,0x88508);
LAB_0007870e:
    uVar10 = (uint)*param_2;
    bVar17 = false;
    if (uVar10 == 0xc) goto LAB_000787d6;
    do {
      uVar13 = local_54;
      if (uVar10 < 0xc || bVar17) {
        if (uVar10 == 9) {
          if (0x7fffffff - local_54 < 2) {
            std::__throw_length_error("basic_string::append");
            goto LAB_00078b9e;
          }
          std::__cxx11::string::_M_append((char *)&local_58,0x88524);
        }
        else if (uVar10 == 10) {
          if (0x7fffffff - local_54 < 2) goto LAB_00078c02;
          std::__cxx11::string::_M_append((char *)&local_58,0x8851c);
        }
        else if (uVar10 == 8) {
          if (0x7fffffff - local_54 < 2) goto LAB_00078bfa;
          std::__cxx11::string::_M_append((char *)&local_58,0x88514);
        }
        else {
LAB_0007872a:
          if (param_4 != 0) goto code_r0x00078732;
          if (uVar10 < 0x80) {
LAB_000789ec:
            if (uVar10 - 0x20 < 0x60) {
              uVar16 = local_54 + 1;
              if (local_58 == &local_50) {
                uVar5 = 0xf;
              }
              else {
                uVar5 = local_50;
              }
              if (uVar5 < uVar16) {
                std::__cxx11::string::_M_mutate((uint)&local_58,local_54,(char *)0x0,0);
              }
              *(char *)((int)local_58 + uVar13) = (char)uVar10;
              *(undefined1 *)((int)local_58 + uVar16) = 0;
              local_54 = uVar16;
              goto LAB_000787c8;
            }
LAB_00078950:
            puVar14 = (undefined4 *)(0x7fffffff - local_54);
            if (puVar14 < (undefined4 *)0x2) {
LAB_00078bbe:
              std::__throw_length_error("basic_string::append");
              goto LAB_00078bc6;
            }
            std::__cxx11::string::_M_append((char *)&local_58,0x88528);
            local_40 = &local_38;
            std::__cxx11::string::_M_construct((uint)&local_40,'\x04');
            *(undefined *)local_40 = (&DAT_0008824c)[(uVar10 >> 8) * 2];
            uVar2 = (&DAT_0008824d)[(uVar10 & 0xff) * 2];
            *(undefined *)((int)local_40 + 1) = (&DAT_0008824d)[(uVar10 >> 8) * 2];
            *(undefined *)((int)local_40 + 2) = (&DAT_0008824c)[(uVar10 & 0xff) * 2];
            *(undefined1 *)((int)local_40 + 3) = uVar2;
            std::__cxx11::string::_M_append((char *)&local_58,(uint)local_40);
          }
          else {
            if (uVar10 < 0xe0) {
              if (1 < (int)pbVar15 - (int)param_2) {
                param_2 = param_2 + 1;
                uVar10 = (uVar10 & 0x1f) << 6 | *param_2 & 0x3f;
                if (0x7f < uVar10) goto LAB_000789ec;
              }
LAB_0007894c:
              uVar10 = 0xfffd;
              goto LAB_00078950;
            }
            if (uVar10 < 0xf0) {
              if (2 < (int)pbVar15 - (int)param_2) {
                pbVar7 = param_2 + 1;
                param_2 = param_2 + 2;
                uVar10 = (*pbVar7 & 0x3f) << 6 | (uVar10 & 0xf) << 0xc | *param_2 & 0x3f;
                if (0x7ff < uVar10 - 0xd800 && 0x7ff < uVar10) goto LAB_000789ec;
              }
              goto LAB_0007894c;
            }
            if ((0xf7 < uVar10) || ((int)pbVar15 - (int)param_2 < 4)) goto LAB_0007894c;
            pbVar7 = param_2 + 1;
            pbVar1 = param_2 + 2;
            param_2 = param_2 + 3;
            uVar10 = (*pbVar7 & 0x3f) << 0xc | (uVar10 & 7) << 0x12 | *param_2 & 0x3f |
                     (*pbVar1 & 0x3f) << 6;
            if (uVar10 < 0x10000) goto LAB_0007894c;
            uVar10 = uVar10 - 0x10000;
            puVar14 = (undefined4 *)(0x7fffffff - local_54);
            if (puVar14 < (undefined4 *)0x2) {
LAB_00078bb6:
              std::__throw_length_error("basic_string::append");
              goto LAB_00078bbe;
            }
            std::__cxx11::string::_M_append((char *)&local_58,0x88528);
            puVar14 = &local_38;
            uVar16 = (uVar10 >> 10) + 0xd800;
            uVar13 = uVar16 >> 8;
            uVar16 = uVar16 & 0xff;
            local_40 = puVar14;
            std::__cxx11::string::_M_construct((uint)&local_40,'\x04');
            uVar3 = (&DAT_0008824c)[uVar16 * 2];
            *(undefined *)local_40 = (&DAT_0008824c)[uVar13 * 2];
            uVar2 = (&DAT_0008824d)[uVar16 * 2];
            *(undefined *)((int)local_40 + 1) = (&DAT_0008824d)[uVar13 * 2];
            *(undefined1 *)((int)local_40 + 2) = uVar3;
            *(undefined1 *)((int)local_40 + 3) = uVar2;
            std::__cxx11::string::_M_append((char *)&local_58,(uint)local_40);
            if (local_40 != puVar14) {
              operator_delete(local_40);
            }
            if (0x7fffffff - local_54 < 2) {
              std::__throw_length_error("basic_string::append");
              goto LAB_00078bb6;
            }
            std::__cxx11::string::_M_append((char *)&local_58,0x88528);
            uVar13 = (uVar10 & 0x3ff) + 0xdc00;
            uVar10 = uVar13 >> 8;
            uVar13 = uVar13 & 0xff;
            local_40 = puVar14;
            std::__cxx11::string::_M_construct((uint)&local_40,'\x04');
            uVar3 = (&DAT_0008824c)[uVar13 * 2];
            *(undefined *)local_40 = (&DAT_0008824c)[uVar10 * 2];
            uVar2 = (&DAT_0008824d)[uVar13 * 2];
            *(undefined *)((int)local_40 + 1) = (&DAT_0008824d)[uVar10 * 2];
            *(undefined1 *)((int)local_40 + 2) = uVar3;
            *(undefined1 *)((int)local_40 + 3) = uVar2;
            std::__cxx11::string::_M_append((char *)&local_58,(uint)local_40);
          }
          if (local_40 != &local_38) {
            operator_delete(local_40);
          }
        }
      }
      else if (uVar10 == 0x22) {
        if (0x7fffffff - local_54 < 2) goto LAB_00078bea;
        std::__cxx11::string::_M_append((char *)&local_58,0x8850c);
      }
      else if (uVar10 == 0x5c) {
        puVar14 = (undefined4 *)(0x7fffffff - local_54);
        if (puVar14 < (undefined4 *)0x2) {
LAB_00078bc6:
          std::__throw_length_error("basic_string::append");
          goto LAB_00078b94;
        }
        std::__cxx11::string::_M_append((char *)&local_58,0x88510);
      }
      else {
        if (uVar10 != 0xd) goto LAB_0007872a;
        if (0x7fffffff - local_54 < 2) {
          std::__throw_length_error("basic_string::append");
          goto LAB_00078be2;
        }
        std::__cxx11::string::_M_append((char *)&local_58,0x88520);
      }
LAB_000787c8:
      while( true ) {
        param_2 = param_2 + 1;
        if (param_2 == pbVar15) goto LAB_0007875c;
        uVar10 = (uint)*param_2;
        bVar17 = uVar10 == 0xc;
        if (!bVar17) break;
LAB_000787d6:
        if (0x7fffffff - local_54 < 2) goto LAB_00078bf2;
        std::__cxx11::string::_M_append((char *)&local_58,0x88518);
      }
    } while( true );
  }
  goto LAB_00078c0a;
code_r0x00078732:
  uVar16 = local_54 + 1;
  if (local_58 == &local_50) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = local_50;
  }
  if (uVar5 < uVar16) {
    std::__cxx11::string::_M_mutate((uint)&local_58,local_54,(char *)0x0,0);
  }
  *(char *)((int)local_58 + uVar13) = (char)uVar10;
  param_2 = param_2 + 1;
  *(undefined1 *)((int)local_58 + uVar16) = 0;
  local_54 = uVar16;
  if (param_2 == pbVar15) goto LAB_0007875c;
  goto LAB_0007870e;
LAB_0007875c:
  if (local_54 != 0x7fffffff) {
    std::__cxx11::string::_M_append((char *)&local_58,0x88508);
    *param_1 = (int)(param_1 + 2);
    if (local_58 == &local_50) {
      param_1[5] = iStack_44;
      param_1[2] = local_50;
      param_1[3] = iStack_4c;
      param_1[4] = iStack_48;
    }
    else {
      *param_1 = (int)local_58;
      param_1[2] = local_50;
    }
    param_1[1] = local_54;
    return param_1;
  }
LAB_00078be2:
  std::__throw_length_error("basic_string::append");
LAB_00078bea:
  std::__throw_length_error("basic_string::append");
LAB_00078bf2:
  std::__throw_length_error("basic_string::append");
LAB_00078bfa:
  std::__throw_length_error("basic_string::append");
LAB_00078c02:
  std::__throw_length_error("basic_string::append");
LAB_00078c0a:
  std::__throw_length_error("basic_string::append");
LAB_00078b9e:
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
