// 功能：实现 _M_extract_via_format：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、use_facet<std::ctype<wchar_t>>、wcslen、equal、_M_months，使用字符串 "%H:%M:%S"，并访问全局量 DAT_002eba55，按多分支选择处理路径。
// 名称：_M_extract_via_format
// 地址：0x276a4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_via_format(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_via_format
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7,uint *param_8,uint *param_9,
          wchar_t *param_10)

{
  wchar_t *__s;
  uint uVar1;
  __timepunct *this;
  ctype *pcVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  wchar_t wVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  wchar_t **ppwVar12;
  locale *plVar13;
  wchar_t wVar14;
  uint uVar15;
  undefined4 uVar16;
  char *local_98;
  char *local_88;
  undefined *local_84;
  char *local_80;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_60;
  uint local_5c;
  wchar_t *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;

  __s = param_10;
  plVar13 = (locale *)(param_7 + 0x6c);
  local_68 = param_3;
  uStack_64 = param_4;
  this = use_facet<std::__timepunct<wchar_t>>(plVar13);
  pcVar2 = use_facet<std::ctype<wchar_t>>(plVar13);
  local_88 = "%H:%M:%S";
  local_98 = "%m/%d/%y";
  sVar3 = wcslen(__s);
  local_60 = 0;
  local_80 = "%H:%M";
  local_84 = &DAT_002eba55;
  uVar15 = 0;
LAB_00276ab0:
  uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                     (istreambuf_iterator *)&param_5);
  uVar1 = local_60;
  if (uVar15 < sVar3) {
    uVar4 = (uVar4 ^ 1) & 1;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    if (uVar15 == sVar3 && local_60 == 0) goto LAB_00276bc4;
LAB_00276bb8:
    *param_8 = *param_8 | 4;
LAB_00276bc4:
    *param_1 = local_68;
    param_1[1] = uStack_64;
    return param_1;
  }
  if (local_60 != 0) goto LAB_00276bb8;
  uVar4 = uVar15 + 1;
  iVar5 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,__s[uVar15],0);
  if (iVar5 != 0x25) goto code_r0x00276aee;
  iVar5 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,__s[uVar15 + 1],0);
  local_5c = uVar1;
  if (iVar5 == 0x4f || iVar5 == 0x45) {
    uVar4 = uVar15 + 2;
    iVar5 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,__s[uVar15 + 2],0);
  }
  switch(iVar5) {
  case 0x41:
    iVar5 = *(int *)(this + 8);
    local_58 = *(wchar_t **)(iVar5 + 0x2c);
    local_54 = *(undefined4 *)(iVar5 + 0x30);
    local_50 = *(undefined4 *)(iVar5 + 0x34);
    local_4c = *(undefined4 *)(iVar5 + 0x38);
    local_48 = *(undefined4 *)(iVar5 + 0x3c);
    local_44 = *(undefined4 *)(iVar5 + 0x40);
    local_40 = *(undefined4 *)(iVar5 + 0x44);
    goto LAB_00276c40;
  case 0x42:
    __timepunct<wchar_t>::_M_months((__timepunct<wchar_t> *)this,&local_58);
    goto LAB_00276c86;
  case 0x43:
  case 0x59:
  case 0x79:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,0,9999,4,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      if ((int)local_5c < 0) {
        uVar15 = local_5c + 100;
      }
      else {
        uVar15 = local_5c - 0x76c;
      }
      param_9[5] = uVar15;
    }
    break;
  case 0x44:
    iVar5 = *(int *)pcVar2;
    pcVar10 = local_98;
    puVar11 = &DAT_002eba41;
    goto LAB_00276d22;
  default:
    goto switchD_00276b38_caseD_45;
  case 0x48:
    uVar16 = 0x17;
    uVar7 = 0;
    goto LAB_00276d5e;
  case 0x49:
    uVar16 = 0xc;
    uVar7 = 1;
LAB_00276d5e:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,uVar7,uVar16,2,
                   param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[2] = local_5c;
    }
    break;
  case 0x4d:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,0,0x3b,2,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[1] = local_5c;
    }
    break;
  case 0x52:
    iVar5 = *(int *)pcVar2;
    pcVar10 = local_80;
    puVar11 = &DAT_002eba4a;
    goto LAB_00276d22;
  case 0x53:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,0,0x3c,2,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      *param_9 = local_5c;
    }
    break;
  case 0x54:
    iVar5 = *(int *)pcVar2;
    pcVar10 = local_88;
    puVar11 = local_84;
LAB_00276d22:
    ppwVar12 = &local_58;
    (**(code **)(iVar5 + 0x2c))(pcVar2,pcVar10,puVar11,ppwVar12);
    goto LAB_00276bf6;
  case 0x58:
    ppwVar12 = *(wchar_t ***)(*(int *)(this + 8) + 0x10);
    goto LAB_00276bf6;
  case 0x5a:
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x100,uVar7);
    if (iVar5 == 0) goto switchD_00276b38_caseD_45;
    _M_extract_name(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_58,
                    &__timepunct_cache<wchar_t>::_S_timezones,0xe,param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                       (istreambuf_iterator *)&param_5);
    if (((iVar5 == 0) && (local_60 == 0)) && (local_58 == (wchar_t *)0x0)) {
      iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
      iVar9 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x2d);
      if (iVar5 != iVar9) {
        iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
        iVar9 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x2b);
        if (iVar5 != iVar9) break;
      }
      _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_58,0,0x17,2,param_7
                     ,&local_60);
      local_68 = local_70;
      uStack_64 = uStack_6c;
      _M_extract_num(&local_70,param_2,local_70,uStack_6c,param_5,param_6,&local_58,0,0x3b,2,param_7
                     ,&local_60);
      local_68 = local_70;
      uStack_64 = uStack_6c;
    }
    break;
  case 0x61:
    iVar5 = *(int *)(this + 8);
    local_58 = *(wchar_t **)(iVar5 + 0x48);
    local_54 = *(undefined4 *)(iVar5 + 0x4c);
    local_50 = *(undefined4 *)(iVar5 + 0x50);
    local_4c = *(undefined4 *)(iVar5 + 0x54);
    local_48 = *(undefined4 *)(iVar5 + 0x58);
    local_44 = *(undefined4 *)(iVar5 + 0x5c);
    local_40 = *(undefined4 *)(iVar5 + 0x60);
LAB_00276c40:
    _M_extract_name(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,&local_58,7,
                    param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[6] = local_5c;
    }
    break;
  case 0x62:
  case 0x68:
    __timepunct<wchar_t>::_M_months_abbreviated((__timepunct<wchar_t> *)this,&local_58);
LAB_00276c86:
    _M_extract_name(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,&local_58,0xc,
                    param_7,&local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c;
    }
    break;
  case 99:
    ppwVar12 = *(wchar_t ***)(*(int *)(this + 8) + 0x18);
    goto LAB_00276bf6;
  case 100:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,1,0x1f,2,param_7,
                   &local_60);
    goto joined_r0x00276f68;
  case 0x65:
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar2 + 8))(pcVar2,0x2000,uVar7);
    if (iVar5 == 0) {
      _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,10,0x1f,2,
                     param_7,&local_60);
    }
    else {
      puVar8 = (undefined4 *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
      _M_extract_num(&local_70,param_2,*puVar8,puVar8[1],param_5,param_6,&local_5c,1,9,1,param_7,
                     &local_60);
    }
joined_r0x00276f68:
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[3] = local_5c;
    }
    break;
  case 0x6d:
    _M_extract_num(&local_70,param_2,local_68,uStack_64,param_5,param_6,&local_5c,1,0xc,2,param_7,
                   &local_60);
    local_68 = local_70;
    uStack_64 = uStack_6c;
    if (local_60 == 0) {
      param_9[4] = local_5c - 1;
    }
    break;
  case 0x6e:
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,uVar7,0);
    if (iVar5 != 10) goto switchD_00276b38_caseD_45;
LAB_00276f86:
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    break;
  case 0x74:
    uVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
    iVar5 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,uVar7,0);
    if (iVar5 == 9) goto LAB_00276f86;
    goto switchD_00276b38_caseD_45;
  case 0x78:
    ppwVar12 = *(wchar_t ***)(*(int *)(this + 8) + 8);
LAB_00276bf6:
    _M_extract_via_format
              (&local_70,param_2,local_68,uStack_64,param_5,param_6,param_7,&local_60,param_9,
               ppwVar12);
    local_68 = local_70;
    uStack_64 = uStack_6c;
  }
LAB_00276c14:
  uVar15 = uVar4 + 1;
  goto LAB_00276ab0;
code_r0x00276aee:
  wVar14 = __s[uVar15];
  wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
  uVar15 = uVar4;
  if (wVar14 == wVar6) {
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
  }
  else {
    local_60 = local_60 | 4;
  }
  goto LAB_00276ab0;
switchD_00276b38_caseD_45:
  local_60 = local_60 | 4;
  goto LAB_00276c14;
}
