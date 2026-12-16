// 功能：ECSDKFrameContext：添加 TransportInfo。
// 名称：addTransportInfo
// 地址：0x5d6d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005d77e) */
/* ECSDKFrameWork::ECSDKFrameContext::addTransportInfo(int, int) */

void __thiscall
ECSDKFrameWork::ECSDKFrameContext::addTransportInfo(ECSDKFrameContext *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  _Hash_node *p_Var3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x27bc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1 == 1) {
    ecLog(0x10,3,&DAT_0007d1e0,
          "[ECSDKFrameContext]addTransportInfo no support config EC_TRANSPORT_INFO_SPEECH_ENGINE = %d"
          ,param_2);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x27a4);
    __aeabi_uidivmod(param_1,uVar5);
    piVar4 = *(int **)(*(int *)(this + 0x27a0) + extraout_r1 * 4);
    if (piVar4 != (int *)0x0) {
      iVar1 = ((int *)*piVar4)[1];
      piVar6 = (int *)*piVar4;
      do {
        if (param_1 == iVar1) {
          iVar1 = *piVar4;
          if (iVar1 != 0) goto LAB_0005d74e;
          break;
        }
        piVar2 = (int *)*piVar6;
        if (piVar2 == (int *)0x0) break;
        iVar1 = piVar2[1];
        __aeabi_uidivmod(iVar1,uVar5);
        piVar4 = piVar6;
        piVar6 = piVar2;
      } while (extraout_r1 == extraout_r1_00);
    }
    p_Var3 = operator_new(0xc);
    *(undefined4 *)p_Var3 = 0;
    *(int *)(p_Var3 + 4) = param_1;
    *(undefined4 *)(p_Var3 + 8) = 0;
    iVar1 = std::
            _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                        *)(this + 0x27a0),extraout_r1,param_1,p_Var3);
LAB_0005d74e:
    *(int *)(iVar1 + 8) = param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x27bc));
  return;
}
