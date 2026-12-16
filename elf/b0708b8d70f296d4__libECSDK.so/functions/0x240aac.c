// 功能：实现 _M_insert<true>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert<true>、std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<true>、use_facet<std::ctype<char>>、operator、std::string::reserve，操作全局量 LAB_00240cc0、…
// 名称：_M_insert<true>
// 地址：0x240aac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<true>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char,
   std::string const&) const */

undefined4 *
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<true>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
          char param_6,undefined4 *param_7)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint local_6c;
  char *local_58;
  undefined4 local_44;
  __use_cache<std::__moneypunct_cache<char,true>> a_Stack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  char *local_30;
  int local_2c [2];

  local_44._0_1_ = (char)param_4;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  iVar3 = __use_cache<std::__moneypunct_cache<char,true>>::operator()
                    (a_Stack_3c,(locale *)(param_5 + 0x6c));
  pbVar9 = (byte *)*param_7;
  if (*pbVar9 == *(byte *)(iVar3 + 0x38)) {
    local_58 = *(char **)(iVar3 + 0x24);
    iVar5 = *(int *)(pbVar9 + -0xc);
    local_34 = *(undefined4 *)(iVar3 + 0x34);
    local_6c = *(uint *)(iVar3 + 0x28);
    if (iVar5 == 0) goto LAB_00240cc0;
    pbVar9 = pbVar9 + 1;
  }
  else {
    local_58 = *(char **)(iVar3 + 0x1c);
    iVar5 = *(int *)(pbVar9 + -0xc);
    local_34 = *(undefined4 *)(iVar3 + 0x30);
    local_6c = *(uint *)(iVar3 + 0x20);
  }
  if ((pbVar9 < pbVar9 + iVar5) &&
     (pbVar7 = pbVar9,
     (int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar9 * 2) << 0x14) < 0)) {
    do {
      pbVar7 = pbVar7 + 1;
      if (pbVar7 == pbVar9 + iVar5) break;
    } while ((int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar7 * 2) << 0x14) < 0);
    uVar8 = (int)pbVar7 - (int)pbVar9;
    if (uVar8 != 0) {
      local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      std::string::reserve((string *)&local_30,uVar8 * 2);
      iVar5 = *(int *)(iVar3 + 0x2c);
      uVar10 = uVar8 - iVar5;
      if (0 < (int)uVar10) {
        uVar10 = uVar10 & ~(iVar5 >> 0x20);
        if (iVar5 < 0) {
          uVar10 = uVar8;
        }
        if (*(int *)(iVar3 + 0xc) == 0) {
          std::string::assign((string *)&local_30,(char *)pbVar9,uVar10);
          iVar5 = *(int *)(iVar3 + 0x2c);
        }
        else {
          std::string::_M_replace_aux
                    ((string *)&local_30,0,*(uint *)(local_30 + -0xc),uVar10 << 1,'\0');
          if (-1 < *(int *)(local_30 + -4)) {
            std::string::_M_leak_hard((string *)&local_30);
          }
          pcVar4 = __add_grouping<char>
                             (local_30,*(char *)(iVar3 + 0x12),*(char **)(iVar3 + 8),
                              *(uint *)(iVar3 + 0xc),(char *)pbVar9,(char *)(pbVar9 + uVar10));
          std::string::_M_leak((string *)&local_30);
          std::string::erase((uint)&local_30,(int)pcVar4 - (int)local_30);
          iVar5 = *(int *)(iVar3 + 0x2c);
        }
      }
      if (0 < iVar5) {
        std::string::push_back((string *)&local_30,*(char *)(iVar3 + 0x11));
        if ((int)uVar10 < 0) {
          std::string::append((string *)&local_30,-uVar10,*(char *)(iVar3 + 0x39));
          std::string::append((string *)&local_30,(char *)pbVar9,uVar8);
        }
        else {
          std::string::append((string *)&local_30,(char *)(pbVar9 + uVar10),*(uint *)(iVar3 + 0x2c))
          ;
        }
      }
      uVar8 = *(uint *)(param_5 + 0xc) & 0xb0;
      uVar10 = local_6c + *(int *)(local_30 + -0xc);
      if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
        uVar10 = uVar10 + *(int *)(iVar3 + 0x18);
      }
      local_2c[0] = 0x375b94;
      std::string::reserve((string *)local_2c,uVar10 << 1);
      iVar5 = 0;
      uVar6 = *(uint *)(param_5 + 8);
      bVar1 = uVar10 < uVar6 && uVar8 == 0x10;
      do {
        switch(auStack_38[iVar5 + 4]) {
        case 0:
          if (bVar1) {
LAB_00240ce0:
            std::string::append((string *)local_2c,uVar6 - uVar10,param_6);
          }
          break;
        case 1:
          if (bVar1) goto LAB_00240ce0;
          std::string::push_back((string *)local_2c,param_6);
          break;
        case 2:
          if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
            std::string::append((string *)local_2c,*(char **)(iVar3 + 0x14),*(uint *)(iVar3 + 0x18))
            ;
          }
          break;
        case 3:
          if (local_6c != 0) {
            std::string::push_back((string *)local_2c,*local_58);
          }
          break;
        case 4:
          std::string::append((string *)local_2c,(string *)&local_30);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 4);
      if (1 < local_6c) {
        std::string::append((string *)local_2c,local_58 + 1,local_6c - 1);
      }
      uVar10 = *(uint *)(local_2c[0] + -0xc);
      if (uVar10 < uVar6) {
        if (uVar8 == 0x20) {
          std::string::append((string *)local_2c,uVar6 - uVar10,param_6);
          uVar10 = uVar6;
        }
        else {
          std::string::_M_replace_aux((string *)local_2c,0,0,uVar6 - uVar10,param_6);
          uVar10 = uVar6;
        }
      }
      if (((char)local_44 == '\0') &&
         (uVar8 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar10), uVar10 != uVar8)) {
        local_44._0_1_ = '\x01';
      }
      if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        FUN_0023d44c((undefined1 *)(local_2c[0] + -0xc),auStack_38);
      }
      if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
        FUN_0023d44c(local_30 + -0xc,auStack_38);
      }
    }
  }
LAB_00240cc0:
  local_44._1_3_ = (undefined3)((uint)param_4 >> 8);
  *param_1 = param_3;
  param_1[1] = local_44;
  *(undefined4 *)(param_5 + 8) = 0;
  return param_1;
}
