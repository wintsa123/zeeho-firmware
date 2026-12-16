// 功能：实现 _M_range_insert_aux<std::filesystem::path::iterator>：设置、写入或发送数据；调用 _M_new_elements_at_front、std::string::string、filesystem::path::_List::_List、_M_insert_aux<std::filesystem::path::iterator>、_M_new_elements_at_back，操作全局量 LAB_41d32c5c、LAB_41d32cf2，根据条件分支处理…
// 名称：_M_range_insert_aux<std::filesystem::path::iterator>
// 地址：0x41d32c14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::deque<std::filesystem::path, std::allocator<std::filesystem::path>
   >::_M_range_insert_aux<std::filesystem::path::iterator>(std::_Deque_iterator<std::filesystem::path,
   std::filesystem::path&, std::filesystem::path*>, std::filesystem::path::iterator,
   std::filesystem::path::iterator, std::forward_iterator_tag) */

void std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::
     _M_range_insert_aux<std::filesystem::path::iterator>
               (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *param_1,
               int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,string *param_6,
               string *param_7,uint param_8,string *param_9,string *param_10,uint param_11)

{
  string *psVar1;
  uint uVar2;
  uint uVar3;
  string *psVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  string *psVar9;
  int *piVar10;
  uint uVar11;
  int *local_a4;
  string *local_a0;
  int local_9c;
  string *local_98;
  int local_94;

  uVar2 = param_11 & 0xff;
  uVar11 = *(uint *)(param_6 + 4) & 3;
  uVar7 = param_8 & 0xff;
  if ((*(uint *)(param_6 + 4) & 3) == 0) {
    uVar8 = ((int)param_10 - (int)param_7 >> 2) * -0x55555555;
LAB_41d32c5c:
    iVar5 = *(int *)(param_1 + 8);
joined_r0x41d32cbe:
    if (iVar5 == param_2) {
      local_9c = *(int *)(param_1 + 0xc);
      uVar3 = param_2 - local_9c >> 3;
      if (uVar3 < uVar8) {
        _M_new_elements_at_front(param_1,uVar8 - uVar3);
        iVar5 = *(int *)(param_1 + 8);
        local_9c = *(int *)(param_1 + 0xc);
        uVar11 = *(uint *)(param_6 + 4) & 3;
        uVar3 = (iVar5 - local_9c >> 3) - uVar8;
      }
      else {
        uVar3 = uVar3 - uVar8;
      }
LAB_41d32cf2:
      local_a0 = *(string **)(param_1 + 0x10);
      local_a4 = *(int **)(param_1 + 0x14);
      if ((int)uVar3 < 0) {
        uVar8 = ~(~uVar3 >> 6);
      }
      else {
        if ((int)uVar3 < 0x40) {
          local_98 = (string *)(iVar5 + uVar8 * -8);
          goto LAB_41d32d10;
        }
        uVar8 = (int)uVar3 >> 6;
      }
      local_a4 = local_a4 + uVar8;
      local_9c = *local_a4;
      local_98 = (string *)(local_9c + (uVar3 + uVar8 * -0x40) * 8);
      local_a0 = (string *)(local_9c + 0x200);
LAB_41d32d10:
      psVar1 = local_98;
      psVar4 = local_a0;
      piVar10 = local_a4;
LAB_41d32d3a:
      if (param_6 == param_9) goto LAB_41d32d84;
LAB_41d32d40:
      if (uVar11 == 0) goto LAB_41d32f02;
      do {
        psVar9 = param_6;
        while( true ) {
          std::string::string(psVar1,psVar9);
          filesystem::path::_List::_List((_List *)(psVar1 + 4),(_List *)(psVar9 + 4));
          uVar11 = *(uint *)(param_6 + 4) & 3;
          if ((*(uint *)(param_6 + 4) & 3) == 0) {
            param_7 = param_7 + 0xc;
          }
          else {
            uVar7 = 1;
          }
          psVar1 = psVar1 + 8;
          if (psVar1 != psVar4) goto LAB_41d32d3a;
          piVar10 = piVar10 + 1;
          psVar1 = (string *)*piVar10;
          psVar4 = psVar1 + 0x200;
          if (param_6 != param_9) goto LAB_41d32d40;
LAB_41d32d84:
          if (uVar11 != 0) break;
          if (param_7 == param_10) goto LAB_41d32d90;
LAB_41d32f02:
          psVar9 = param_7;
        }
        if (uVar2 == uVar7) {
LAB_41d32d90:
          *(string **)(param_1 + 8) = local_98;
          *(int *)(param_1 + 0xc) = local_9c;
          *(string **)(param_1 + 0x10) = local_a0;
          *(int **)(param_1 + 0x14) = local_a4;
          return;
        }
      } while( true );
    }
    local_94 = *(int *)(param_1 + 0x18);
    if (param_2 != local_94) {
LAB_41d32c6a:
      _M_insert_aux<std::filesystem::path::iterator>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,uVar8);
      return;
    }
    local_a0 = *(string **)(param_1 + 0x20);
    uVar3 = ((int)local_a0 - local_94 >> 3) - 1;
    if (uVar3 < uVar8) {
      _M_new_elements_at_back(param_1,uVar8 - uVar3);
      local_a0 = *(string **)(param_1 + 0x20);
      local_94 = *(int *)(param_1 + 0x18);
      uVar11 = *(uint *)(param_6 + 4) & 3;
    }
  }
  else {
    if (uVar7 != uVar2) {
      uVar8 = 1;
      if (uVar7 == 0) goto LAB_41d32c5c;
      iVar5 = *(int *)(param_1 + 8);
      uVar8 = 0xffffffff;
      goto joined_r0x41d32cbe;
    }
    iVar5 = *(int *)(param_1 + 8);
    if (param_2 == iVar5) {
      local_9c = *(int *)(param_1 + 0xc);
      uVar8 = 0;
      uVar3 = iVar5 - local_9c >> 3;
      goto LAB_41d32cf2;
    }
    local_94 = *(int *)(param_1 + 0x18);
    if (param_2 != local_94) {
      uVar8 = 0;
      goto LAB_41d32c6a;
    }
    local_a0 = *(string **)(param_1 + 0x20);
    uVar8 = 0;
  }
  local_9c = *(int *)(param_1 + 0x1c);
  local_a4 = *(int **)(param_1 + 0x24);
  uVar3 = uVar8 + (local_94 - local_9c >> 3);
  if ((int)uVar3 < 0) {
    uVar8 = ~(~uVar3 >> 6);
  }
  else {
    if ((int)uVar3 < 0x40) {
      local_94 = local_94 + uVar8 * 8;
      goto LAB_41d32dd8;
    }
    uVar8 = (int)uVar3 >> 6;
  }
  local_a4 = local_a4 + uVar8;
  local_9c = *local_a4;
  local_94 = local_9c + (uVar3 + uVar8 * -0x40) * 8;
  local_a0 = (string *)(local_9c + 0x200);
LAB_41d32dd8:
  psVar1 = *(string **)(param_1 + 0x18);
  psVar4 = *(string **)(param_1 + 0x20);
  puVar6 = *(undefined4 **)(param_1 + 0x24);
LAB_41d32e24:
  if (param_6 == param_9) goto LAB_41d32e6c;
LAB_41d32e2a:
  if (uVar11 == 0) goto LAB_41d32ef4;
  do {
    psVar9 = param_6;
    while( true ) {
      std::string::string(psVar1,psVar9);
      filesystem::path::_List::_List((_List *)(psVar1 + 4),(_List *)(psVar9 + 4));
      uVar11 = *(uint *)(param_6 + 4) & 3;
      if ((*(uint *)(param_6 + 4) & 3) == 0) {
        param_7 = param_7 + 0xc;
      }
      else {
        uVar7 = 1;
      }
      psVar1 = psVar1 + 8;
      if (psVar1 != psVar4) goto LAB_41d32e24;
      puVar6 = puVar6 + 1;
      psVar1 = (string *)*puVar6;
      psVar4 = psVar1 + 0x200;
      if (param_6 != param_9) goto LAB_41d32e2a;
LAB_41d32e6c:
      if (uVar11 != 0) break;
      if (param_10 == param_7) goto LAB_41d32e76;
LAB_41d32ef4:
      psVar9 = param_7;
    }
    if (uVar2 == uVar7) {
LAB_41d32e76:
      *(int *)(param_1 + 0x18) = local_94;
      *(int *)(param_1 + 0x1c) = local_9c;
      *(string **)(param_1 + 0x20) = local_a0;
      *(int **)(param_1 + 0x24) = local_a4;
      return;
    }
  } while( true );
}
