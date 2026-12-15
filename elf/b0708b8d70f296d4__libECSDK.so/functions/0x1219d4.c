// 功能：实现 postSendCustomData：设置、写入或发送数据；调用 block、CarbitECSDK::ECCustomManager::postSendCustomData、operator_new、AEvent::AEvent、makeEvent，操作全局量 PTR___Sp_counted_ptr_inplace_00321ec0、LAB_00121ac4，根据条件分支处理，包含循环遍历。
// 名称：postSendCustomData
// 地址：0x1219d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00121b96) */
/* WARNING: Removing unreachable block (ram,0x00121ba4) */
/* WARNING: Removing unreachable block (ram,0x00121c84) */
/* WARNING: Removing unreachable block (ram,0x00121c92) */
/* WARNING: Removing unreachable block (ram,0x00121c2a) */
/* WARNING: Removing unreachable block (ram,0x00121c30) */
/* WARNING: Removing unreachable block (ram,0x00121c3c) */
/* CarbitECSDK::ECCustomManager::postSendCustomData(CarbitECSDK::ECCustomProtocol::ECCustomData&,
   int, CarbitECSDK::ECCustomProtocol::ICustomDataResponse*) */

undefined4 __thiscall
CarbitECSDK::ECCustomManager::postSendCustomData
          (ECCustomManager *this,ECCustomData *param_1,int param_2,ICustomDataResponse *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  _Hash_node *p_Var6;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 local_38;
  int *local_34;
  pthread_mutex_t *local_30;
  char local_2c;

  local_38 = 0;
  local_34 = (int *)0x0;
  piVar2 = operator_new(0x98);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
  AEvent::AEvent((AEvent *)(piVar2 + 4),0x1d,(AEventListner *)0x0,0);
  local_34 = piVar2;
  local_38 = (**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  makeEvent(this,param_1,(shared_ptr *)&local_38);
  if (param_3 != (ICustomDataResponse *)0x0) {
    local_30 = (pthread_mutex_t *)(this + 0x40);
    local_2c = 0;
    iVar3 = pthread_mutex_lock(local_30);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    uVar10 = *(undefined4 *)(this + 0x28);
    uVar9 = *(uint *)(param_1 + 4);
    local_2c = '\x01';
    __aeabi_uidivmod(uVar9,uVar10);
    piVar2 = *(int **)(*(int *)(this + 0x24) + extraout_r1 * 4);
    if (piVar2 != (int *)0x0) {
      uVar11 = ((int *)*piVar2)[1];
      piVar12 = (int *)*piVar2;
      do {
        if (uVar9 == uVar11) {
          iVar3 = *piVar2;
          if (iVar3 != 0) goto LAB_00121ac4;
          break;
        }
        piVar7 = (int *)*piVar12;
        if (piVar7 == (int *)0x0) break;
        uVar11 = piVar7[1];
        __aeabi_uidivmod(uVar11,uVar10);
        piVar2 = piVar12;
        piVar12 = piVar7;
      } while (extraout_r1 == extraout_r1_00);
    }
    p_Var6 = operator_new(0x10);
    uVar10 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(p_Var6 + 8) = 0;
    *(undefined4 *)(p_Var6 + 0xc) = 0;
    *(undefined4 *)p_Var6 = 0;
    *(undefined4 *)(p_Var6 + 4) = uVar10;
    iVar3 = std::
            _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                        *)(this + 0x24),extraout_r1,uVar9,p_Var6);
LAB_00121ac4:
    puVar4 = operator_new(0x18);
    puVar4[1] = 1;
    puVar4[2] = 1;
    uVar10 = *(undefined4 *)(param_1 + 4);
    puVar4[4] = param_2;
    *puVar4 = &PTR___Sp_counted_ptr_inplace_00322614;
    puVar4[3] = uVar10;
    puVar4[5] = param_3;
    iVar5 = std::type_info::operator==
                      ((type_info *)&std::_Sp_make_shared_tag::typeinfo,
                       (type_info *)&std::_Sp_make_shared_tag::typeinfo);
    puVar8 = (undefined4 *)0x0;
    if (iVar5 != 0) {
      puVar8 = puVar4 + 3;
    }
    piVar2 = *(int **)(iVar3 + 0xc);
    *(undefined4 **)(iVar3 + 8) = puVar8;
    *(undefined4 **)(iVar3 + 0xc) = puVar4;
    if (piVar2 != (int *)0x0) {
      piVar12 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        iVar3 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 8))(piVar2);
        DataMemoryBarrier(0x1b);
        piVar12 = piVar2 + 2;
        do {
          ExclusiveAccess(piVar12);
          iVar3 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar2 + 0xc))(piVar2);
        }
      }
    }
    if ((local_2c != '\0') && (local_30 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_30);
    }
  }
  local_30 = (pthread_mutex_t *)(this + 0x110);
  local_2c = 0;
  iVar3 = pthread_mutex_lock(local_30);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  puVar8 = *(undefined4 **)(this + 0x74);
  local_2c = '\x01';
  if (puVar8 == (undefined4 *)(*(int *)(this + 0x7c) + -8)) {
    std::
    deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
              ((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                *)(this + 0x5c),(shared_ptr *)&local_38);
    if (local_2c == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else if (puVar8 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x74) = 8;
  }
  else {
    *puVar8 = local_38;
    puVar8[1] = local_34;
    if (local_34 == (int *)0x0) {
      *(undefined4 **)(this + 0x74) = puVar8 + 2;
    }
    else {
      piVar2 = local_34 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0x1b);
      *(int *)(this + 0x74) = *(int *)(this + 0x74) + 8;
    }
  }
  if (local_30 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_30);
    local_2c = '\0';
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0xb0));
  piVar2 = local_34;
  if ((local_2c != '\0') && (local_30 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_30);
    piVar2 = local_34;
  }
  if (piVar2 != (int *)0x0) {
    piVar12 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      local_34 = piVar2;
      (**(code **)(*piVar2 + 8))(piVar2);
      DataMemoryBarrier(0x1b);
      piVar12 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar12);
        iVar3 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
