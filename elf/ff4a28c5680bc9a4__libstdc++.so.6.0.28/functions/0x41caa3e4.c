// 功能：实现 name[abi:cxx11]：处理相关业务逻辑；调用 std::locale::name_abi_cxx11_、__cxx11::string::_M_replace_aux、strcmp、__cxx11::string::reserve、strlen，使用字符串 "LC_CTYPE"，并访问全局量 DAT_41d62de0，根据条件分支处理。
// 名称：name[abi:cxx11]
// 地址：0x41caa3e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::name[abi:cxx11]() const */

void std::locale::name_abi_cxx11_(void)

{
  string *in_r0;
  size_t sVar1;
  int *in_r1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  string *psVar5;
  char *__s1;
  char *__s2;
  char *pcVar6;
  string *psVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  in_r0[8] = (string)0x0;
  psVar7 = in_r0 + 8;
  iVar3 = *in_r1;
  *(string **)in_r0 = psVar7;
  *(undefined4 *)(in_r0 + 4) = 0;
  puVar4 = *(undefined4 **)(iVar3 + 0x10);
  pcVar6 = (char *)*puVar4;
  if (pcVar6 == (char *)0x0) {
    __cxx11::string::_M_replace_aux(in_r0,0,0,1,'*');
    return;
  }
  if (puVar4[1] != 0) {
    uVar9 = 0;
    __s1 = pcVar6;
    do {
      puVar4 = puVar4 + 1;
      __s2 = (char *)*puVar4;
      uVar9 = uVar9 + 1;
      iVar3 = strcmp(__s1,__s2);
      bVar10 = uVar9 == 10;
      if (uVar9 < 0xb) {
        bVar10 = iVar3 == 0;
      }
      __s1 = __s2;
    } while (bVar10);
    if (iVar3 != 0) {
      __cxx11::string::reserve(in_r0,0x80);
      puVar4 = &DAT_41d62de0;
      sVar1 = strlen("LC_CTYPE");
      if (0x3fffffffU - *(int *)(in_r0 + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append(in_r0,"LC_CTYPE",sVar1);
      psVar5 = *(string **)in_r0;
      uVar8 = *(uint *)(in_r0 + 4);
      uVar9 = uVar8 + 1;
      if (psVar7 == psVar5) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = *(uint *)(in_r0 + 8);
      }
      if (uVar2 < uVar9) {
        __cxx11::string::_M_mutate(in_r0,uVar8,0,(char *)0x0,1);
        psVar5 = *(string **)in_r0;
      }
      psVar5[uVar8] = (string)0x3d;
      *(uint *)(in_r0 + 4) = uVar9;
      *(undefined1 *)(*(int *)in_r0 + uVar9) = 0;
      pcVar6 = (char *)**(undefined4 **)(*in_r1 + 0x10);
      sVar1 = strlen(pcVar6);
      if (0x3fffffffU - *(int *)(in_r0 + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append(in_r0,pcVar6,sVar1);
      iVar3 = 4;
      while( true ) {
        psVar5 = *(string **)in_r0;
        uVar8 = *(uint *)(in_r0 + 4);
        uVar9 = uVar8 + 1;
        if (psVar7 == psVar5) {
          uVar2 = 0xf;
        }
        else {
          uVar2 = *(uint *)(in_r0 + 8);
        }
        if (uVar2 < uVar9) {
          __cxx11::string::_M_mutate(in_r0,uVar8,0,(char *)0x0,1);
          psVar5 = *(string **)in_r0;
        }
        psVar5[uVar8] = (string)0x3b;
        *(uint *)(in_r0 + 4) = uVar9;
        *(undefined1 *)(*(int *)in_r0 + uVar9) = 0;
        puVar4 = puVar4 + 1;
        pcVar6 = (char *)*puVar4;
        sVar1 = strlen(pcVar6);
        if (0x3fffffffU - *(int *)(in_r0 + 4) < sVar1) break;
        __cxx11::string::_M_append(in_r0,pcVar6,sVar1);
        psVar5 = *(string **)in_r0;
        uVar8 = *(uint *)(in_r0 + 4);
        uVar9 = uVar8 + 1;
        if (psVar7 == psVar5) {
          uVar2 = 0xf;
        }
        else {
          uVar2 = *(uint *)(in_r0 + 8);
        }
        if (uVar2 < uVar9) {
          __cxx11::string::_M_mutate(in_r0,uVar8,0,(char *)0x0,1);
          psVar5 = *(string **)in_r0;
        }
        psVar5[uVar8] = (string)0x3d;
        *(uint *)(in_r0 + 4) = uVar9;
        *(undefined1 *)(*(int *)in_r0 + uVar9) = 0;
        pcVar6 = *(char **)(*(int *)(*in_r1 + 0x10) + iVar3);
        sVar1 = strlen(pcVar6);
        if (0x3fffffffU - *(int *)(in_r0 + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append(in_r0,pcVar6,sVar1);
        iVar3 = iVar3 + 4;
        if (iVar3 == 0x30) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
  }
  sVar1 = strlen(pcVar6);
  __cxx11::string::_M_replace(in_r0,0,0,pcVar6,sVar1);
  return;
}
