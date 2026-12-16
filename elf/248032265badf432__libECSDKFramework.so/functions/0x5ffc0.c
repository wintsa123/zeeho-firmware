// 功能：ECSDKFrameworkImpl：打开 Transport。
// 名称：openTransport
// 地址：0x5ffc0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000604b0) */
/* WARNING: Removing unreachable block (ram,0x000604be) */
/* WARNING: Removing unreachable block (ram,0x00060478) */
/* WARNING: Removing unreachable block (ram,0x00060486) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::openTransport(std::shared_ptr<AEvent> const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::openTransport(ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  AEvent *pAVar6;
  void *pvVar7;
  code *pcVar8;
  bool bVar9;
  uint local_84;
  int *local_80;
  AEvent *local_7c;
  int *local_78;
  undefined1 *local_74;
  int local_70;
  undefined1 auStack_6c [16];
  undefined1 *local_5c;
  int *local_58;
  undefined1 auStack_54 [16];
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  a_Stack_44 [8];
  int *local_3c;

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:openTransport_begin");
  local_84 = 0xe;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar1 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  ECSDKFrameContext::getTransportInfo();
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x8c] == (ECSDKFrameworkImpl)0x0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x89] != (ECSDKFrameworkImpl)0x0) {
      ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:openTransport already opened");
      std::
      _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::~_Hashtable(a_Stack_44);
      return;
    }
    pAVar6 = *(AEvent **)param_1;
    local_5c = auStack_54;
    FUN_0005de18((string *)&local_5c,"ECTransportType","");
    iVar1 = AEvent::findInt32(pAVar6,(string *)&local_5c,(int *)&local_84);
    if (local_5c != auStack_54) {
      operator_delete(local_5c);
    }
    piVar3 = local_3c;
    if (iVar1 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:openTransport find int32_t failed");
    }
    else {
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
        (**(code **)(*piVar2 + 0x170))(piVar2,piVar3[1],piVar3[2]);
      }
      bVar9 = 1 < local_84;
      if (local_84 != 2) {
        bVar9 = local_84 != 6;
      }
      if (bVar9 && (local_84 != 2 && local_84 != 7)) {
        *(uint *)(this + 0xf0) = local_84;
      }
      piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
      uVar4 = (**(code **)(*piVar3 + 0x34))(piVar3,local_84);
      if (uVar4 == 0) {
        DataMemoryBarrier(0x1b);
        this[0x89] = (ECSDKFrameworkImpl)0x1;
        DataMemoryBarrier(0x1b);
        *(uint *)(this + 0xf0) = local_84;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                         getInstance()::instance), iVar1 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance[0x2784] != '\0')
        {
          iVar1 = ECSDKFramework::getInstance();
          pcVar8 = *(code **)(*(int *)(iVar1 + 8) + 0x10);
          local_5c = (undefined1 *)0x0;
          local_58 = (int *)0x0;
          piVar3 = operator_new(0x2c);
          piVar3[1] = 1;
          piVar3[2] = 1;
          *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
          AEvent::AEvent((AEvent *)(piVar3 + 3),5,0);
          local_58 = piVar3;
          local_5c = (undefined1 *)
                     (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
          (*pcVar8)(iVar1 + 8,(string *)&local_5c);
          piVar3 = local_58;
          if (local_58 != (int *)0x0) {
            piVar2 = local_58 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar2);
              iVar1 = *piVar2;
              bVar9 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar9);
            *piVar2 = iVar1 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar1 == 1) {
              (**(code **)(*local_58 + 8))(local_58);
              DataMemoryBarrier(0x1b);
              piVar2 = piVar3 + 2;
              do {
                ExclusiveAccess(piVar2);
                iVar1 = *piVar2;
                bVar9 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar9);
              *piVar2 = iVar1 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar1 == 1) {
                (**(code **)(*piVar3 + 0xc))(piVar3);
              }
            }
          }
        }
      }
      else if ((uVar4 & 0xfffffffd) != 0xfffffff8) {
        usleep(1000000);
        (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,param_1);
      }
      ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:openTransport_open transport return value: %d",
            uVar4);
      local_7c = (AEvent *)0x0;
      local_78 = (int *)0x0;
      piVar3 = operator_new(0x2c);
      piVar3[1] = 1;
      piVar3[2] = 1;
      *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
      AEvent::AEvent((AEvent *)(piVar3 + 3),2,0);
      local_78 = piVar3;
      local_7c = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo)
      ;
      local_74 = auStack_6c;
      FUN_0005de18(&local_74,"openTransport","");
      pAVar6 = local_7c;
      local_5c = auStack_54;
      FUN_0005de18((string *)&local_5c,"OptType","");
      piVar3 = operator_new(0x1c);
      *piVar3 = (int)&PTR__Content_000a17d8;
      piVar3[1] = (int)(piVar3 + 3);
      FUN_0005de18(piVar3 + 1,local_74,local_74 + local_70);
      local_80 = piVar3;
      AEvent::setVariant(pAVar6,(string *)&local_5c,(ECVariant *)&local_80);
      if (local_80 != (int *)0x0) {
        (**(code **)(*local_80 + 4))();
      }
      if (local_5c != auStack_54) {
        operator_delete(local_5c);
      }
      pAVar6 = local_7c;
      local_5c = auStack_54;
      FUN_0005de18((string *)&local_5c,"result","");
      AEvent::setInt32(pAVar6,(string *)&local_5c,uVar4);
      if (local_5c != auStack_54) {
        operator_delete(local_5c);
      }
      pAVar6 = local_7c;
      local_5c = auStack_54;
      FUN_0005de18((string *)&local_5c,"ECTransportType","");
      AEvent::setInt32(pAVar6,(string *)&local_5c,local_84);
      if (local_5c != auStack_54) {
        operator_delete(local_5c);
      }
      DataMemoryBarrier(0x1b);
      uVar4 = (byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1;
      if ((((byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) ==
           0) && (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::
                                               getInstance()::instance), iVar1 != 0)) {
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._0_4_ =
             &PTR_start_000a1e10;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._4_4_ = 0x32;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._8_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._12_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._16_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._20_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._24_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._28_4_ = uVar4;
        std::condition_variable::condition_variable
                  ((condition_variable *)
                   (ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance +
                   0x20));
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ = 8;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance[0x54] =
             (undefined1)uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._80_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = uVar4;
        pvVar5 = operator_new(0x20);
        uVar4 = ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ -
                1 >> 1;
        pvVar7 = (void *)((int)pvVar5 + uVar4 * 4);
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = pvVar5;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ =
             operator_new(0x200);
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ +
             0x200;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_;
        *(undefined4 *)((int)pvVar5 + uVar4 * 4) =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._128_4_ = 3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._132_4_ = 1;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = pvVar7;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = pvVar7;
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::
                             instance);
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                       CallBackEventManager::~CallBackEventManager,&DAT_000a3e68);
      }
      CallBackEventManager::postEvent
                ((CallBackEventManager *)
                 ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 (shared_ptr *)&local_7c);
      if (local_74 != auStack_6c) {
        operator_delete(local_74);
      }
      piVar3 = local_78;
      if (local_78 != (int *)0x0) {
        piVar2 = local_78 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar1 = *piVar2;
          bVar9 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar9);
        *piVar2 = iVar1 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar1 == 1) {
          (**(code **)(*local_78 + 8))(local_78);
          DataMemoryBarrier(0x1b);
          piVar2 = piVar3 + 2;
          do {
            ExclusiveAccess(piVar2);
            iVar1 = *piVar2;
            bVar9 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar9);
          *piVar2 = iVar1 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar1 == 1) {
            (**(code **)(*piVar3 + 0xc))(piVar3);
          }
        }
      }
    }
  }
  else {
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:openTransport_mIsInterrupt is true");
  }
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable(a_Stack_44);
  return;
}
