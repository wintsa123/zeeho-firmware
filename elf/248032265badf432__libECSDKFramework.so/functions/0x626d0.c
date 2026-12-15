// 功能：ECSDKFrameworkImpl::unbindTransportDevice，按传输类型解除设备绑定并删除映射。
// 名称：unbindTransportDevice
// 地址：0x626d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::unbindTransportDevice(ECSDKFrameWork::ECTransportType) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::unbindTransportDevice(ECSDKFrameworkImpl *this,int param_2)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *piVar2;
  ECSDKFrameworkImpl *pEVar3;
  ECSDKFrameworkImpl *pEVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ECSDKFrameworkImpl *pEVar8;
  int *piVar9;
  ECSDKFrameworkImpl *pEVar10;

  iVar5 = param_2;
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:unbindTransportDevice type=%d ",param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x118] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:no initialized",iVar5);
    goto code_r0x00062722;
  }
  uVar7 = *(undefined4 *)(this + 0x120);
  __aeabi_uidivmod(param_2,uVar7);
  piVar6 = *(int **)(*(int *)(this + 0x11c) + extraout_r1 * 4);
  if (piVar6 != (int *)0x0) {
    iVar5 = ((int *)*piVar6)[1];
    piVar9 = (int *)*piVar6;
    do {
      if (param_2 == iVar5) {
        if (*piVar6 != 0) {
          piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
          (**(code **)(*piVar6 + 0x2c))(piVar6,param_2);
          piVar6 = (int *)std::__detail::
                          _Map_base<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          ::operator[]((int *)(this + 0x11c));
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))();
          }
          uVar7 = *(undefined4 *)(this + 0x120);
          __aeabi_uidivmod(param_2,uVar7);
          iVar5 = *(int *)(this + 0x11c);
          pEVar3 = *(ECSDKFrameworkImpl **)(iVar5 + extraout_r1_01 * 4);
          if (pEVar3 != (ECSDKFrameworkImpl *)0x0) {
            iVar1 = *(int *)(*(ECSDKFrameworkImpl **)pEVar3 + 4);
            pEVar8 = pEVar3;
            pEVar10 = *(ECSDKFrameworkImpl **)pEVar3;
            goto LAB_000627da;
          }
        }
        break;
      }
      piVar2 = (int *)*piVar9;
      if (piVar2 == (int *)0x0) break;
      iVar5 = piVar2[1];
      __aeabi_uidivmod(iVar5,uVar7);
      piVar6 = piVar9;
      piVar9 = piVar2;
    } while (extraout_r1 == extraout_r1_00);
  }
  goto LAB_0006281c;
  while( true ) {
    pEVar4 = *(ECSDKFrameworkImpl **)pEVar10;
    if (pEVar4 == (ECSDKFrameworkImpl *)0x0) break;
    iVar1 = *(int *)(pEVar4 + 4);
    __aeabi_uidivmod(iVar1,uVar7);
    pEVar8 = pEVar10;
    pEVar10 = pEVar4;
    if (extraout_r1_01 != extraout_r1_02) break;
LAB_000627da:
    if (param_2 == iVar1) {
      piVar6 = *(int **)pEVar8;
      iVar1 = *piVar6;
      if (pEVar3 == pEVar8) {
        if (iVar1 == 0) {
          pEVar3 = pEVar8;
        }
        else {
          __aeabi_uidivmod(*(undefined4 *)(iVar1 + 4),uVar7);
          if (extraout_r1_01 == extraout_r1_04) goto LAB_00062808;
          *(ECSDKFrameworkImpl **)(iVar5 + extraout_r1_04 * 4) = pEVar8;
          pEVar3 = *(ECSDKFrameworkImpl **)(iVar5 + extraout_r1_01 * 4);
        }
        if (pEVar3 == this + 0x124) {
          *(int *)(this + 0x124) = iVar1;
        }
        *(undefined4 *)(iVar5 + extraout_r1_01 * 4) = 0;
        iVar1 = *piVar6;
      }
      else if ((iVar1 != 0) &&
              (__aeabi_uidivmod(*(undefined4 *)(iVar1 + 4),uVar7), extraout_r1_01 != extraout_r1_03)
              ) {
        *(ECSDKFrameworkImpl **)(iVar5 + extraout_r1_03 * 4) = pEVar8;
        iVar1 = *piVar6;
      }
LAB_00062808:
      *(int *)pEVar8 = iVar1;
      operator_delete(piVar6);
      *(int *)(this + 0x128) = *(int *)(this + 0x128) + -1;
      break;
    }
  }
LAB_0006281c:
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:unbindTransportDevice type=%d end",param_2);
code_r0x00062722:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return;
}
