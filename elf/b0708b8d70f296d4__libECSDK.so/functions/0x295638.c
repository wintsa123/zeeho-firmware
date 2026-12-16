// 功能：实现 _M_initialize_moneypunct：初始化、分配或创建对象并建立所需关联；调用 operator_new、__nl_langinfo_l、strlen、operator_new__、memcpy，操作全局量 PTR____moneypunct_cache_00326520、DAT_002ee2d0，根据条件分支处理，包含循环遍历。
// 名称：_M_initialize_moneypunct
// 地址：0x295638
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::_M_initialize_moneypunct(__locale_struct*, char const*) */

void std::__cxx11::moneypunct<char,false>::_M_initialize_moneypunct
               (__locale_struct *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  __locale_data *p_Var4;
  char *pcVar5;
  char *__s;
  char *__s_00;
  char *__s_01;
  char *pcVar6;
  size_t sVar7;
  undefined4 uVar8;
  void *pvVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;

  if (param_1->__locales[2] == (__locale_data *)0x0) {
    p_Var4 = operator_new(0x44);
    *(undefined4 *)(p_Var4 + 4) = 0;
    *(undefined4 *)(p_Var4 + 8) = 0;
    *(undefined4 *)(p_Var4 + 0xc) = 0;
    p_Var4[0x10] = (__locale_data)0x0;
    p_Var4[0x11] = (__locale_data)0x0;
    *(undefined ***)p_Var4 = &PTR____moneypunct_cache_00326520;
    p_Var4[0x12] = (__locale_data)0x0;
    *(undefined4 *)(p_Var4 + 0x14) = 0;
    *(undefined4 *)(p_Var4 + 0x18) = 0;
    *(undefined4 *)(p_Var4 + 0x1c) = 0;
    *(undefined4 *)(p_Var4 + 0x20) = 0;
    *(undefined4 *)(p_Var4 + 0x24) = 0;
    *(undefined4 *)(p_Var4 + 0x28) = 0;
    *(undefined4 *)(p_Var4 + 0x2c) = 0;
    *(undefined4 *)(p_Var4 + 0x30) = 0;
    *(undefined4 *)(p_Var4 + 0x34) = 0;
    p_Var4[0x43] = (__locale_data)0x0;
    param_1->__locales[2] = p_Var4;
  }
  if (param_2 == (char *)0x0) {
    param_1->__locales[2][0x11] = (__locale_data)0x2e;
    param_1->__locales[2][0x12] = (__locale_data)0x2c;
    *(char **)(param_1->__locales[2] + 8) = "";
    *(undefined4 *)(param_1->__locales[2] + 0xc) = 0;
    param_1->__locales[2][0x10] = (__locale_data)0x0;
    *(char **)(param_1->__locales[2] + 0x14) = "";
    *(undefined4 *)(param_1->__locales[2] + 0x18) = 0;
    *(char **)(param_1->__locales[2] + 0x1c) = "";
    *(undefined4 *)(param_1->__locales[2] + 0x20) = 0;
    *(char **)(param_1->__locales[2] + 0x24) = "";
    *(undefined4 *)(param_1->__locales[2] + 0x28) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x2c) = 0;
    *(undefined4 *)(param_1->__locales[2] + 0x30) = 0x4000302;
    *(undefined4 *)(param_1->__locales[2] + 0x34) = 0x4000302;
    p_Var4 = (__locale_data *)(money_base::_S_atoms + -1);
    iVar11 = 0;
    do {
      p_Var4 = p_Var4 + 1;
      iVar12 = iVar11 + 1;
      param_1->__locales[2][iVar11 + 0x38] = *p_Var4;
      iVar11 = iVar12;
    } while (iVar12 != 0xb);
    return;
  }
  p_Var4 = (__locale_data *)__nl_langinfo_l(0x40002,param_2);
  param_1->__locales[2][0x11] = *p_Var4;
  p_Var4 = (__locale_data *)__nl_langinfo_l(0x40003,param_2);
  param_1->__locales[2][0x12] = *p_Var4;
  if (param_1->__locales[2][0x11] == (__locale_data)0x0) {
    *(undefined4 *)(param_1->__locales[2] + 0x2c) = 0;
    param_1->__locales[2][0x11] = (__locale_data)0x2e;
  }
  else {
    pbVar10 = (byte *)__nl_langinfo_l(0x40008,param_2);
    *(uint *)(param_1->__locales[2] + 0x2c) = (uint)*pbVar10;
  }
  pcVar5 = (char *)__nl_langinfo_l(0x40004,param_2);
  __s = (char *)__nl_langinfo_l(0x40005,param_2);
  __s_00 = (char *)__nl_langinfo_l(0x40006,param_2);
  __s_01 = (char *)__nl_langinfo_l(0x40001,param_2);
  pcVar6 = (char *)__nl_langinfo_l(0x4000e,param_2);
  p_Var4 = param_1->__locales[2];
  cVar1 = *pcVar6;
  if (p_Var4[0x12] == (__locale_data)0x0) {
    *(char **)(p_Var4 + 8) = "";
    *(undefined4 *)(param_1->__locales[2] + 0xc) = 0;
    param_1->__locales[2][0x10] = (__locale_data)0x0;
    param_1->__locales[2][0x12] = (__locale_data)0x2c;
    sVar7 = strlen(__s);
  }
  else {
    sVar7 = strlen(pcVar5);
    if (sVar7 == 0) {
      *(char **)(p_Var4 + 8) = "";
      param_1->__locales[2][0x10] = (__locale_data)0x0;
    }
    else {
      pvVar9 = operator_new__(sVar7 + 1);
      memcpy(pvVar9,pcVar5,sVar7 + 1);
      *(void **)(param_1->__locales[2] + 8) = pvVar9;
    }
    *(size_t *)(param_1->__locales[2] + 0xc) = sVar7;
    sVar7 = strlen(__s);
  }
  if (sVar7 == 0) {
    *(char **)(param_1->__locales[2] + 0x1c) = "";
  }
  else {
    pvVar9 = operator_new__(sVar7 + 1);
    memcpy(pvVar9,__s,sVar7 + 1);
    *(void **)(param_1->__locales[2] + 0x1c) = pvVar9;
  }
  *(size_t *)(param_1->__locales[2] + 0x20) = sVar7;
  if (cVar1 == '\0') {
    *(undefined **)(param_1->__locales[2] + 0x24) = &DAT_002ee2d0;
    *(undefined4 *)(param_1->__locales[2] + 0x28) = 2;
    sVar7 = strlen(__s_01);
  }
  else {
    sVar7 = strlen(__s_00);
    if (sVar7 == 0) {
      *(char **)(param_1->__locales[2] + 0x24) = "";
    }
    else {
      pvVar9 = operator_new__(sVar7 + 1);
      memcpy(pvVar9,__s_00,sVar7 + 1);
      *(void **)(param_1->__locales[2] + 0x24) = pvVar9;
    }
    *(size_t *)(param_1->__locales[2] + 0x28) = sVar7;
    sVar7 = strlen(__s_01);
  }
  if (sVar7 == 0) {
    *(char **)(param_1->__locales[2] + 0x14) = "";
  }
  else {
    pvVar9 = operator_new__(sVar7 + 1);
    pvVar9 = memcpy(pvVar9,__s_01,sVar7 + 1);
    *(void **)(param_1->__locales[2] + 0x14) = pvVar9;
  }
  *(size_t *)(param_1->__locales[2] + 0x18) = sVar7;
  pcVar5 = (char *)__nl_langinfo_l(0x40009,param_2);
  cVar2 = *pcVar5;
  pcVar5 = (char *)__nl_langinfo_l(0x4000a,param_2);
  cVar3 = *pcVar5;
  pcVar5 = (char *)__nl_langinfo_l(0x4000d,param_2);
  p_Var4 = param_1->__locales[2];
  uVar8 = money_base::_S_construct_pattern(cVar2,cVar3,*pcVar5);
  *(undefined4 *)(p_Var4 + 0x30) = uVar8;
  pcVar5 = (char *)__nl_langinfo_l(0x4000b,param_2);
  cVar2 = *pcVar5;
  pcVar5 = (char *)__nl_langinfo_l(0x4000c,param_2);
  p_Var4 = param_1->__locales[2];
  uVar8 = money_base::_S_construct_pattern(cVar2,*pcVar5,cVar1);
  *(undefined4 *)(p_Var4 + 0x34) = uVar8;
  return;
}
