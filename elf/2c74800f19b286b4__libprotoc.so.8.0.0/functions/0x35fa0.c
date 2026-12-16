// 功能：实现 _INIT_5：初始化全局对象并登记析构回调；调用 strlen、std::__cxx11::string::_M_construct<char_const*>、__aeabi_uidivmod、memcmp、operator_new，使用字符串 "and"，并访问全局量 DAT_000a0450，根据条件分支处理。
// 名称：_INIT_5
// 地址：0x35fa0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _INIT_5(void)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *__s;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  char *pcVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 **ppuVar8;
  undefined4 **extraout_r3;
  int *piVar9;
  char *__s_00;
  int iVar10;
  int *piVar11;
  uint *__s1;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *local_74;
  undefined4 **local_58;
  char local_48 [4];
  uint local_44;
  uint *local_40;
  size_t local_3c;
  uint local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  local_74 = (undefined4 *)&DAT_000a0450;
  DAT_000a1b4c = 0x3f800000;
  local_58 = &DAT_000a1b44;
  DAT_000a1b3c = &DAT_000a1b54;
  DAT_000a1b40 = 1;
  DAT_000a1b44 = (undefined4 *)0x0;
  __s_00 = "and";
  DAT_000a1b48 = 0;
  DAT_000a1b50 = 0;
  DAT_000a1b54 = 0;
  do {
    pcVar4 = (char *)0xffffffff;
    local_40 = &local_38;
    if (__s_00 != (char *)0x0) {
      sVar3 = strlen(__s_00);
      pcVar4 = __s_00 + sVar3;
    }
    std::__cxx11::string::_M_construct<char_const*>(&local_40,__s_00,pcVar4,0);
    __s1 = local_40;
    uVar1 = DAT_000a1b40;
    uVar7 = (uint)(byte)*local_40;
    if (uVar7 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      puVar5 = local_40;
      do {
        iVar10 = iVar10 * 5 + uVar7;
        puVar5 = (uint *)((int)puVar5 + 1);
        uVar7 = (uint)*(byte *)puVar5;
      } while (uVar7 != 0);
    }
    __aeabi_uidivmod(iVar10,DAT_000a1b40);
    sVar3 = local_3c;
    piVar12 = (int *)DAT_000a1b3c[extraout_r1];
    if (piVar12 != (int *)0x0) {
      iVar13 = ((int *)*piVar12)[7];
      piVar9 = (int *)*piVar12;
      while (((iVar10 != iVar13 || (sVar3 != piVar9[2])) ||
             ((sVar3 != 0 && (iVar13 = memcmp(__s1,(void *)piVar9[1],sVar3), iVar13 != 0))))) {
        piVar11 = (int *)*piVar9;
        if (piVar11 == (int *)0x0) goto LAB_000360e6;
        iVar13 = piVar11[7];
        __aeabi_uidivmod(iVar13,uVar1);
        if (extraout_r1 != extraout_r1_00) goto LAB_000360e6;
        piVar12 = piVar9;
        piVar9 = piVar11;
      }
      if (*piVar12 != 0) goto LAB_000360c2;
    }
LAB_000360e6:
    piVar12 = operator_new(0x20);
    *piVar12 = 0;
    piVar12[1] = (int)(piVar12 + 3);
    if (local_40 == &local_38) {
      piVar12[3] = local_38;
      piVar12[4] = iStack_34;
      piVar12[5] = iStack_30;
      piVar12[6] = iStack_2c;
    }
    else {
      piVar12[1] = (int)local_40;
      piVar12[3] = local_38;
    }
    uVar1 = DAT_000a1b40;
    uVar16 = 1;
    piVar12[2] = local_3c;
    local_3c = 0;
    local_38 = local_38 & 0xffffff00;
    local_40 = &local_38;
    std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_48,0xa1b4c,uVar1);
    uVar1 = local_44;
    __s = DAT_000a1b3c;
    if (local_48[0] == '\0') {
      puVar6 = DAT_000a1b3c + extraout_r1;
      piVar9 = (int *)DAT_000a1b3c[extraout_r1];
      piVar12[7] = iVar10;
      puVar14 = DAT_000a1b44;
      iVar10 = extraout_r1;
    }
    else {
      if (local_44 == 1) {
        __s = &DAT_000a1b54;
        DAT_000a1b54 = 0;
      }
      else {
        if (0x1fffffff < local_44) {
          std::__throw_bad_alloc();
          if (local_40 != &local_38) {
            operator_delete(local_40);
          }
          std::
          _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
          ::~_Hashtable((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                         *)&DAT_000a1b3c);
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        uVar7 = local_44 << 2;
        __s = operator_new(uVar7);
        memset(__s,0,uVar7);
      }
      puVar14 = DAT_000a1b44;
      puVar6 = (undefined4 *)0x0;
      ppuVar8 = &DAT_000a1b3c;
      DAT_000a1b44 = (undefined4 *)0x0;
      if (puVar14 != (undefined4 *)0x0) {
        iVar13 = 0;
        while( true ) {
          __aeabi_uidivmod(puVar14[7],uVar1,puVar6,ppuVar8,uVar16);
          puVar15 = (undefined4 *)*puVar14;
          if ((undefined4 *)__s[extraout_r1_01] == (undefined4 *)0x0) {
            *puVar14 = DAT_000a1b44;
            DAT_000a1b44 = puVar14;
            __s[extraout_r1_01] = &DAT_000a1b44;
            puVar6 = (undefined4 *)*puVar14;
            iVar2 = extraout_r1_01;
            ppuVar8 = local_58;
            if (puVar6 != (undefined4 *)0x0) {
              __s[iVar13] = puVar14;
              iVar2 = extraout_r1_01;
            }
          }
          else {
            *puVar14 = *(undefined4 *)__s[extraout_r1_01];
            puVar6 = (undefined4 *)__s[extraout_r1_01];
            *puVar6 = puVar14;
            iVar2 = iVar13;
            ppuVar8 = extraout_r3;
          }
          iVar13 = iVar2;
          if (puVar15 == (undefined4 *)0x0) break;
          puVar14 = puVar15;
        }
      }
      if (DAT_000a1b3c != &DAT_000a1b54) {
        operator_delete(DAT_000a1b3c);
      }
      DAT_000a1b40 = uVar1;
      DAT_000a1b3c = __s;
      __aeabi_uidivmod(iVar10,uVar1);
      puVar6 = __s + extraout_r1_02;
      piVar9 = (int *)__s[extraout_r1_02];
      piVar12[7] = iVar10;
      puVar14 = DAT_000a1b44;
      iVar10 = extraout_r1_02;
    }
    if (piVar9 == (int *)0x0) {
      DAT_000a1b44 = piVar12;
      *piVar12 = (int)puVar14;
      if (puVar14 != (undefined4 *)0x0) {
        __aeabi_uidivmod(puVar14[7],DAT_000a1b40,&DAT_000a1b3c,puVar14,uVar16);
        __s[extraout_r1_03] = piVar12;
      }
      *puVar6 = &DAT_000a1b44;
    }
    else {
      DAT_000a1b44 = puVar14;
      *piVar12 = *piVar9;
      *(int **)__s[iVar10] = piVar12;
    }
    DAT_000a1b48 = DAT_000a1b48 + 1;
    __s1 = local_40;
LAB_000360c2:
    if (__s1 != &local_38) {
      operator_delete(__s1);
    }
    if (local_74 == (undefined4 *)&DAT_000a0570) {
      __aeabi_atexit(&DAT_000a1b3c,
                     google::protobuf::
                     hash_set<std::__cxx11::string,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
                     ::~hash_set,&DAT_000a1a70);
      return;
    }
    local_74 = local_74 + 1;
    __s_00 = (char *)*local_74;
  } while( true );
}
