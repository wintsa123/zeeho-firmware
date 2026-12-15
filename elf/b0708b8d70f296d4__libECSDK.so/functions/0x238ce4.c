// 功能：实现 getline<char,std::char_traits<char>,std::allocator<char>>：处理相关业务逻辑；调用 std::getline<char, std::char_traits<char>, std::allocator<char> >、std::getline<char,std::char_traits<char>,std::allocator<char>>、istream::sentry::sentry、__cxx11::string::_M_mutate、memc…
// 名称：getline<char,std::char_traits<char>,std::allocator<char>>
// 地址：0x238ce4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::__cxx11::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  string *psVar7;
  byte *pbVar8;
  size_t __n;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  sentry local_2c [8];

  uVar5 = (uint)param_3;
  istream::sentry::sentry(local_2c,param_1,true);
  if (local_2c[0] != (sentry)0x0) {
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined1 **)param_2 = 0;
    piVar10 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    pbVar6 = (byte *)piVar10[2];
    pbVar8 = (byte *)piVar10[3];
    if (pbVar6 < pbVar8) {
      uVar2 = (uint)*pbVar6;
    }
    else {
      uVar2 = (**(code **)(*piVar10 + 0x24))(piVar10);
      if (uVar2 == 0xffffffff) {
LAB_00238e60:
        uVar5 = 6;
        goto LAB_00238d02;
      }
      pbVar6 = (byte *)piVar10[2];
      pbVar8 = (byte *)piVar10[3];
    }
    if (uVar5 == uVar2) {
      if (pbVar8 <= pbVar6) {
        (**(code **)(*piVar10 + 0x28))(piVar10);
        return param_1;
      }
LAB_00238e7a:
      piVar10[2] = (int)(pbVar6 + 1);
      return param_1;
    }
    uVar11 = 0;
    do {
      uVar13 = *(uint *)(param_2 + 4);
      __n = (int)pbVar8 - (int)pbVar6;
      if ((int)(0x7fffffff - uVar11) <= (int)pbVar8 - (int)pbVar6) {
        __n = 0x7fffffff - uVar11;
      }
      if ((int)__n < 2) {
        psVar7 = *(string **)param_2;
        uVar9 = uVar13 + 1;
        if (psVar7 == param_2 + 8) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = *(uint *)(param_2 + 8);
        }
        if (uVar4 < uVar9) {
          __cxx11::string::_M_mutate(param_2,uVar13,0,(char *)0x0,1);
          psVar7 = *(string **)param_2;
        }
        uVar11 = uVar11 + 1;
        psVar7[uVar13] = SUB41(uVar2,0);
        *(uint *)(param_2 + 4) = uVar9;
        *(undefined1 *)(*(int *)param_2 + uVar9) = 0;
        pbVar8 = (byte *)piVar10[3];
        if ((byte *)piVar10[2] < pbVar8) {
          pbVar6 = (byte *)piVar10[2] + 1;
          piVar10[2] = (int)pbVar6;
LAB_00238dee:
          if (pbVar8 <= pbVar6) goto LAB_00238e1a;
          bVar1 = *pbVar6;
          goto joined_r0x00238df8;
        }
        iVar12 = (**(code **)(*piVar10 + 0x28))(piVar10);
        if (iVar12 != -1) {
          pbVar6 = (byte *)piVar10[2];
          pbVar8 = (byte *)piVar10[3];
          goto LAB_00238dee;
        }
LAB_00238e64:
        uVar5 = 2;
        goto LAB_00238d02;
      }
      pvVar3 = memchr(pbVar6,uVar5,__n);
      if (pvVar3 != (void *)0x0) {
        __n = (int)pvVar3 - (int)pbVar6;
      }
      if (0x7fffffff - uVar13 < __n) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append(param_2,(char *)pbVar6,__n);
      iVar12 = piVar10[2];
      uVar11 = uVar11 + __n;
      pbVar8 = (byte *)piVar10[3];
      pbVar6 = (byte *)(iVar12 + __n);
      piVar10[2] = (int)pbVar6;
      if (pbVar6 < pbVar8) {
        bVar1 = *(byte *)(iVar12 + __n);
joined_r0x00238df8:
        uVar2 = (uint)bVar1;
        if (0x7ffffffe < uVar11) {
LAB_00238dfa:
          if (uVar2 == 0xffffffff) goto LAB_00238e64;
          if (uVar5 != uVar2) goto LAB_00238d00;
          iVar12 = uVar11 + 1;
          if ((uint)piVar10[3] <= (uint)piVar10[2]) goto LAB_00238e4e;
          piVar10[2] = piVar10[2] + 1;
          goto joined_r0x00238e14;
        }
      }
      else {
LAB_00238e1a:
        uVar2 = (**(code **)(*piVar10 + 0x24))(piVar10);
        if (0x7ffffffe < uVar11) goto LAB_00238dfa;
        if (uVar2 == 0xffffffff) {
          if (uVar11 != 0) goto LAB_00238e64;
          goto LAB_00238e60;
        }
        pbVar8 = (byte *)piVar10[3];
      }
      pbVar6 = (byte *)piVar10[2];
    } while (uVar5 != uVar2);
    iVar12 = uVar11 + 1;
    if (pbVar6 < pbVar8) goto LAB_00238e7a;
LAB_00238e4e:
    (**(code **)(*piVar10 + 0x28))(piVar10);
joined_r0x00238e14:
    if (iVar12 != 0) {
      return param_1;
    }
  }
LAB_00238d00:
  uVar5 = 4;
LAB_00238d02:
  ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar5);
  return param_1;
}
