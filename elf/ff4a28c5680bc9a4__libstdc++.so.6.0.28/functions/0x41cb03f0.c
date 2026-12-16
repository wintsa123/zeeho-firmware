// 功能：实现 getline<char,std::char_traits<char>,std::allocator<char>>：处理相关业务逻辑；调用 std::getline<char, std::char_traits<char>, std::allocator<char> >、std::getline<char,std::char_traits<char>,std::allocator<char>>、istream::sentry::sentry、string::_M_mutate、memchr，操作全局量 …
// 名称：getline<char,std::char_traits<char>,std::allocator<char>>
// 地址：0x41cb03f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  char *__s;
  int iVar6;
  byte *pbVar7;
  size_t __n;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  sentry local_2c [8];

  uVar5 = (uint)param_3;
  istream::sentry::sentry(local_2c,param_1,true);
  if (local_2c[0] != (sentry)0x0) {
    string::_M_mutate(param_2,0,*(uint *)(*(int *)param_2 + -0xc),0);
    piVar9 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    if ((byte *)piVar9[2] < (byte *)piVar9[3]) {
      uVar1 = (uint)*(byte *)piVar9[2];
    }
    else {
      uVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
    }
    uVar10 = 0;
    do {
      while( true ) {
        if (uVar1 == 0xffffffff) {
          uVar5 = 6;
          if (uVar10 != 0) goto LAB_41cb054a;
          goto LAB_41cb0414;
        }
        if (uVar5 == uVar1) goto LAB_41cb051e;
        __s = (char *)piVar9[2];
        __n = piVar9[3] - (int)__s;
        if ((int)(0x3ffffffc - uVar10) <= piVar9[3] - (int)__s) {
          __n = 0x3ffffffc - uVar10;
        }
        if ((int)__n < 2) break;
        pvVar2 = memchr(__s,uVar5,__n);
        if (pvVar2 != (void *)0x0) {
          __n = (int)pvVar2 - (int)__s;
        }
        string::append(param_2,__s,__n);
        iVar3 = piVar9[2];
        uVar10 = uVar10 + __n;
        uVar1 = iVar3 + __n;
        piVar9[2] = uVar1;
        if (uVar1 < (uint)piVar9[3]) {
          uVar1 = (uint)*(byte *)(iVar3 + __n);
        }
        else {
LAB_41cb0534:
          uVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
        }
        if (0x3ffffffb < uVar10) goto LAB_41cb0514;
      }
      iVar6 = *(int *)param_2;
      iVar3 = *(int *)(iVar6 + -0xc);
      uVar8 = iVar3 + 1;
      if ((*(uint *)(iVar6 + -8) < uVar8) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar6 + -4))) {
        string::reserve(param_2,uVar8);
      }
      *(char *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) = (char)uVar1;
      iVar6 = *(int *)param_2;
      if ((undefined1 *)(iVar6 + -0xc) != string::_Rep::_S_empty_rep_storage) {
        *(uint *)(iVar6 + -0xc) = uVar8;
        *(undefined4 *)(iVar6 + -4) = 0;
        ((undefined1 *)(iVar6 + -0xc))[iVar3 + 0xd] = 0;
      }
      uVar10 = uVar10 + 1;
      pbVar4 = (byte *)piVar9[3];
      if ((byte *)piVar9[2] < pbVar4) {
        pbVar7 = (byte *)piVar9[2] + 1;
        piVar9[2] = (int)pbVar7;
      }
      else {
        iVar3 = (**(code **)(*piVar9 + 0x28))(piVar9);
        if (iVar3 == -1) goto LAB_41cb054a;
        pbVar7 = (byte *)piVar9[2];
        pbVar4 = (byte *)piVar9[3];
      }
      if (pbVar4 <= pbVar7) goto LAB_41cb0534;
      uVar1 = (uint)*pbVar7;
    } while (uVar10 < 0x3ffffffc);
LAB_41cb0514:
    if (uVar1 == 0xffffffff) {
LAB_41cb054a:
      uVar5 = 2;
      goto LAB_41cb0414;
    }
    if (uVar5 == uVar1) {
LAB_41cb051e:
      if ((uint)piVar9[2] < (uint)piVar9[3]) {
        piVar9[2] = piVar9[2] + 1;
      }
      else {
        (**(code **)(*piVar9 + 0x28))(piVar9);
      }
      if (uVar10 != 0xffffffff) {
        return param_1;
      }
    }
  }
  uVar5 = 4;
LAB_41cb0414:
  ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar5);
  return param_1;
}
