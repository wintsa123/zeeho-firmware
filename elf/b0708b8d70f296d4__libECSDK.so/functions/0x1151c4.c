// 功能：P2CService：处理 CMD。
// 名称：handleCMD
// 地址：0x1151c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00112924) */
/* WARNING: Removing unreachable block (ram,0x00110a42) */
/* WARNING: Removing unreachable block (ram,0x0011079c) */
/* WARNING: Removing unreachable block (ram,0x0010baa0) */
/* WARNING: Removing unreachable block (ram,0x0010baac) */
/* WARNING: Removing unreachable block (ram,0x0011039a) */
/* WARNING: Removing unreachable block (ram,0x00110c84) */
/* WARNING: Removing unreachable block (ram,0x0010fc00) */
/* WARNING: Removing unreachable block (ram,0x0010fc12) */
/* WARNING: Removing unreachable block (ram,0x0010fd66) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::P2CService::handleCMD(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleCMD(P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  undefined **ppuVar1;
  AEvent *pAVar2;
  int iVar3;
  undefined4 uVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  _union_13 this_00;
  char *pcVar6;
  Value *pVVar7;
  AEvent *pAVar8;
  _union_13 _Var9;
  pthread_mutex_t *ppVar10;
  int *piVar11;
  pthread_mutex_t ***ppppVar12;
  pthread_mutex_t **__dest;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var18;
  code *pcVar19;
  uint uVar20;
  _union_13 *p_Var21;
  bool bVar22;
  uint uStack_294;
  char *pcStack_290;
  uint uStack_28c;
  AEvent *pAStack_288;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_284;
  size_t *psStack_280;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_27c;
  undefined4 uStack_278;
  undefined1 auStack_274 [4];
  shared_ptr asStack_270 [4];
  undefined4 uStack_26c;
  uint *puStack_268;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_264;
  undefined4 auStack_260 [3];
  undefined4 uStack_254;
  Value aVStack_250 [4];
  undefined1 *apuStack_24c [2];
  undefined1 auStack_244 [16];
  char *pcStack_234;
  uint uStack_230;
  char acStack_22c [16];
  Reader aRStack_21c [156];
  char *apcStack_180 [2];
  char acStack_178 [8];
  AEvent **ppAStack_170;
  _union_13 *p_Stack_16c;
  string *psStack_164;
  AEvent **ppAStack_160;
  P2CService *pPStack_15c;
  CmdBase *pCStack_158;
  undefined **ppuStack_154;
  undefined4 auStack_150 [3];
  undefined4 uStack_144;
  char *pcStack_140;
  pthread_mutex_t *ppStack_13c;
  pthread_mutex_t *ppStack_138;
  pthread_mutex_t *ppStack_134;
  _union_13 _Stack_130;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_12c;
  AEvent *pAStack_128;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_124;
  AEvent *apAStack_120 [2];
  AEvent *pAStack_118;
  AEvent *pAStack_114;
  _union_13 *p_Stack_110;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_10c;
  _union_13 _Stack_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_104;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_100;
  AEvent *pAStack_fc;
  pthread_mutex_t **pppStack_f8;
  pthread_mutex_t *ppStack_f4;
  pthread_mutex_t *ppStack_f0;
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [4];
  Value aVStack_e0 [4];
  string asStack_dc [4];
  _union_13 _Stack_d8;
  char *pcStack_d4;
  undefined4 uStack_d0;
  char acStack_cc [8];
  Reader aRStack_c4 [8];
  Reader aRStack_bc [68];
  char *pcStack_78;
  int iStack_74;
  pthread_mutex_t **pppStack_70;
  void *pvStack_6c;
  int aiStack_68 [2];
  char *pcStack_60;
  uint uStack_5c;
  AEvent *pAStack_58;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_54;
  uint *puStack_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_4c;
  AEvent *pAStack_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_44;
  pthread_mutex_t ***ppppStack_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_3c;
  pthread_mutex_t **pppStack_38;
  int iStack_34;
  pthread_mutex_t *ppStack_30;
  uint uStack_2c;
  shared_ptr asStack_28 [4];

  uVar20 = *(uint *)param_1;
  if (uVar20 == 0x20310) {
    ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
    p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20311;
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        p_Stack_110 = (_union_13 *)0x2a6b24;
      }
      else {
        p_Stack_110 = (_union_13 *)(**(code **)(*(int *)this + 0x14))(this);
      }
      p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                    ((int)DWORD_ARRAY_000181a4 + 0x816d);
      ecLog(1,4,"ERROR","[%s]handleTalkieStatus: sendCMD failed, cmdType: 0x%X");
    }
    Json::Value::Value((Value *)&ppStack_f0,0);
    Json::Reader::Reader(aRStack_bc);
    pcStack_d4 = acStack_cc;
    FUN_00109cf0((string *)&pcStack_d4,param_2,(int)param_2 + param_3);
    iVar3 = Json::Reader::parse(aRStack_bc,(string *)&pcStack_d4,(Value *)&ppStack_f0,true);
    if (pcStack_d4 != acStack_cc) {
      operator_delete(pcStack_d4);
    }
    if (iVar3 == 0) goto LAB_001148de;
    _Var9.__spins = (int)operator_new(0x88);
    AEvent::AEvent((AEvent *)_Var9.__spins,3,(AEventListner *)0x0,0);
    _Stack_108.__spins = _Var9.__spins;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_104,(AEvent *)_Var9.__spins);
    pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"islogin");
    iVar3 = Json::Value::isBool(pVVar7);
    if (iVar3 == 0) {
LAB_001148c4:
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"ismute");
      iVar3 = Json::Value::isBool(pVVar7);
      if (iVar3 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"ismute");
        iVar3 = Json::Value::asBool(pVVar7);
        _Var9.__spins = _Stack_108.__spins;
        if (iVar3 == 0) {
          FUN_00109d54((string *)&pcStack_d4,"status");
          AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,0x1e);
        }
        else {
          FUN_00109d54((string *)&pcStack_d4,"status");
          AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,0x1d);
        }
        goto LAB_0011491c;
      }
    }
    else {
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"islogin");
      iVar3 = Json::Value::asBool(pVVar7);
      _Var9.__spins = _Stack_108.__spins;
      if (iVar3 != 0) goto LAB_001148c4;
      FUN_00109d54((string *)&pcStack_d4,"status");
      AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,0x1f);
LAB_0011491c:
      if (pcStack_d4 != acStack_cc) {
        operator_delete(pcStack_d4);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&_Stack_108.__list);
    }
    if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
    }
LAB_001148de:
    Json::Reader::~Reader(aRStack_bc);
    Json::Value::~Value((Value *)&ppStack_f0);
    return 0;
  }
  if (0x20310 < uVar20) {
    if (uVar20 == 0x20470) {
      iStack_34 = *(int *)(param_1 + 0xc);
      p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      pppStack_38 = (pthread_mutex_t **)0x0;
      ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x82cd);
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
      if (iVar3 != 0) {
        pcStack_60 = (char *)ppppStack_40;
        ecLog(1,4,"ERROR",
              "[P2CService]handleNotifyParallelWorldAudioSource: sendCMD failed, cmdType: 0x%X");
      }
      puStack_50 = (uint *)0x0;
      p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var5 = operator_new(0x18);
      *(int *)(p_Var5 + 4) = 1;
      *(int *)(p_Var5 + 8) = 1;
      *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
      ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
      p_Stack_4c = p_Var5;
      puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                     (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
      if ((void *)puStack_50[2] != (void *)0x0) {
        memcpy((void *)puStack_50[2],param_2,param_3);
        *puStack_50 = param_3;
        ppStack_30 = (pthread_mutex_t *)0x2e;
        FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0((string *)&ppStack_30,"result","");
        AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
        if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
        }
      }
      if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
      }
      return 0;
    }
    if (0x20470 < uVar20) {
      if (uVar20 == 0x20560) {
        iStack_34 = *(int *)(param_1 + 0xc);
        ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x83bd);
        p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pppStack_38 = (pthread_mutex_t **)0x0;
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0(&ppStack_30,param_2,(int)param_2 + param_3);
        pAStack_48 = (AEvent *)0x0;
        p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pcVar19 = *(code **)(**(int **)(this + 0x44) + 0x108);
        if (pcVar19 != IECCallback::onECSmallScreenWindowAction) {
          (*pcVar19)(*(int **)(this + 0x44),ppStack_30,&pAStack_48,&p_Stack_44);
        }
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,pAStack_48,
                                    (uint)p_Stack_44);
        if (iVar3 != 0) {
          puStack_50 = (uint *)ppppStack_40;
          ecLog(1,4,"ERROR",
                "[P2CService]handleSmallScreenWindowAction: sendCMD failed, cmdType: 0x%X");
        }
        if (pAStack_48 != (AEvent *)0x0) {
          free(pAStack_48);
        }
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        return 0;
      }
      if (uVar20 < 0x20561) {
        if (uVar20 == 0x20500) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x835d);
          p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          pppStack_38 = (pthread_mutex_t **)0x0;
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0(&ppStack_30,param_2,(int)param_2 + param_3);
          pAStack_48 = (AEvent *)0x0;
          p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          pcVar19 = *(code **)(**(int **)(this + 0x44) + 0xf0);
          if (pcVar19 != IECCallback::onECSoundEffectsAction) {
            (*pcVar19)(*(int **)(this + 0x44),ppStack_30,&pAStack_48,&p_Stack_44);
          }
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,pAStack_48,
                                      (uint)p_Stack_44);
          if (iVar3 != 0) {
            puStack_50 = (uint *)ppppStack_40;
            ecLog(1,4,"ERROR","[P2CService]handleSoundEffectsAction: sendCMD failed, cmdType: 0x%X")
            ;
          }
          if (pAStack_48 != (AEvent *)0x0) {
            free(pAStack_48);
          }
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          return 0;
        }
        if (uVar20 < 0x20501) {
          if (uVar20 == 0x204b0) {
            iStack_34 = *(int *)(param_1 + 0xc);
            p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            pppStack_38 = (pthread_mutex_t **)0x0;
            ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x830d);
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              pcStack_60 = (char *)ppppStack_40;
              ecLog(1,4,"ERROR",
                    "[P2CService]handleNotifyParallelWorldCache: sendCMD failed, cmdType: 0x%X");
            }
            puStack_50 = (uint *)0x0;
            p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x18);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
            ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
            p_Stack_4c = p_Var5;
            puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                           (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            if ((void *)puStack_50[2] != (void *)0x0) {
              memcpy((void *)puStack_50[2],param_2,param_3);
              *puStack_50 = param_3;
              ppStack_30 = (pthread_mutex_t *)0x2f;
              FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
              ppStack_30 = (pthread_mutex_t *)asStack_28;
              FUN_00109cf0((string *)&ppStack_30,"result","");
              AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
              if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                operator_delete(ppStack_30);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
              if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
              }
            }
            if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
            }
            return 0;
          }
          if (uVar20 < 0x204b1) {
            if (uVar20 == 0x20490) {
              pAStack_fc = *(AEvent **)(param_1 + 0xc);
              _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x82ed;
              p_Stack_104 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,
                                          (void *)0x0,0);
              if (iVar3 != 0) {
                apAStack_120[0] = (AEvent *)_Stack_108.__spins;
                ecLog(1,4,"ERROR",
                      "[P2CService]handleTalkTeamUpStatus: sendCMD failed, cmdType: 0x%X");
              }
              Json::Reader::Reader(aRStack_c4);
              Json::Value::Value((Value *)&pppStack_f8,0);
              asStack_dc = (string  [4])&pcStack_d4;
              FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
              iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
              if (iVar3 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"status");
                iVar3 = Json::Value::isInt(pVVar7);
                if (iVar3 != 0) {
                  asStack_dc[0] = (string)0x3;
                  asStack_dc[1] = (string)0x0;
                  asStack_dc[2] = (string)0x0;
                  asStack_dc[3] = (string)0x0;
                  FUN_00109c8c((shared_ptr *)&p_Stack_110,&pAStack_114,asStack_dc);
                  pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"status");
                  iVar3 = Json::Value::asInt(pVVar7);
                  if (iVar3 == 0) {
                    iVar3 = 0x32;
                  }
                  else {
                    iVar3 = 0x31;
                  }
                  asStack_dc = (string  [4])&pcStack_d4;
                  FUN_00109cf0(asStack_dc,"status","");
                  AEvent::setInt32((AEvent *)&p_Stack_110->__list,asStack_dc,iVar3);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                             Singleton<CarbitECSDK::EventManager>::createInstance);
                  EventManager::postEvent
                            (Singleton<CarbitECSDK::EventManager>::sInstance,
                             (shared_ptr *)&p_Stack_110);
                  if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
                  }
                }
              }
              Json::Value::~Value((Value *)&pppStack_f8);
              Json::Reader::~Reader(aRStack_c4);
              return 0;
            }
          }
          else {
            if (uVar20 == 0x204c0) {
              iStack_34 = *(int *)(param_1 + 0xc);
              p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              pppStack_38 = (pthread_mutex_t **)0x0;
              ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x831d);
              iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0)
              ;
              if (iVar3 != 0) {
                pcStack_60 = (char *)ppppStack_40;
                ecLog(1,4,"ERROR",
                      "[P2CService]handleHardwatePermissionStateChanged: sendCMD failed, cmdType: 0x%X"
                     );
              }
              puStack_50 = (uint *)0x0;
              p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              p_Var5 = operator_new(0x18);
              *(int *)(p_Var5 + 4) = 1;
              *(int *)(p_Var5 + 8) = 1;
              *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
              ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
              p_Stack_4c = p_Var5;
              puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                             (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
              if ((void *)puStack_50[2] != (void *)0x0) {
                memcpy((void *)puStack_50[2],param_2,param_3);
                *puStack_50 = param_3;
                ppStack_30 = (pthread_mutex_t *)0x30;
                FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
                ppStack_30 = (pthread_mutex_t *)asStack_28;
                FUN_00109cf0((string *)&ppStack_30,"result","");
                AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
                if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                  operator_delete(ppStack_30);
                }
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                           Singleton<CarbitECSDK::EventManager>::createInstance);
                EventManager::postEvent
                          (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48
                          );
                if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
                }
              }
              if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
              }
              return 0;
            }
            if (uVar20 == 0x204f0) {
              pcVar19 = *(code **)(**(int **)(this + 0x44) + 0xec);
              asStack_28 = (shared_ptr  [4])0x0;
              if (pcVar19 != IECCallback::onECQuerySoundEffectsInfo) {
                (*pcVar19)(*(int **)(this + 0x44),asStack_28,aiStack_68 + 0x11);
              }
              iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),
                                          (void *)asStack_28,0);
              if (iVar3 != 0) {
                ppStack_30 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x834d);
                ecLog(1,4,"ERROR",
                      "[P2CService]handleQuerySoundzEffectsInfo: sendCMD failed, cmdType: 0x%X");
              }
              if (asStack_28 != (shared_ptr  [4])0x0) {
                free((void *)asStack_28);
              }
              return 0;
            }
          }
        }
        else {
          if (uVar20 == 0x20530) {
            pcVar19 = *(code **)(**(int **)(this + 0x44) + 0xfc);
            asStack_28 = (shared_ptr  [4])0x0;
            if (pcVar19 != IECCallback::onECQueryThemeInfo) {
              (*pcVar19)(*(int **)(this + 0x44),asStack_28,aiStack_68 + 0x11);
            }
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),
                                        (void *)asStack_28,0);
            if (iVar3 != 0) {
              ppStack_30 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x838d);
              ecLog(1,4,"ERROR","[P2CService]handleQueryThemeInfo: sendCMD failed, cmdType: 0x%X");
            }
            if (asStack_28 != (shared_ptr  [4])0x0) {
              free((void *)asStack_28);
            }
            return 0;
          }
          if (uVar20 < 0x20531) {
            if (uVar20 == 0x20510) {
              pcVar19 = *(code **)(**(int **)(this + 0x44) + 0xf4);
              asStack_28 = (shared_ptr  [4])0x0;
              if (pcVar19 != IECCallback::onECQueryWallPaperInfo) {
                (*pcVar19)(*(int **)(this + 0x44),asStack_28,aiStack_68 + 0x11);
              }
              iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),
                                          (void *)asStack_28,0);
              if (iVar3 != 0) {
                ppStack_30 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x836d);
                ecLog(1,4,"ERROR",
                      "[P2CService]handleQueryWallpaperInfo: sendCMD failed, cmdType: 0x%X");
              }
              if (asStack_28 != (shared_ptr  [4])0x0) {
                free((void *)asStack_28);
              }
              return 0;
            }
            if (uVar20 == 0x20520) {
              iStack_34 = *(int *)(param_1 + 0xc);
              ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x837d);
              p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              pppStack_38 = (pthread_mutex_t **)0x0;
              ppStack_30 = (pthread_mutex_t *)asStack_28;
              FUN_00109cf0(&ppStack_30,param_2,(int)param_2 + param_3);
              pAStack_48 = (AEvent *)0x0;
              p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              pcVar19 = *(code **)(**(int **)(this + 0x44) + 0xf8);
              if (pcVar19 != IECCallback::onECWallPaperAction) {
                (*pcVar19)(*(int **)(this + 0x44),ppStack_30,&pAStack_48,&p_Stack_44);
              }
              iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,pAStack_48,
                                          (uint)p_Stack_44);
              if (iVar3 != 0) {
                puStack_50 = (uint *)ppppStack_40;
                ecLog(1,4,"ERROR","[P2CService]handleWallpaperAction: sendCMD failed, cmdType: 0x%X"
                     );
              }
              if (pAStack_48 != (AEvent *)0x0) {
                free(pAStack_48);
              }
              if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                operator_delete(ppStack_30);
              }
              return 0;
            }
          }
          else {
            if (uVar20 == 0x20540) {
              iStack_34 = *(int *)(param_1 + 0xc);
              ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x839d);
              p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              pppStack_38 = (pthread_mutex_t **)0x0;
              ppStack_30 = (pthread_mutex_t *)asStack_28;
              FUN_00109cf0(&ppStack_30,param_2,(int)param_2 + param_3);
              pAStack_48 = (AEvent *)0x0;
              p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              pcVar19 = *(code **)(**(int **)(this + 0x44) + 0x100);
              if (pcVar19 != IECCallback::onECThemeAction) {
                (*pcVar19)(*(int **)(this + 0x44),ppStack_30,&pAStack_48,&p_Stack_44);
              }
              iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,pAStack_48,
                                          (uint)p_Stack_44);
              if (iVar3 != 0) {
                puStack_50 = (uint *)ppppStack_40;
                ecLog(1,4,"ERROR","[P2CService]handleThemerAction: sendCMD failed, cmdType: 0x%X");
              }
              if (pAStack_48 != (AEvent *)0x0) {
                free(pAStack_48);
              }
              if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                operator_delete(ppStack_30);
              }
              return 0;
            }
            if (uVar20 == 0x20550) {
              pcVar19 = *(code **)(**(int **)(this + 0x44) + 0x104);
              asStack_28 = (shared_ptr  [4])0x0;
              if (pcVar19 != IECCallback::onECQuerySmallScreenWindowInfo) {
                (*pcVar19)(*(int **)(this + 0x44),asStack_28,aiStack_68 + 0x11);
              }
              iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),
                                          (void *)asStack_28,0);
              if (iVar3 != 0) {
                ppStack_30 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x83ad);
                ecLog(1,4,"ERROR",
                      "[P2CService]handleQuerySmallScreenWindowInfo: sendCMD failed, cmdType: 0x%X")
                ;
              }
              if (asStack_28 != (shared_ptr  [4])0x0) {
                free((void *)asStack_28);
              }
              return 0;
            }
          }
        }
        goto LAB_00115850;
      }
      if (uVar20 == 0x60000010) {
CarbitECSDK_P2CService_handleAudioData:
        uVar20 = *(uint *)param_1;
        uStack_5c = *(uint *)(param_1 + 0xc);
        if (uVar20 == 0x60000010) {
          uVar4 = 2;
        }
        else if (uVar20 < 0x60000011) {
          if (uVar20 != 0x60000000) {
            return 0xfffffffe;
          }
          uVar4 = 1;
        }
        else if (uVar20 == 0x60000020) {
          uVar4 = 3;
        }
        else {
          if (uVar20 != 0x60000030) {
            return 0xfffffffe;
          }
          uVar4 = 4;
        }
        pvStack_6c = param_2;
        aiStack_68[0] = uVar20 + 1;
        ppppVar12 = operator_new(0x18);
        pppStack_70 = *(pthread_mutex_t ***)param_1;
        ABuffer::ABuffer((ABuffer *)(ppppVar12 + 2),0);
        *ppppVar12 = pppStack_70;
        if (param_3 != 0) {
          ABuffer::resize((ABuffer *)(ppppVar12 + 2),param_3);
        }
        if (ppppVar12[4] != (pthread_mutex_t **)0x0) {
          ppppVar12[2] = (pthread_mutex_t **)param_3;
        }
        p_Var5 = operator_new(0x10);
        *(undefined4 *)(p_Var5 + 4) = 1;
        *(undefined4 *)(p_Var5 + 8) = 1;
        __dest = ppppVar12[4];
        *(pthread_mutex_t ****)(p_Var5 + 0xc) = ppppVar12;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_00322484;
        if (__dest == (pthread_mutex_t **)0x0) {
          ecLog(1,4,"ERROR","[P2CService]handleAudioData: failed to allocate AudioUnit memory");
        }
        else {
          memcpy(__dest,pvStack_6c,param_3);
        }
        p_Var18 = p_Var5 + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var18);
          bVar22 = (bool)hasExclusiveAccess(p_Var18);
        } while (!bVar22);
        *(int *)p_Var18 = *(int *)p_Var18 + 1;
        DataMemoryBarrier(0x1b);
        ppppStack_40 = ppppVar12;
        p_Stack_3c = p_Var5;
        iVar3 = postAudioByType(this,uVar4,(Value *)&ppppStack_40);
        if (p_Stack_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_3c);
        }
        pcVar6 = *(char **)param_1;
        if (((byte *)pcVar6 != &__DT_SYMTAB[0xd7a].st_info &&
             (((uint)pcVar6 & 0xffffffef) != 0x30020 &&
             ((byte *)pcVar6 != &__DT_SYMTAB[0x1d77].st_info &&
             pcVar6 !=
             "rbitECSDK14LicenseManager22aesDecryptBase64StringERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEES8_RS6_"
             ))) && (((uint)pcVar6 & 0xff000000) != 0x60000000)) {
          Json::Value::Value((Value *)&pAStack_58,0);
          pVVar7 = (Value *)Json::Value::operator[]((Value *)&pAStack_58,"accept");
          Json::Value::Value((Value *)&ppppStack_40,iVar3 == 0);
          Json::Value::operator=(pVVar7,(Value *)&ppppStack_40);
          Json::Value::~Value((Value *)&ppppStack_40);
          Json::Value::toStyledString_abi_cxx11_((Value *)&ppppStack_40);
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)aiStack_68,ppppStack_40,
                                      (uint)p_Stack_3c);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcStack_78 = "P2CService";
            }
            else {
              pcStack_78 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            iStack_74 = uVar20 + 1;
            ecLog(1,4,"ERROR","[%s]handleAudioData: sendCMD failed, cmdType: 0x%X");
          }
          if (ppppStack_40 != &pppStack_38) {
            operator_delete(ppppStack_40);
          }
          Json::Value::~Value((Value *)&pAStack_58);
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
        return 0;
      }
      if (0x60000010 < uVar20) {
        if (uVar20 == 0x60000050) {
          ppStack_30 = (pthread_mutex_t *)(this + 0x278);
          uStack_2c = uStack_2c & 0xffffff00;
          iVar3 = pthread_mutex_lock(ppStack_30);
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar3);
          }
          uStack_2c = CONCAT31(uStack_2c._1_3_,1);
          asStack_28[0] = (shared_ptr)0x0;
          asStack_28[1] = (shared_ptr)0x0;
          asStack_28[2] = (shared_ptr)0x0;
          asStack_28[3] = (shared_ptr)0x0;
          p_Var5 = operator_new(0x18);
          *(undefined4 *)(p_Var5 + 4) = 1;
          *(undefined4 *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          asStack_28 = (shared_ptr  [4])
                       (**(code **)(*(int *)p_Var5 + 0x10))
                                 (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          iStack_34 = *(int *)(this + 0x110);
          if ((*(int *)(this + 0x118) - *(int *)(this + 0x11c) >> 3) +
              ((*(int *)(this + 0x124) - *(int *)(this + 0x114) >> 2) + -1) * 0x40 +
              (iStack_34 - *(int *)(this + 0x108) >> 3) == 200) {
            ecLog(1,4,"ERROR","[P2CService]handleAppTouchEvent: queue is oversized");
            uVar4 = 0xfffffffd;
          }
          else {
            if (*(void **)((int)asStack_28 + 8) != (void *)0x0) {
              memcpy(*(void **)((int)asStack_28 + 8),param_2,param_3);
            }
            ppppStack_40 = (pthread_mutex_t ***)param_3;
            ecLog(1,4,"ERROR","[P2CService]handleAppTouchEvent: length : %d");
            piVar11 = *(int **)(this + 0x118);
            if (piVar11 == (int *)(*(int *)(this + 0x120) + -8)) {
              std::
              deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
              ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
                        ((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                          *)(this + 0x100),asStack_28);
            }
            else {
              if (piVar11 != (int *)0x0) {
                *piVar11 = (int)asStack_28;
                piVar11[1] = (int)p_Var5;
                if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  p_Var18 = p_Var5 + 4;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(p_Var18);
                    bVar22 = (bool)hasExclusiveAccess(p_Var18);
                  } while (!bVar22);
                  *(int *)p_Var18 = *(int *)p_Var18 + 1;
                  DataMemoryBarrier(0x1b);
                  piVar11 = *(int **)(this + 0x118);
                }
              }
              *(int **)(this + 0x118) = piVar11 + 2;
            }
            if ((char)uStack_2c == '\0') {
                    /* WARNING: Subroutine does not return */
              std::__throw_system_error(1);
            }
            if (ppStack_30 != (pthread_mutex_t *)0x0) {
              pthread_mutex_unlock(ppStack_30);
              uStack_2c = uStack_2c & 0xffffff00;
            }
            uVar4 = 0;
            std::condition_variable::notify_one((condition_variable *)(this + 0x1e8));
          }
          if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
          }
          if (((char)uStack_2c == '\0') || (ppStack_30 == (pthread_mutex_t *)0x0)) {
            return uVar4;
          }
          pthread_mutex_unlock(ppStack_30);
          return uVar4;
        }
        if (uVar20 < 0x60000051) {
          if ((uVar20 == 0x60000020) || (uVar20 == 0x60000030))
          goto CarbitECSDK_P2CService_handleAudioData;
        }
        else {
          if (uVar20 == 0x70000000) {
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x14),
                                        (void *)0x0,0);
            if (iVar3 == 0) {
              return 0;
            }
            if (*(code **)(*(int *)this + 0x14) != getName + 1) {
              (**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]handleHeartBeat: sendCMD failed, cmdType: 0x%X");
            return 0;
          }
          if (uVar20 == 0x70000030) {
            Json::Value::Value((Value *)&ppStack_f0,0);
            Json::Reader::Reader(aRStack_bc);
            ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
            p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x70000031;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                apAStack_120[0] = (AEvent *)0x2a6b24;
              }
              else {
                apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
              }
              apAStack_120[1] = (AEvent *)0x70000031;
              ecLog(1,4,"ERROR","[%s]handleInputSelection: sendCMD failed, cmdType: 0x%X");
            }
            p_Stack_110 = (_union_13 *)0x0;
            p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x18);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
            ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
            p_Stack_10c = p_Var5;
            p_Stack_110 = (_union_13 *)
                          (**(code **)(*(int *)p_Var5 + 0x10))
                                    (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            if ((void *)p_Stack_110[2].__spins != (void *)0x0) {
              memcpy((void *)p_Stack_110[2].__spins,param_2,param_3);
              p_Stack_110->__spins = param_3;
              pcStack_d4 = (char *)0x1a;
              FUN_00109c8c(&_Stack_108,&pAStack_114,(string *)&pcStack_d4);
              pcStack_d4 = acStack_cc;
              FUN_00109cf0((string *)&pcStack_d4,"result","");
              AEvent::setABuffer((AEvent *)_Stack_108.__spins,(string *)&pcStack_d4,
                                 (shared_ptr *)&p_Stack_110);
              if (pcStack_d4 != acStack_cc) {
                operator_delete(pcStack_d4);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,
                         (shared_ptr *)&_Stack_108.__list);
              if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
              }
            }
            if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
            }
            Json::Reader::~Reader(aRStack_bc);
            Json::Value::~Value((Value *)&ppStack_f0);
            return 0;
          }
        }
        goto LAB_00115850;
      }
      if (uVar20 == 0x20580) {
        iStack_34 = *(int *)(param_1 + 0xc);
        ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x83dd);
        p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pppStack_38 = (pthread_mutex_t **)0x0;
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0(&ppStack_30,param_2,(int)param_2 + param_3);
        pAStack_48 = (AEvent *)0x0;
        p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pcVar19 = *(code **)(**(int **)(this + 0x44) + 0x110);
        if (pcVar19 != IECCallback::onECAiPetAction) {
          (*pcVar19)(*(int **)(this + 0x44),ppStack_30,&pAStack_48,&p_Stack_44);
        }
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,pAStack_48,
                                    (uint)p_Stack_44);
        if (iVar3 != 0) {
          puStack_50 = (uint *)ppppStack_40;
          ecLog(1,4,"ERROR","[P2CService]handleAiPetAction: sendCMD failed, cmdType: 0x%X");
        }
        if (pAStack_48 != (AEvent *)0x0) {
          free(pAStack_48);
        }
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        return 0;
      }
      if (uVar20 < 0x20581) {
        if (uVar20 == 0x20570) {
          pcVar19 = *(code **)(**(int **)(this + 0x44) + 0x10c);
          asStack_28 = (shared_ptr  [4])0x0;
          if (pcVar19 != IECCallback::onECQueryAiPetInfo) {
            (*pcVar19)(*(int **)(this + 0x44),asStack_28,aiStack_68 + 0x11);
          }
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),
                                      (void *)asStack_28,0);
          if (iVar3 != 0) {
            ppStack_30 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x83cd);
            ecLog(1,4,"ERROR","[P2CService]handleQueryAiPetInfo: sendCMD failed, cmdType: 0x%X");
          }
          if (asStack_28 != (shared_ptr  [4])0x0) {
            free((void *)asStack_28);
          }
          return 0;
        }
        goto LAB_00115850;
      }
      if (uVar20 != 0x20590) {
        if (uVar20 == 0x60000000) goto CarbitECSDK_P2CService_handleAudioData;
        goto LAB_00115850;
      }
      ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
      p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20591;
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
      if (iVar3 != 0) {
        p_Stack_110 = (_union_13 *)((int)DWORD_ARRAY_000181a4 + 0x83ed);
        ecLog(1,4,"ERROR","[P2CService]handleMirrorControl: sendCMD failed, cmdType: 0x%X");
      }
      Json::Value::Value((Value *)&ppStack_f0,0);
      Json::Reader::Reader(aRStack_bc);
      pcStack_d4 = acStack_cc;
      FUN_00109cf0((string *)&pcStack_d4,param_2,(int)param_2 + param_3);
      iVar3 = Json::Reader::parse(aRStack_bc,(string *)&pcStack_d4,(Value *)&ppStack_f0,true);
      if (pcStack_d4 != acStack_cc) {
        operator_delete(pcStack_d4);
      }
      if (iVar3 == 0) goto LAB_00114ab2;
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"control");
      iVar3 = Json::Value::isInt(pVVar7);
      if (iVar3 == 0) goto LAB_00114ab2;
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"control");
      pAVar8 = (AEvent *)Json::Value::asInt(pVVar7);
      _Var9.__spins = (int)operator_new(0x88);
      AEvent::AEvent((AEvent *)_Var9.__spins,3,(AEventListner *)0x0,0);
      _Stack_108.__spins = _Var9.__spins;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_104,(AEvent *)_Var9.__spins)
      ;
      _Var9.__spins = _Stack_108.__spins;
      if (pAVar8 == (AEvent *)0x1) {
        FUN_00109d54((string *)&pcStack_d4,"status");
        AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,0x33);
LAB_00114b2c:
        if (pcStack_d4 != acStack_cc) {
          operator_delete(pcStack_d4);
        }
      }
      else {
        if (pAVar8 == (AEvent *)0x0) {
          FUN_00109d54((string *)&pcStack_d4,"status");
          AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,0x34);
          goto LAB_00114b2c;
        }
        p_Stack_110 = (_union_13 *)pAVar8;
        ecLog(1,3,&DAT_0029ecec,"[P2CService]handleMirrorControl: unknown control value %d");
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&_Stack_108.__list);
      if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
      }
LAB_00114ab2:
      Json::Reader::~Reader(aRStack_bc);
      Json::Value::~Value((Value *)&ppStack_f0);
      return 0;
    }
    if (uVar20 == 0x203c0) {
      iStack_34 = *(int *)(param_1 + 0xc);
      ppppStack_40 = (pthread_mutex_t ***)0x203c1;
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
      if (iVar3 != 0) {
        pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x821d);
        ecLog(1,4,"ERROR","[P2CService]handlePhoneControlCar: sendCMD failed, cmdType: 0x%X");
      }
      puStack_50 = (uint *)0x0;
      p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var5 = operator_new(0x18);
      *(int *)(p_Var5 + 4) = 1;
      *(int *)(p_Var5 + 8) = 1;
      *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
      ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
      p_Stack_4c = p_Var5;
      puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                     (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
      if ((void *)puStack_50[2] != (void *)0x0) {
        memcpy((void *)puStack_50[2],param_2,param_3);
        *puStack_50 = param_3;
        ppStack_30 = (pthread_mutex_t *)0x25;
        FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0((string *)&ppStack_30,"control","");
        AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
        if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
        }
      }
      if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
      }
      return 0;
    }
    if (uVar20 < 0x203c1) {
      if (uVar20 == 0x20360) {
        iStack_34 = *(int *)(param_1 + 0xc);
        ppppStack_40 = (pthread_mutex_t ***)0x20361;
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
        if (iVar3 != 0) {
          pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x81bd);
          ecLog(1,4,"ERROR","[P2CService]handleOTADownloadFromPhone: sendCMD failed, cmdType: 0x%X")
          ;
        }
        puStack_50 = (uint *)0x0;
        p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x18);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
        ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
        p_Stack_4c = p_Var5;
        puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                       (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
        if ((void *)puStack_50[2] != (void *)0x0) {
          memcpy((void *)puStack_50[2],param_2,param_3);
          *puStack_50 = param_3;
          ppStack_30 = (pthread_mutex_t *)0x23;
          FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0((string *)&ppStack_30,"result","");
          AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
          if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
          }
        }
        if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
        }
        return 0;
      }
      if (uVar20 < 0x20361) {
        if (uVar20 == 0x20330) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)0x20331;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
          if (iVar3 != 0) {
            pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x818d);
            ecLog(1,4,"ERROR","[P2CService]handlePageIconResult: sendCMD failed, cmdType: 0x%X");
          }
          puStack_50 = (uint *)0x0;
          p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_4c = p_Var5;
          puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                         (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if ((void *)puStack_50[2] != (void *)0x0) {
            memcpy((void *)puStack_50[2],param_2,param_3);
            *puStack_50 = param_3;
            ppStack_30 = (pthread_mutex_t *)0x20;
            FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"result","");
            AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
          }
          if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
          }
          return 0;
        }
        if (uVar20 < 0x20331) {
          if (uVar20 == 0x20320) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20321;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x817d);
              ecLog(1,4,"ERROR","[P2CService]handlePageListResult: sendCMD failed, cmdType: 0x%X");
            }
            puStack_50 = (uint *)0x0;
            p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x18);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
            ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
            p_Stack_4c = p_Var5;
            puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                           (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            if ((void *)puStack_50[2] != (void *)0x0) {
              memcpy((void *)puStack_50[2],param_2,param_3);
              *puStack_50 = param_3;
              ppStack_30 = (pthread_mutex_t *)0x1f;
              FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
              ppStack_30 = (pthread_mutex_t *)asStack_28;
              FUN_00109cf0((string *)&ppStack_30,"result","");
              AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
              if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                operator_delete(ppStack_30);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
              if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
              }
            }
            if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
            }
            return 0;
          }
        }
        else {
          if (uVar20 == 0x20340) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20341;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x819d);
              ecLog(1,4,"ERROR","[P2CService]handleWeatherResult: sendCMD failed, cmdType: 0x%X");
            }
            puStack_50 = (uint *)0x0;
            p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x18);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
            ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
            p_Stack_4c = p_Var5;
            puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                           (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            if ((void *)puStack_50[2] != (void *)0x0) {
              memcpy((void *)puStack_50[2],param_2,param_3);
              *puStack_50 = param_3;
              ppStack_30 = (pthread_mutex_t *)0x21;
              FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
              ppStack_30 = (pthread_mutex_t *)asStack_28;
              FUN_00109cf0((string *)&ppStack_30,"result","");
              AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
              if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                operator_delete(ppStack_30);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
              if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
              }
            }
            if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
            }
            return 0;
          }
          if (uVar20 == 0x20350) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20351;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x81ad);
              ecLog(1,4,"ERROR","[P2CService]handleVRTipsResult: sendCMD failed, cmdType: 0x%X");
            }
            puStack_50 = (uint *)0x0;
            p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x18);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
            ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
            p_Stack_4c = p_Var5;
            puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                           (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            if ((void *)puStack_50[2] != (void *)0x0) {
              memcpy((void *)puStack_50[2],param_2,param_3);
              *puStack_50 = param_3;
              ppStack_30 = (pthread_mutex_t *)0x22;
              FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
              ppStack_30 = (pthread_mutex_t *)asStack_28;
              FUN_00109cf0((string *)&ppStack_30,"result","");
              AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
              if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                operator_delete(ppStack_30);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
              if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
              }
            }
            if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
            }
            return 0;
          }
        }
      }
      else {
        if (uVar20 == 0x20390) {
          pAStack_fc = *(AEvent **)(param_1 + 0xc);
          _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x81ed;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0,0
                                     );
          if (iVar3 != 0) {
            apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x81ed);
            ecLog(1,4,"ERROR",
                  "[P2CService]handleEnableOrDisableUploadGPSInfo: sendCMD failed, cmdType: 0x%X");
          }
          Json::Reader::Reader(aRStack_c4);
          Json::Value::Value((Value *)&pppStack_f8,0);
          asStack_dc = (string  [4])&pcStack_d4;
          FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
          iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
          if (asStack_dc != (string  [4])&pcStack_d4) {
            operator_delete((void *)asStack_dc);
          }
          if (iVar3 != 0) {
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"enable");
            iVar3 = Json::Value::isBool(pVVar7);
            if (iVar3 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"enable");
              iVar3 = Json::Value::asBool(pVVar7);
              if (iVar3 == 0) {
                iVar3 = 0x23;
              }
              else {
                iVar3 = 0x22;
              }
              asStack_dc[0] = (string)0x3;
              asStack_dc[1] = (string)0x0;
              asStack_dc[2] = (string)0x0;
              asStack_dc[3] = (string)0x0;
              FUN_00109c8c((shared_ptr *)&p_Stack_110,&pAStack_114,asStack_dc);
              asStack_dc = (string  [4])&pcStack_d4;
              FUN_00109cf0(asStack_dc,"status","");
              AEvent::setInt32((AEvent *)&p_Stack_110->__list,asStack_dc,iVar3);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&p_Stack_110)
              ;
              if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
              }
            }
          }
          Json::Value::~Value((Value *)&pppStack_f8);
          Json::Reader::~Reader(aRStack_c4);
          return 0;
        }
        if (uVar20 < 0x20391) {
          if (uVar20 == 0x20370) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20371;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              puStack_50 = (uint *)((int)DWORD_ARRAY_000181a4 + 0x81cd);
              ecLog(1,4,"ERROR",
                    "[P2CService]handleSwitchEasyconnToBackground: sendCMD failed, cmdType: 0x%X");
            }
            pAStack_48 = (AEvent *)0x0;
            p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x98);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321ec0;
            AEvent::AEvent((AEvent *)(p_Var5 + 0x10),3,(AEventListner *)0x0,0);
            p_Stack_44 = p_Var5;
            pAVar8 = (AEvent *)
                     (**(code **)(*(int *)p_Var5 + 0x10))
                               (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            pAStack_48 = pAVar8;
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"status","");
            AEvent::setInt32(pAVar8,(string *)&ppStack_30,0x20);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
            return 0;
          }
          if (uVar20 == 0x20380) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20381;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              puStack_50 = (uint *)((int)DWORD_ARRAY_000181a4 + 0x81dd);
              ecLog(1,4,"ERROR","[P2CService]handleHuBTNotMatch: sendCMD failed, cmdType: 0x%X");
            }
            pAStack_48 = (AEvent *)0x0;
            p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x98);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321ec0;
            AEvent::AEvent((AEvent *)(p_Var5 + 0x10),3,(AEventListner *)0x0,0);
            p_Stack_44 = p_Var5;
            pAVar8 = (AEvent *)
                     (**(code **)(*(int *)p_Var5 + 0x10))
                               (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            pAStack_48 = pAVar8;
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"status","");
            AEvent::setInt32(pAVar8,(string *)&ppStack_30,0x21);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
            return 0;
          }
        }
        else {
          if (uVar20 == 0x203a0) {
            ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
            p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x203a1;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
            if (iVar3 != 0) {
              pAStack_118 = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x81fd);
              ecLog(1,4,"ERROR",
                    "[P2CService]handleEnableOrDisableAOAHid: sendCMD failed, cmdType: 0x%X");
            }
            Json::Reader::Reader(aRStack_bc);
            Json::Value::Value((Value *)&ppStack_f0,0);
            pcStack_d4 = acStack_cc;
            FUN_00109cf0((string *)&pcStack_d4,param_2,(int)param_2 + param_3);
            iVar3 = Json::Reader::parse(aRStack_bc,(string *)&pcStack_d4,(Value *)&ppStack_f0,true);
            if (pcStack_d4 != acStack_cc) {
              operator_delete(pcStack_d4);
            }
            if (iVar3 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"enable");
              iVar3 = Json::Value::isBool(pVVar7);
              if (iVar3 != 0) {
                pcStack_d4 = (char *)0x24;
                FUN_00109c8c(&_Stack_108,&p_Stack_10c,(string *)&pcStack_d4);
                pcStack_d4 = acStack_cc;
                FUN_00109cf0((string *)&pcStack_d4,"result","");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"enable");
                iVar3 = Json::Value::asBool(pVVar7);
                AEvent::setInt32((AEvent *)_Stack_108.__spins,(string *)&pcStack_d4,iVar3);
                if (pcStack_d4 != acStack_cc) {
                  operator_delete(pcStack_d4);
                }
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                           Singleton<CarbitECSDK::EventManager>::createInstance);
                EventManager::postEvent
                          (Singleton<CarbitECSDK::EventManager>::sInstance,
                           (shared_ptr *)&_Stack_108.__list);
                if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
                }
              }
            }
            Json::Value::~Value((Value *)&ppStack_f0);
            Json::Reader::~Reader(aRStack_bc);
            return 0;
          }
          if (uVar20 == 0x203b0) {
            pAStack_fc = *(AEvent **)(param_1 + 0xc);
            _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x820d;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0
                                        ,0);
            if (iVar3 != 0) {
              apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x820d);
              ecLog(1,4,"ERROR","[P2CService]handleDlnaAction: sendCMD failed, cmdType: 0x%X");
            }
            Json::Reader::Reader(aRStack_c4);
            Json::Value::Value((Value *)&pppStack_f8,0);
            asStack_dc = (string  [4])&pcStack_d4;
            FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
            iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
            if (asStack_dc != (string  [4])&pcStack_d4) {
              operator_delete((void *)asStack_dc);
            }
            if (iVar3 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"action");
              iVar3 = Json::Value::isInt(pVVar7);
              if (iVar3 != 0) {
                asStack_dc[0] = (string)0x3;
                asStack_dc[1] = (string)0x0;
                asStack_dc[2] = (string)0x0;
                asStack_dc[3] = (string)0x0;
                FUN_00109c8c((shared_ptr *)&p_Stack_110,&pAStack_114,asStack_dc);
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"action");
                iVar3 = Json::Value::asInt(pVVar7);
                if (iVar3 == 0) {
                  iVar3 = 0x27;
                }
                else {
                  iVar3 = 0x26;
                }
                asStack_dc = (string  [4])&pcStack_d4;
                FUN_00109cf0(asStack_dc,"status","");
                AEvent::setInt32((AEvent *)&p_Stack_110->__list,asStack_dc,iVar3);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                           Singleton<CarbitECSDK::EventManager>::createInstance);
                EventManager::postEvent
                          (Singleton<CarbitECSDK::EventManager>::sInstance,
                           (shared_ptr *)&p_Stack_110);
                if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
                }
              }
            }
            Json::Value::~Value((Value *)&pppStack_f8);
            Json::Reader::~Reader(aRStack_c4);
            return 0;
          }
        }
      }
LAB_00115850:
      if (*(code **)(*(int *)this + 0x14) != getName + 1) {
        (**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,3,&DAT_0029ecec,"[%s]handleCMD: invalid cmd = 0x%X");
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x14),(void *)0x0,0);
      if (iVar3 == 0) {
        return 0;
      }
      if (*(code **)(*(int *)this + 0x14) != getName + 1) {
        (**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]handleUnSupport: sendCMD failed, cmdType: 0x%X");
      return 0;
    }
    if (uVar20 == 0x20410) {
      ppAStack_160 = apAStack_120;
      psStack_164 = (string *)&p_Stack_110;
      pPStack_15c = this;
      pCStack_158 = param_1;
      pAStack_128 = (AEvent *)ppAStack_160;
      FUN_00109cf0((string *)&pAStack_128,"shell ","");
      ppuStack_154 = &__DT_PLTGOT;
      p_Stack_110 = &_Stack_108;
      FUN_00109cf0((string *)&p_Stack_110,"transport is not adb","");
      iVar3 = PXC::getTransportType(*(PXC **)(this + 0x290));
      Json::Reader::Reader(aRStack_c4);
      Json::Value::Value((Value *)&pcStack_140,0);
      pppStack_f8 = &ppStack_f0;
      FUN_00109cf0((string *)&pppStack_f8,param_2,(int)param_2 + param_3);
      uStack_144 = *(undefined4 *)(pCStack_158 + 0xc);
      auStack_150[0] = 0x20411;
      if (iVar3 == 0) {
        iVar3 = Json::Reader::parse(aRStack_c4,(string *)&pppStack_f8,(Value *)&pcStack_140,true);
        if (iVar3 != 0) {
          pVVar7 = (Value *)Json::Value::operator[]((Value *)&pcStack_140,"cmd");
          iVar3 = Json::Value::isString(pVVar7);
          if (iVar3 != 0) {
            Json::Value::operator[]((Value *)&pcStack_140,"cmd");
            Json::Value::asString_abi_cxx11_();
            std::__cxx11::string::_M_append
                      ((string *)&pAStack_128,(char *)aVStack_e0,(uint)asStack_dc);
            if (aVStack_e0 != (Value  [4])&_Stack_d8) {
              operator_delete((void *)aVStack_e0);
            }
            ppuVar1 = ppuStack_154;
            std::call_once<void(&)()>
                      ((once_flag *)ppuStack_154[0x1320],(_func_void *)ppuStack_154[0x1173]);
            DeviceManager::exeCommand(*(string **)ppuVar1[0x1180],(string *)&pAStack_128);
          }
        }
      }
      else {
        ppAStack_170 = (AEvent **)iVar3;
        ecLog(1,4,"ERROR",
              "[P2CService]handleAppAdbShellCmd: current transport:%d is not EC_TRANSPORT_ANDROID_USB_ADB, no allow exec adb shell cmd"
             );
      }
      Json::Value::clear((Value *)&pcStack_140);
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&pcStack_140,"result");
      Json::Value::Value(aVStack_e0,psStack_164);
      Json::Value::operator=(pVVar7,aVStack_e0);
      Json::Value::~Value(aVStack_e0);
      Json::Value::toStyledString_abi_cxx11_(aVStack_e0);
      _Var9.__spins = _Stack_108.__spins;
      p_Var21 = p_Stack_110;
      if (aVStack_e0 == (Value  [4])&_Stack_d8) {
        if (asStack_dc != (string  [4])0x0) {
          if (asStack_dc == (string  [4])0x1) {
            *(undefined1 *)&p_Stack_110->__spins = _Stack_d8.__spins._0_1_;
          }
          else {
            memcpy(p_Stack_110,&_Stack_d8,(size_t)asStack_dc);
          }
        }
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
         ((int)&p_Stack_110->__spins + (int)asStack_dc) =
             (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>)0x0;
      }
      else {
        bVar22 = p_Stack_110 == &_Stack_108;
        p_Stack_110 = (_union_13 *)aVStack_e0;
        if ((bVar22) || (_Stack_108.__spins = _Stack_d8.__spins, p_Var21 == (_union_13 *)0x0)) {
          _Stack_108.__spins = _Stack_d8.__spins;
          aVStack_e0 = (Value  [4])&_Stack_d8;
        }
        else {
          aVStack_e0 = (Value  [4])p_Var21;
          _Stack_d8.__spins = _Var9.__spins;
        }
      }
      p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)asStack_dc;
      asStack_dc[0] = (string)0x0;
      asStack_dc[1] = (string)0x0;
      asStack_dc[2] = (string)0x0;
      asStack_dc[3] = (string)0x0;
      *(undefined1 *)aVStack_e0 = 0;
      if (aVStack_e0 != (Value  [4])&_Stack_d8) {
        operator_delete((void *)aVStack_e0);
      }
      ppAStack_170 = (AEvent **)pAStack_128;
      p_Stack_16c = p_Stack_110;
      ecLog(1,1,"DEBUG","[P2CService]handleAppAdbShellCmd cmd:%s, result:%s");
      iVar3 = PXCService::sendCMD((PXCService *)pPStack_15c,(CmdBase *)auStack_150,p_Stack_110,
                                  (uint)p_Stack_10c);
      if (iVar3 != 0) {
        ppAStack_170 = (AEvent **)((int)DWORD_ARRAY_000181a4 + 0x826d);
        ecLog(1,4,"ERROR","[P2CService]handleAppAdbShellCmd: sendCMD failed, cmdType: 0x%X");
      }
      if (pppStack_f8 != &ppStack_f0) {
        operator_delete(pppStack_f8);
      }
      Json::Value::~Value((Value *)&pcStack_140);
      Json::Reader::~Reader(aRStack_c4);
      if (p_Stack_110 != &_Stack_108) {
        operator_delete(p_Stack_110);
      }
      if (pAStack_128 != (AEvent *)ppAStack_160) {
        operator_delete(pAStack_128);
      }
      return 0;
    }
    if (uVar20 < 0x20411) {
      if (uVar20 == 0x203e0) {
        iStack_34 = *(int *)(param_1 + 0xc);
        ppppStack_40 = (pthread_mutex_t ***)0x203e1;
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
        if (iVar3 != 0) {
          pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x823d);
          ecLog(1,4,"ERROR",
                "[P2CService]handleAppHudRoadJunctionPicture: sendCMD failed, cmdType: 0x%X");
        }
        puStack_50 = (uint *)0x0;
        p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x18);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
        ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
        p_Stack_4c = p_Var5;
        puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                       (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
        if ((void *)puStack_50[2] != (void *)0x0) {
          memcpy((void *)puStack_50[2],param_2,param_3);
          *puStack_50 = param_3;
          ppStack_30 = (pthread_mutex_t *)0x26;
          FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0((string *)&ppStack_30,"result","");
          AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
          if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
          }
        }
        if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
        }
        return 0;
      }
      if (uVar20 < 0x203e1) {
        if (uVar20 == 0x203d0) {
          pAStack_fc = *(AEvent **)(param_1 + 0xc);
          _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x822d;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0,0
                                     );
          if (iVar3 != 0) {
            apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x822d);
            ecLog(1,4,"ERROR","[P2CService]handleSpeechAction: sendCMD failed, cmdType: 0x%X");
          }
          Json::Reader::Reader(aRStack_c4);
          Json::Value::Value((Value *)&pppStack_f8,0);
          asStack_dc = (string  [4])&pcStack_d4;
          FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
          iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
          if (asStack_dc != (string  [4])&pcStack_d4) {
            operator_delete((void *)asStack_dc);
          }
          if (iVar3 != 0) {
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"action");
            iVar3 = Json::Value::isInt(pVVar7);
            if (iVar3 != 0) {
              asStack_dc[0] = (string)0x3;
              asStack_dc[1] = (string)0x0;
              asStack_dc[2] = (string)0x0;
              asStack_dc[3] = (string)0x0;
              FUN_00109c8c((shared_ptr *)&p_Stack_110,&pAStack_114,asStack_dc);
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"action");
              pAVar8 = (AEvent *)Json::Value::asInt(pVVar7);
              if (pAVar8 == (AEvent *)0x0) {
                pAVar8 = (AEvent *)0x28;
              }
              else if (pAVar8 == (AEvent *)0x1) {
                pAVar8 = (AEvent *)0x29;
              }
              else {
                apAStack_120[0] = pAVar8;
                ecLog(1,4,"ERROR","[P2CService]handleSpeechAction: unknown actions, action=%d");
              }
              asStack_dc = (string  [4])&pcStack_d4;
              FUN_00109cf0(asStack_dc,"status","");
              AEvent::setInt32((AEvent *)&p_Stack_110->__list,asStack_dc,(int)pAVar8);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&p_Stack_110)
              ;
              if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
              }
            }
          }
          Json::Value::~Value((Value *)&pppStack_f8);
          Json::Reader::~Reader(aRStack_c4);
          return 0;
        }
      }
      else {
        if (uVar20 == 0x203f0) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)0x203f1;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
          if (iVar3 != 0) {
            pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x824d);
            ecLog(1,4,"ERROR","[P2CService]handlePageInstallResult: sendCMD failed, cmdType: 0x%X");
          }
          puStack_50 = (uint *)0x0;
          p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_4c = p_Var5;
          puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                         (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if ((void *)puStack_50[2] != (void *)0x0) {
            memcpy((void *)puStack_50[2],param_2,param_3);
            *puStack_50 = param_3;
            ppStack_30 = (pthread_mutex_t *)0x27;
            FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"result","");
            AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
          }
          if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
          }
          return 0;
        }
        if (uVar20 == 0x20400) {
          pAStack_fc = *(AEvent **)(param_1 + 0xc);
          _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x825d;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0,0
                                     );
          if (iVar3 != 0) {
            pAStack_128 = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x825d);
            ecLog(1,4,"ERROR","[P2CService]handleAppPageStatus: sendCMD failed, cmdType: 0x%X");
          }
          Json::Reader::Reader(aRStack_c4);
          Json::Value::Value((Value *)&pppStack_f8,0);
          asStack_dc = (string  [4])&pcStack_d4;
          FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
          iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
          if (asStack_dc != (string  [4])&pcStack_d4) {
            operator_delete((void *)asStack_dc);
          }
          if (iVar3 != 0) {
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"page");
            iVar3 = Json::Value::isInt(pVVar7);
            if (iVar3 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"page");
              iVar3 = Json::Value::asInt(pVVar7);
              asStack_dc = (string  [4])0x28;
              FUN_00109c8c((shared_ptr *)&p_Stack_110,&pAStack_114,asStack_dc);
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"status");
              iVar15 = Json::Value::isInt(pVVar7);
              apAStack_120[0] = (AEvent *)0x0;
              if (iVar15 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"status");
                apAStack_120[0] = (AEvent *)Json::Value::asInt(pVVar7);
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
              iVar15 = Json::Value::isInt(pVVar7);
              apAStack_120[1] = (AEvent *)0x0;
              if (iVar15 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
                apAStack_120[1] = (AEvent *)Json::Value::asInt(pVVar7);
              }
              p_Var21 = p_Stack_110;
              FUN_00109d54(asStack_dc,&DAT_002a8f40);
              AEvent::setInt32((AEvent *)&p_Var21->__list,asStack_dc,iVar3);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
              p_Var21 = p_Stack_110;
              FUN_00109d54(asStack_dc,"status");
              AEvent::setInt32((AEvent *)&p_Var21->__list,asStack_dc,(int)apAStack_120[0]);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
              FUN_00109d54(asStack_dc,"type");
              AEvent::setInt32((AEvent *)&p_Stack_110->__list,asStack_dc,(int)apAStack_120[1]);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&p_Stack_110)
              ;
              if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
              }
            }
          }
          Json::Value::~Value((Value *)&pppStack_f8);
          Json::Reader::~Reader(aRStack_c4);
          return 0;
        }
      }
      goto LAB_00115850;
    }
    if (uVar20 == 0x20440) {
      iStack_34 = *(int *)(param_1 + 0xc);
      ppppStack_40 = (pthread_mutex_t ***)0x20441;
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
      if (iVar3 != 0) {
        pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x829d);
        ecLog(1,4,"ERROR",
              "[P2CService]handleAppHudLaneGuidancePicture: sendCMD failed, cmdType: 0x%X");
      }
      puStack_50 = (uint *)0x0;
      p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var5 = operator_new(0x18);
      *(int *)(p_Var5 + 4) = 1;
      *(int *)(p_Var5 + 8) = 1;
      *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
      ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
      p_Stack_4c = p_Var5;
      puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                     (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
      if ((void *)puStack_50[2] != (void *)0x0) {
        memcpy((void *)puStack_50[2],param_2,param_3);
        *puStack_50 = param_3;
        ppStack_30 = (pthread_mutex_t *)0x2c;
        FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0((string *)&ppStack_30,"result","");
        AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
        if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
        }
      }
      if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
      }
      return 0;
    }
    if (0x20440 < uVar20) {
      if (uVar20 == 0x20450) {
        iStack_34 = *(int *)(param_1 + 0xc);
        p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pppStack_38 = (pthread_mutex_t **)0x0;
        ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x82ad);
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
        if (iVar3 != 0) {
          pcStack_60 = (char *)ppppStack_40;
          ecLog(1,4,"ERROR","[P2CService]handleNotifyMusicInfoCover: sendCMD failed, cmdType: 0x%X")
          ;
        }
        puStack_50 = (uint *)0x0;
        p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x18);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
        ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
        p_Stack_4c = p_Var5;
        puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                       (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
        if ((void *)puStack_50[2] != (void *)0x0) {
          memcpy((void *)puStack_50[2],param_2,param_3);
          *puStack_50 = param_3;
          ppStack_30 = (pthread_mutex_t *)0x2b;
          FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0((string *)&ppStack_30,"result","");
          AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
          if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
          }
        }
        if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
        }
        return 0;
      }
      if (uVar20 == 0x20460) {
        iStack_34 = *(int *)(param_1 + 0xc);
        p_Stack_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pppStack_38 = (pthread_mutex_t **)0x0;
        ppppStack_40 = (pthread_mutex_t ***)((int)DWORD_ARRAY_000181a4 + 0x82bd);
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
        if (iVar3 != 0) {
          pcStack_60 = (char *)ppppStack_40;
          ecLog(1,4,"ERROR",
                "[P2CService]handleNotifyParallelWorldCache: sendCMD failed, cmdType: 0x%X");
        }
        puStack_50 = (uint *)0x0;
        p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x18);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
        ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
        p_Stack_4c = p_Var5;
        puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                       (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
        if ((void *)puStack_50[2] != (void *)0x0) {
          memcpy((void *)puStack_50[2],param_2,param_3);
          *puStack_50 = param_3;
          ppStack_30 = (pthread_mutex_t *)0x2d;
          FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0((string *)&ppStack_30,"result","");
          AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
          if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
          }
        }
        if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
        }
        return 0;
      }
      goto LAB_00115850;
    }
    if (uVar20 == 0x20420) {
      iStack_34 = *(int *)(param_1 + 0xc);
      ppppStack_40 = (pthread_mutex_t ***)0x20421;
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
      if (iVar3 != 0) {
        pcStack_60 = (char *)((int)DWORD_ARRAY_000181a4 + 0x827d);
        ecLog(1,4,"ERROR","[P2CService]handleMobilePhoneNotification: sendCMD failed, cmdType: 0x%X"
             );
      }
      puStack_50 = (uint *)0x0;
      p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var5 = operator_new(0x18);
      *(int *)(p_Var5 + 4) = 1;
      *(int *)(p_Var5 + 8) = 1;
      *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
      ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
      p_Stack_4c = p_Var5;
      puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                     (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
      if ((void *)puStack_50[2] != (void *)0x0) {
        memcpy((void *)puStack_50[2],param_2,param_3);
        *puStack_50 = param_3;
        ppStack_30 = (pthread_mutex_t *)0x29;
        FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0((string *)&ppStack_30,"result","");
        AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
        if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
        }
      }
      if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
      }
      return 0;
    }
    if (uVar20 != 0x20430) goto LAB_00115850;
    pAStack_114 = *(AEvent **)(param_1 + 0xc);
    apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x828d);
    ppStack_138 = (pthread_mutex_t *)&__DT_PLTGOT;
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)apAStack_120,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcStack_140 = "P2CService";
      }
      else {
        pcStack_140 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ppStack_13c = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x828d);
      ecLog(1,4,"ERROR","[%s]handleNotifyFunctionState: sendCMD failed, cmdType: 0x%X");
    }
    Json::Value::Value((Value *)&p_Stack_110,0);
    Json::Reader::Reader(aRStack_c4);
    ppStack_f4 = (pthread_mutex_t *)auStack_ec;
    FUN_00109cf0((string *)&ppStack_f4,"");
    asStack_dc = (string  [4])&pcStack_d4;
    FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
    iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&p_Stack_110,true);
    if (asStack_dc != (string  [4])&pcStack_d4) {
      operator_delete((void *)asStack_dc);
    }
    if (iVar3 == 0) goto LAB_00114e76;
    pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"state");
    iVar3 = Json::Value::isInt(pVVar7);
    if (iVar3 == 0) goto LAB_00114e76;
    pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"state");
    ppStack_134 = (pthread_mutex_t *)Json::Value::asInt(pVVar7);
    if (&ppStack_134->__align + -0x400 < (long *)0x4) {
      _Var9.__spins = (int)operator_new(0x88);
      AEvent::AEvent((AEvent *)_Var9.__spins,0x2a,(AEventListner *)0x0,0);
      _Stack_130.__spins = _Var9.__spins;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_12c,(AEvent *)_Var9.__spins)
      ;
      _Var9.__spins = _Stack_130.__spins;
      FUN_00109d54(asStack_dc,"state");
      AEvent::setInt32((AEvent *)_Var9.__spins,asStack_dc,(int)ppStack_134);
      if (asStack_dc != (string  [4])&pcStack_d4) {
        operator_delete((void *)asStack_dc);
      }
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"phoneBtMac");
      iVar3 = Json::Value::isString(pVVar7);
      if (iVar3 != 0) {
        Json::Value::operator[]((Value *)&p_Stack_110,"phoneBtMac");
        Json::Value::asString_abi_cxx11_();
        std::__cxx11::string::operator=((string *)&ppStack_f4,asStack_dc);
        if (asStack_dc != (string  [4])&pcStack_d4) {
          operator_delete((void *)asStack_dc);
        }
      }
      ppStack_134 = ppStack_f0;
      if (ppStack_f0 != (pthread_mutex_t *)0x0) {
        pAStack_128 = (AEvent *)0x0;
        p_Stack_124 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x18);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined **)p_Var5 = *(undefined **)((int)ppStack_138 + 0x4694) + 8;
        ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),(uint)ppStack_134);
        p_Stack_124 = p_Var5;
        pAStack_128 = (AEvent *)
                      (**(code **)(*(int *)p_Var5 + 0x10))
                                (p_Var5,*(undefined **)((int)ppStack_138 + 0x49d4));
        memcpy(*(void **)(pAStack_128 + 8),ppStack_f4,(size_t)ppStack_f0);
        _Var9.__spins = _Stack_130.__spins;
        *(__pthread_mutex_s **)pAStack_128 = &ppStack_f0->__data;
        FUN_00109d54(asStack_dc,"phoneBtMac");
        AEvent::setABuffer((AEvent *)_Var9.__spins,asStack_dc,(shared_ptr *)&pAStack_128);
        if (asStack_dc != (string  [4])&pcStack_d4) {
          operator_delete((void *)asStack_dc);
        }
        if (p_Stack_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_124);
        }
      }
      ppVar10 = ppStack_138;
      std::call_once<void(&)()>
                (*(once_flag **)((int)ppStack_138 + 0x42a0),
                 *(_func_void **)((int)ppStack_138 + 0x5174));
      EventManager::postEvent
                ((EventManager *)**(undefined4 **)((int)ppVar10 + 0x4c28),
                 (shared_ptr *)&_Stack_130.__list);
    }
    else {
      pAVar8 = operator_new(0x88);
      AEvent::AEvent(pAVar8,3,(AEventListner *)0x0,0);
      pAStack_128 = pAVar8;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_124,pAVar8);
      pAVar8 = pAStack_128;
      switch(ppStack_134) {
      case (pthread_mutex_t *)0x0:
        iVar3 = 0x2c;
        break;
      case (pthread_mutex_t *)0x1:
        iVar3 = 0x2b;
        break;
      case (pthread_mutex_t *)0x2:
        iVar3 = 0x2d;
        break;
      case (pthread_mutex_t *)0x3:
        iVar3 = 0x2e;
        break;
      default:
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcStack_140 = "P2CService";
        }
        else {
          pcStack_140 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ppStack_13c = ppStack_134;
        ecLog(1,3,&DAT_0029ecec,"[%s]handleNotifyFunctionState: unknow state = %d");
        p_Stack_12c = p_Stack_124;
        goto joined_r0x001150a0;
      }
      FUN_00109d54(asStack_dc,"status");
      AEvent::setInt32(pAVar8,asStack_dc,iVar3);
      if (asStack_dc != (string  [4])&pcStack_d4) {
        operator_delete((void *)asStack_dc);
      }
      ppVar10 = ppStack_138;
      std::call_once<void(&)()>
                (*(once_flag **)((int)ppStack_138 + 0x42a0),
                 *(_func_void **)((int)ppStack_138 + 0x5174));
      EventManager::postEvent
                ((EventManager *)**(undefined4 **)((int)ppVar10 + 0x4c28),(shared_ptr *)&pAStack_128
                );
      p_Stack_12c = p_Stack_124;
    }
joined_r0x001150a0:
    if (p_Stack_12c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_12c);
    }
LAB_00114e76:
    if (ppStack_f4 != (pthread_mutex_t *)auStack_ec) {
      operator_delete(ppStack_f4);
    }
    Json::Reader::~Reader(aRStack_c4);
    Json::Value::~Value((Value *)&p_Stack_110);
    return 0;
  }
  uStack_294 = param_3;
  if (uVar20 == 0x20190) {
    Json::Reader::Reader(aRStack_21c);
    Json::Value::Value((Value *)&puStack_268,0);
    apuStack_24c[0] = auStack_244;
    FUN_00109cf0((string *)apuStack_24c,param_2,uStack_294 + (int)param_2);
    ecLog(1,1,"DEBUG","[P2CService]handleDownloadCarUuidLicenseResult: %s",apuStack_24c[0]);
    uStack_26c = *(undefined4 *)(param_1 + 0xc);
    uStack_278 = 0x20191;
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&uStack_278,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "P2CService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]handleDownloadCarUuidLicenseResult: sendCMD failed, cmdType: 0x%X",
            pcVar6,0x20191);
    }
    apcStack_180[0] = &DAT_00000010;
    FUN_00109c8c((shared_ptr *)&pAStack_288,(string *)&pcStack_234,(string *)apcStack_180);
    FUN_00109c34((shared_ptr *)&psStack_280,(string *)apcStack_180,&uStack_294);
    if (psStack_280[2] == 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "P2CService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]handleDownloadCarUuidLicenseResult: failed to create ABuffer, %d",
            pcVar6,uStack_294);
    }
    else {
      apcStack_180[0] = acStack_178;
      FUN_00109cf0((string *)apcStack_180,"result","");
      AEvent::setABuffer(pAStack_288,(string *)apcStack_180,(shared_ptr *)&psStack_280);
      if (apcStack_180[0] != acStack_178) {
        operator_delete(apcStack_180[0]);
      }
      *psStack_280 = uStack_294;
      memcpy((void *)psStack_280[2],param_2,uStack_294);
      iVar3 = Json::Reader::parse(aRStack_21c,(string *)apuStack_24c,(Value *)&puStack_268,true);
      if (iVar3 == 0) {
        ecLog(1,4,"ERROR","[P2CService]handleDownloadCarUuidLicenseResult:  msg is not json format")
        ;
      }
      else {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&puStack_268,"id");
        iVar3 = Json::Value::isString(pVVar7);
        if (iVar3 == 0) {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::getConfig();
          LicenseManager::postLicenseEvent((int *)apcStack_180,(shared_ptr *)&pAStack_288);
          ECContext::ECConfig::~ECConfig((ECConfig *)apcStack_180);
        }
        else {
          Json::Value::operator[]((Value *)&puStack_268,"id");
          Json::Value::asString_abi_cxx11_();
          uVar20 = std::__cxx11::string::find((string *)&pcStack_234,".",0,1);
          uStack_28c = 0xffffffff;
          if ((int)uVar20 < 0) {
            ecLog(1,4,"ERROR",
                  "[P2CService]handleDownloadCarUuidLicenseResult: hardwareId is error formant");
          }
          else {
            if (uStack_230 < uVar20) {
              uVar20 = uStack_230;
            }
            apcStack_180[0] = acStack_178;
            FUN_00109cf0((string *)apcStack_180,pcStack_234,pcStack_234 + uVar20);
            uStack_28c = __gnu_cxx::__stoa<long,int,char,int>
                                   (strtol,"stoi",apcStack_180[0],(uint *)0x0,10);
            if (apcStack_180[0] != acStack_178) {
              operator_delete(apcStack_180[0]);
            }
            LicenseManager::postLicenseEvent((int *)&uStack_28c,(shared_ptr *)&pAStack_288);
          }
          if (pcStack_234 != acStack_22c) {
            operator_delete(pcStack_234);
          }
        }
      }
    }
    if (p_Stack_27c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_27c);
    }
    if (p_Stack_284 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_284);
    }
    if (apuStack_24c[0] != auStack_244) {
      operator_delete(apuStack_24c[0]);
    }
    Json::Value::~Value((Value *)&puStack_268);
    Json::Reader::~Reader(aRStack_21c);
    return 0;
  }
  if (uVar20 < 0x20191) {
    if (uVar20 == 0x200a0) {
      pAStack_fc = *(AEvent **)(param_1 + 0xc);
      _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x7efd;
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0,0);
      if (iVar3 != 0) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pAStack_118 = (AEvent *)0x2a6b24;
        }
        else {
          pAStack_118 = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
        }
        pAStack_114 = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x7efd);
        ecLog(1,4,"ERROR","[%s]handleAudioVolume: sendCMD failed, cmdType: 0x%X");
      }
      Json::Value::Value((Value *)&pppStack_f8,0);
      Json::Reader::Reader(aRStack_c4);
      asStack_dc = (string  [4])&pcStack_d4;
      FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
      iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
      if (asStack_dc != (string  [4])&pcStack_d4) {
        operator_delete((void *)asStack_dc);
      }
      if (iVar3 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
        iVar3 = Json::Value::isInt(pVVar7);
        if (iVar3 != 0) {
          pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"volume");
          iVar3 = Json::Value::isInt(pVVar7);
          if (iVar3 != 0) {
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
            uVar4 = Json::Value::asInt(pVVar7);
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"volume");
            p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)Json::Value::asInt(pVVar7)
            ;
            uVar13 = operator_new(0x18);
            ABuffer::ABuffer((ABuffer *)(uVar13 + 8),0);
            *(dword **)uVar13 = DWORD_ARRAY_000181a4 + 0x1fbf;
            ABuffer::resize((ABuffer *)(uVar13 + 8),4);
            if (*(char **)(uVar13 + 0x10) != (char *)0x0) {
              *(char **)(uVar13 + 8) = (char *)0x4;
            }
            uVar14 = operator_new(0x10);
            piVar11 = *(int **)(uVar13 + 0x10);
            *(undefined4 *)(uVar14 + 4) = 1;
            *(undefined4 *)(uVar14 + 8) = 1;
            *(undefined4 *)(uVar14 + 0xc) = uVar13;
            *(undefined ***)uVar14 = &PTR___Sp_counted_ptr_00322484;
            if (piVar11 == (int *)0x0) {
              ecLog(1,4,"ERROR","[P2CService]handleAudioVolume: failed to allocate AudioUnit memory"
                   );
            }
            else {
              *piVar11 = (int)p_Stack_10c;
            }
            p_Var5 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(uVar14 + 4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(p_Var5);
              bVar22 = (bool)hasExclusiveAccess(p_Var5);
            } while (!bVar22);
            *(int *)p_Var5 = *(int *)p_Var5 + 1;
            DataMemoryBarrier(0x1b);
            asStack_dc = (string  [4])uVar13;
            _Stack_d8.__list.__next = (__pthread_slist_t)(__pthread_slist_t)uVar14;
            postAudioByType(this,uVar4,asStack_dc);
            if (_Stack_d8.__spins != 0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                        ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)_Stack_d8.__spins);
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                      ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)uVar14);
          }
        }
      }
      Json::Reader::~Reader(aRStack_c4);
      Json::Value::~Value((Value *)&pppStack_f8);
      return 0;
    }
    if (uVar20 < 0x200a1) {
      if (uVar20 == 0x20050) {
        iStack_34 = *(int *)(param_1 + 0xc);
        ppppStack_40 = (pthread_mutex_t ***)0x20051;
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
        if (iVar3 != 0) {
          if (*(code **)(*(int *)this + 0x14) == getName + 1) {
            puStack_50 = (uint *)0x2a6b24;
          }
          else {
            puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
          }
          p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20051;
          ecLog(1,4,"ERROR","[%s]handleAppStatusScreenUnlocked: sendCMD failed, cmdType: 0x%X");
        }
        pAVar2 = operator_new(0x88);
        AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
        p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pAStack_48 = pAVar2;
        p_Stack_44 = operator_new(0x10);
        pAVar8 = pAStack_48;
        *(undefined4 *)(p_Stack_44 + 4) = 1;
        *(undefined4 *)(p_Stack_44 + 8) = 1;
        *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
        *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0((string *)&ppStack_30,"status","");
        AEvent::setInt32(pAVar8,(string *)&ppStack_30,8);
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
        if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
        }
        return 0;
      }
      if (uVar20 < 0x20051) {
        if (uVar20 == 0x20020) {
          pAStack_114 = *(AEvent **)(param_1 + 0xc);
          apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x7e7d);
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)apAStack_120,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              ppStack_138 = (pthread_mutex_t *)0x2a6b24;
            }
            else {
              ppStack_138 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ppStack_134 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x7e7d);
            ecLog(1,4,"ERROR","[%s]handleAppStatusForeground: sendCMD failed, cmdType: 0x%X");
          }
          ppStack_f4 = (pthread_mutex_t *)auStack_ec;
          FUN_00109cf0(&ppStack_f4,param_2,param_3 + (int)param_2);
          ppStack_138 = ppStack_f4;
          ecLog(1,1,"DEBUG","handleAppStatusForeground: %s");
          Json::Reader::Reader(aRStack_c4);
          Json::Value::Value((Value *)&p_Stack_110,0);
          pAVar8 = operator_new(0x88);
          AEvent::AEvent(pAVar8,3,(AEventListner *)0x0,0);
          pAStack_128 = pAVar8;
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_124,pAVar8);
          asStack_dc = (string  [4])&pcStack_d4;
          FUN_00109cf0(asStack_dc,param_2,param_3 + (int)param_2);
          iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&p_Stack_110,true);
          if (asStack_dc != (string  [4])&pcStack_d4) {
            operator_delete((void *)asStack_dc);
          }
          if (iVar3 == 0) {
            iVar3 = 2;
          }
          else {
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
            iVar3 = Json::Value::isInt(pVVar7);
            if (iVar3 == 0) {
              iVar3 = 2;
            }
            else {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
              iVar3 = Json::Value::asInt(pVVar7);
              if (iVar3 == 2) {
                iVar3 = 4;
              }
              else {
                iVar3 = 2;
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
              iVar15 = Json::Value::asInt(pVVar7);
              if (iVar15 == 1) {
                iVar3 = 3;
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
              iVar15 = Json::Value::asInt(pVVar7);
              if (iVar15 == 3) {
                iVar3 = 0x2f;
              }
            }
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"displayRotation");
            iVar15 = Json::Value::isInt(pVVar7);
            if (iVar15 != 0) {
              p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
              FUN_00109d54(asStack_dc,"displayRotation");
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"displayRotation");
              iVar15 = Json::Value::asInt(pVVar7);
              AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
            }
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"width");
            iVar15 = Json::Value::isInt(pVVar7);
            if (iVar15 != 0) {
              p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
              FUN_00109d54(asStack_dc,"width");
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"width");
              iVar15 = Json::Value::asInt(pVVar7);
              AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
            }
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"height");
            iVar15 = Json::Value::isInt(pVVar7);
            if (iVar15 != 0) {
              p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
              FUN_00109d54(asStack_dc,"height");
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"height");
              iVar15 = Json::Value::asInt(pVVar7);
              AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
            }
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"enableAOAHid");
            iVar15 = Json::Value::isBool(pVVar7);
            if (iVar15 != 0) {
              p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
              FUN_00109d54(asStack_dc,"enableAOAHid");
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"enableAOAHid");
              iVar15 = Json::Value::asBool(pVVar7);
              AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
            }
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"enableAccessibility");
            iVar15 = Json::Value::isBool(pVVar7);
            if (iVar15 != 0) {
              p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
              FUN_00109d54(asStack_dc,"enableAccessibility");
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"enableAccessibility")
              ;
              iVar15 = Json::Value::asBool(pVVar7);
              AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
              if (asStack_dc != (string  [4])&pcStack_d4) {
                operator_delete((void *)asStack_dc);
              }
            }
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
            iVar15 = Json::Value::isObject(pVVar7);
            if (iVar15 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
              pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
              iVar15 = Json::Value::isInt(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"mirrorOverlayPosX");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
                iVar15 = Json::Value::asInt(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
              pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
              iVar15 = Json::Value::isInt(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"mirrorOverlayPosY");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
                iVar15 = Json::Value::asInt(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
              pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
              iVar15 = Json::Value::isInt(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"mirrorOverlayPosW");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
                iVar15 = Json::Value::asInt(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
              pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
              iVar15 = Json::Value::isInt(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"mirrorOverlayPosH");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
                iVar15 = Json::Value::asInt(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
              pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
              iVar15 = Json::Value::isObject(pVVar7);
              if (iVar15 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
                iVar15 = Json::Value::isInt(pVVar7);
                if (iVar15 != 0) {
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  FUN_00109d54(asStack_dc,"uncoveredAreaX");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
                iVar15 = Json::Value::isInt(pVVar7);
                if (iVar15 != 0) {
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  FUN_00109d54(asStack_dc,"uncoveredAreaY");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
                iVar15 = Json::Value::isInt(pVVar7);
                if (iVar15 != 0) {
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  FUN_00109d54(asStack_dc,"uncoveredAreaW");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
                iVar15 = Json::Value::isInt(pVVar7);
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                if (iVar15 != 0) {
                  FUN_00109d54(asStack_dc,"uncoveredAreaH");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
              }
            }
          }
          p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
          asStack_dc = (string  [4])&pcStack_d4;
          FUN_00109cf0(asStack_dc,"status","");
          AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar3);
          if (asStack_dc != (string  [4])&pcStack_d4) {
            operator_delete((void *)asStack_dc);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_128);
          if (p_Stack_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_124);
          }
          Json::Value::~Value((Value *)&p_Stack_110);
          Json::Reader::~Reader(aRStack_c4);
          if (ppStack_f4 != (pthread_mutex_t *)auStack_ec) {
            operator_delete(ppStack_f4);
          }
          return 0;
        }
        if (uVar20 < 0x20021) {
          if (uVar20 == 0x20010) {
            Json::Value::Value((Value *)&_Stack_108,0);
            Json::Reader::Reader(aRStack_bc);
            auStack_ec._0_4_ = auStack_e4;
            FUN_00109cf0(auStack_ec,param_2,(int)param_2 + param_3);
            apAStack_120[0] = *(AEvent **)param_1;
            pAStack_128 = (AEvent *)auStack_ec._0_4_;
            uStack_d0 = 0;
            acStack_cc[0] = '\0';
            p_Stack_124 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_3;
            pcStack_d4 = acStack_cc;
            ecLog(1,1,"DEBUG","[P2CService]handleRemoteAuthResult: %s, length %d, cmdType 0X%x");
            p_Stack_10c = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xc);
            pAStack_118 = (AEvent *)0x20011;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&pAStack_118,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                pAStack_128 = (AEvent *)0x2a6b24;
              }
              else {
                pAStack_128 = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
              }
              p_Stack_124 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20011;
              ecLog(1,4,"ERROR","[%s]handleRemoteAuthResult: sendCMD failed, cmdType: 0x%X");
            }
            ecLog(1,3,&DAT_0029ecec,"[P2CService]handleRemoteAuthResult: the command is not handle")
            ;
            if (pcStack_d4 != acStack_cc) {
              operator_delete(pcStack_d4);
            }
            if ((undefined1 *)auStack_ec._0_4_ != auStack_e4) {
              operator_delete((void *)auStack_ec._0_4_);
            }
            Json::Reader::~Reader(aRStack_bc);
            Json::Value::~Value((Value *)&_Stack_108.__list);
            return 0;
          }
        }
        else {
          if (uVar20 == 0x20030) {
            pAStack_114 = *(AEvent **)(param_1 + 0xc);
            apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x7e8d);
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)apAStack_120,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                ppStack_138 = (pthread_mutex_t *)0x2a6b24;
              }
              else {
                ppStack_138 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
              }
              ppStack_134 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x7e8d);
              ecLog(1,4,"ERROR","[%s]handleAppStatusBackground: sendCMD failed, cmdType: 0x%X");
            }
            ppStack_f4 = (pthread_mutex_t *)auStack_ec;
            FUN_00109cf0(&ppStack_f4,param_2,param_3 + (int)param_2);
            ppStack_138 = ppStack_f4;
            ecLog(1,1,"DEBUG","handleAppStatusBackground: %s");
            Json::Reader::Reader(aRStack_c4);
            Json::Value::Value((Value *)&p_Stack_110,0);
            pAVar8 = operator_new(0x88);
            AEvent::AEvent(pAVar8,3,(AEventListner *)0x0,0);
            pAStack_128 = pAVar8;
            std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                      ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_124,pAVar8);
            asStack_dc = (string  [4])&pcStack_d4;
            FUN_00109cf0(asStack_dc,param_2,param_3 + (int)param_2);
            iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&p_Stack_110,true);
            if (asStack_dc != (string  [4])&pcStack_d4) {
              operator_delete((void *)asStack_dc);
            }
            if (iVar3 == 0) {
              iVar3 = 6;
            }
            else {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
              iVar3 = Json::Value::isInt(pVVar7);
              if (iVar3 == 0) {
                iVar3 = 6;
              }
              else {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
                Json::Value::asInt(pVVar7);
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
                iVar3 = Json::Value::asInt(pVVar7);
                if (iVar3 == 1) {
                  iVar3 = 5;
                }
                else {
                  iVar3 = 6;
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mode");
                iVar15 = Json::Value::asInt(pVVar7);
                if (iVar15 == 3) {
                  iVar3 = 0x30;
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"displayRotation");
              iVar15 = Json::Value::isInt(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"displayRotation");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"displayRotation");
                iVar15 = Json::Value::asInt(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"width");
              iVar15 = Json::Value::isInt(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"width");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"width");
                iVar15 = Json::Value::asInt(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"height");
              iVar15 = Json::Value::isInt(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"height");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"height");
                iVar15 = Json::Value::asInt(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"enableAOAHid");
              iVar15 = Json::Value::isBool(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"enableAOAHid");
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"enableAOAHid");
                iVar15 = Json::Value::asBool(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"enableAccessibility")
              ;
              iVar15 = Json::Value::isBool(pVVar7);
              if (iVar15 != 0) {
                p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                FUN_00109d54(asStack_dc,"enableAccessibility");
                pVVar7 = (Value *)Json::Value::operator[]
                                            ((Value *)&p_Stack_110,"enableAccessibility");
                iVar15 = Json::Value::asBool(pVVar7);
                AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                if (asStack_dc != (string  [4])&pcStack_d4) {
                  operator_delete((void *)asStack_dc);
                }
              }
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
              iVar15 = Json::Value::isObject(pVVar7);
              if (iVar15 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
                iVar15 = Json::Value::isInt(pVVar7);
                if (iVar15 != 0) {
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  FUN_00109d54(asStack_dc,"mirrorOverlayPosX");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
                iVar15 = Json::Value::isInt(pVVar7);
                if (iVar15 != 0) {
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  FUN_00109d54(asStack_dc,"mirrorOverlayPosY");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
                iVar15 = Json::Value::isInt(pVVar7);
                if (iVar15 != 0) {
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  FUN_00109d54(asStack_dc,"mirrorOverlayPosW");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
                iVar15 = Json::Value::isInt(pVVar7);
                if (iVar15 != 0) {
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  FUN_00109d54(asStack_dc,"mirrorOverlayPosH");
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
                  iVar15 = Json::Value::asInt(pVVar7);
                  AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                  if (asStack_dc != (string  [4])&pcStack_d4) {
                    operator_delete((void *)asStack_dc);
                  }
                }
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"mirrorOverlayPos");
                pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                iVar15 = Json::Value::isObject(pVVar7);
                if (iVar15 != 0) {
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
                  iVar15 = Json::Value::isInt(pVVar7);
                  if (iVar15 != 0) {
                    p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                    FUN_00109d54(asStack_dc,"uncoveredAreaX");
                    pVVar7 = (Value *)Json::Value::operator[]
                                                ((Value *)&p_Stack_110,"mirrorOverlayPos");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"x");
                    iVar15 = Json::Value::asInt(pVVar7);
                    AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                    if (asStack_dc != (string  [4])&pcStack_d4) {
                      operator_delete((void *)asStack_dc);
                    }
                  }
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
                  iVar15 = Json::Value::isInt(pVVar7);
                  if (iVar15 != 0) {
                    p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                    FUN_00109d54(asStack_dc,"uncoveredAreaY");
                    pVVar7 = (Value *)Json::Value::operator[]
                                                ((Value *)&p_Stack_110,"mirrorOverlayPos");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"y");
                    iVar15 = Json::Value::asInt(pVVar7);
                    AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                    if (asStack_dc != (string  [4])&pcStack_d4) {
                      operator_delete((void *)asStack_dc);
                    }
                  }
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
                  iVar15 = Json::Value::isInt(pVVar7);
                  if (iVar15 != 0) {
                    p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                    FUN_00109d54(asStack_dc,"uncoveredAreaW");
                    pVVar7 = (Value *)Json::Value::operator[]
                                                ((Value *)&p_Stack_110,"mirrorOverlayPos");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"width");
                    iVar15 = Json::Value::asInt(pVVar7);
                    AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                    if (asStack_dc != (string  [4])&pcStack_d4) {
                      operator_delete((void *)asStack_dc);
                    }
                  }
                  pVVar7 = (Value *)Json::Value::operator[]
                                              ((Value *)&p_Stack_110,"mirrorOverlayPos");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                  pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
                  iVar15 = Json::Value::isInt(pVVar7);
                  p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
                  if (iVar15 != 0) {
                    FUN_00109d54(asStack_dc,"uncoveredAreaH");
                    pVVar7 = (Value *)Json::Value::operator[]
                                                ((Value *)&p_Stack_110,"mirrorOverlayPos");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"uncoveredArea");
                    pVVar7 = (Value *)Json::Value::operator[](pVVar7,"height");
                    iVar15 = Json::Value::asInt(pVVar7);
                    AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar15);
                    if (asStack_dc != (string  [4])&pcStack_d4) {
                      operator_delete((void *)asStack_dc);
                    }
                  }
                }
              }
            }
            p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_128;
            asStack_dc = (string  [4])&pcStack_d4;
            FUN_00109cf0(asStack_dc,"status","");
            AEvent::setInt32((AEvent *)p_Stack_12c,asStack_dc,iVar3);
            if (asStack_dc != (string  [4])&pcStack_d4) {
              operator_delete((void *)asStack_dc);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_128);
            if (p_Stack_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_124);
            }
            Json::Value::~Value((Value *)&p_Stack_110);
            Json::Reader::~Reader(aRStack_c4);
            if (ppStack_f4 != (pthread_mutex_t *)auStack_ec) {
              operator_delete(ppStack_f4);
            }
            return 0;
          }
          if (uVar20 == 0x20040) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20041;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                puStack_50 = (uint *)0x2a6b24;
              }
              else {
                puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
              }
              p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20041;
              ecLog(1,4,"ERROR","[%s]handleAppStatusScreenLocked: sendCMD failed, cmdType: 0x%X");
            }
            pAVar2 = operator_new(0x88);
            AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
            p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            pAStack_48 = pAVar2;
            p_Stack_44 = operator_new(0x10);
            pAVar8 = pAStack_48;
            *(undefined4 *)(p_Stack_44 + 4) = 1;
            *(undefined4 *)(p_Stack_44 + 8) = 1;
            *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
            *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"status","");
            AEvent::setInt32(pAVar8,(string *)&ppStack_30,7);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
            return 0;
          }
        }
        goto LAB_00115850;
      }
      if (uVar20 == 0x20070) {
        iStack_34 = *(int *)(param_1 + 0xc);
        ppppStack_40 = (pthread_mutex_t ***)0x20071;
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
        if (iVar3 != 0) {
          if (*(code **)(*(int *)this + 0x14) == getName + 1) {
            puStack_50 = (uint *)0x2a6b24;
          }
          else {
            puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
          }
          p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20071;
          ecLog(1,4,"ERROR","[%s]handleAppHorizontalSupport: sendCMD failed, cmdType: 0x%X");
        }
        pAVar2 = operator_new(0x88);
        AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
        p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        pAStack_48 = pAVar2;
        p_Stack_44 = operator_new(0x10);
        pAVar8 = pAStack_48;
        *(undefined4 *)(p_Stack_44 + 4) = 1;
        *(undefined4 *)(p_Stack_44 + 8) = 1;
        *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
        *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
        ppStack_30 = (pthread_mutex_t *)asStack_28;
        FUN_00109cf0((string *)&ppStack_30,"status","");
        AEvent::setInt32(pAVar8,(string *)&ppStack_30,0xd);
        if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
          operator_delete(ppStack_30);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
        if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
        }
        return 0;
      }
      if (uVar20 < 0x20071) {
        if (uVar20 == 0x20060) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)0x20061;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              puStack_50 = (uint *)0x2a6b24;
            }
            else {
              puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
            }
            p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20061;
            ecLog(1,4,"ERROR","[%s]handleAppHorizontalUnsupport: sendCMD failed, cmdType: 0x%X");
          }
          pAVar2 = operator_new(0x88);
          AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
          p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          pAStack_48 = pAVar2;
          p_Stack_44 = operator_new(0x10);
          pAVar8 = pAStack_48;
          *(undefined4 *)(p_Stack_44 + 4) = 1;
          *(undefined4 *)(p_Stack_44 + 8) = 1;
          *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
          *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0((string *)&ppStack_30,"status","");
          AEvent::setInt32(pAVar8,(string *)&ppStack_30,0xc);
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
          if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
          }
          return 0;
        }
        goto LAB_00115850;
      }
      if (uVar20 == 0x20080) {
        Json::Value::Value((Value *)&ppStack_f0,0);
        Json::Reader::Reader(aRStack_bc);
        ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
        p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20081;
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
        if (iVar3 != 0) {
          if (*(code **)(*(int *)this + 0x14) == getName + 1) {
            pAStack_118 = (AEvent *)0x2a6b24;
          }
          else {
            pAStack_118 = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
          }
          pAStack_114 = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x7edd);
          ecLog(1,4,"ERROR","[%s]handleCallOutByBuleTooth: sendCMD failed, cmdType: 0x%X");
        }
        p_Stack_110 = (_union_13 *)0x0;
        p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x98);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321ec0;
        AEvent::AEvent((AEvent *)(p_Var5 + 0x10),9,(AEventListner *)0x0,0);
        p_Stack_10c = p_Var5;
        p_Stack_110 = (_union_13 *)
                      (**(code **)(*(int *)p_Var5 + 0x10))
                                (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
        _Stack_108.__spins = 0;
        p_Stack_104 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x18);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
        ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
        p_Stack_104 = p_Var5;
        _Stack_108.__spins =
             (**(code **)(*(int *)p_Var5 + 0x10))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
        memcpy(*(void **)(_Stack_108.__spins + 8),param_2,param_3);
        p_Var21 = p_Stack_110;
        pcStack_d4 = acStack_cc;
        FUN_00109cf0((string *)&pcStack_d4,"call","");
        AEvent::setABuffer((AEvent *)&p_Var21->__list,(string *)&pcStack_d4,
                           (shared_ptr *)&_Stack_108.__list);
        if (pcStack_d4 != acStack_cc) {
          operator_delete(pcStack_d4);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&p_Stack_110);
        if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
        }
        if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
        }
        Json::Reader::~Reader(aRStack_bc);
        Json::Value::~Value((Value *)&ppStack_f0);
        return 0;
      }
      if (uVar20 != 0x20090) goto LAB_00115850;
      Json::Value::Value((Value *)&pppStack_f8,0);
      Json::Reader::Reader(aRStack_c4);
      _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x7eed;
      pAStack_fc = *(AEvent **)(param_1 + 0xc);
      asStack_dc = (string  [4])&pcStack_d4;
      FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
      iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
      if (asStack_dc != (string  [4])&pcStack_d4) {
        operator_delete((void *)asStack_dc);
      }
      if (iVar3 == 0) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          apAStack_120[0] = (AEvent *)0x2a6b24;
        }
        else {
          apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]handleAudioStart: reqData not json format");
      }
      else {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
        iVar3 = Json::Value::isInt(pVVar7);
        if (iVar3 != 0) {
          pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"sampleRate");
          iVar3 = Json::Value::isInt(pVVar7);
          if (iVar3 != 0) {
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"channel");
            iVar3 = Json::Value::isInt(pVVar7);
            if (iVar3 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"format");
              iVar3 = Json::Value::isInt(pVVar7);
              if (iVar3 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
                p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                              Json::Value::asInt(pVVar7);
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"sampleRate");
                uVar4 = Json::Value::asInt(pVVar7);
                asStack_dc = (string  [4])uVar4;
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"channel");
                uVar13 = Json::Value::asInt(pVVar7);
                _Stack_d8.__spins = uVar13;
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"format");
                pAStack_118 = (AEvent *)Json::Value::asInt(pVVar7);
                apAStack_120[0] = (AEvent *)uVar4;
                apAStack_120[1] = (AEvent *)uVar13;
                pcStack_d4 = (char *)pAStack_118;
                ecLog(1,1,"DEBUG",
                      "[P2CService]handleAudioStart: sampleRate %d, channel %d, format %d");
                uVar4 = operator_new(0x24);
                *(int *)(uVar4 + 4) = 1;
                *(int *)(uVar4 + 8) = 1;
                *(undefined ***)uVar4 = &PTR___Sp_counted_ptr_inplace_003224a0;
                ABuffer::ABuffer((ABuffer *)(uVar4 + 0x14),0);
                *(int *)(uVar4 + 0xc) = 0x20090;
                ABuffer::resize((ABuffer *)(uVar4 + 0x14),0xc);
                if (*(int *)(uVar4 + 0x1c) != 0) {
                  *(int *)(uVar4 + 0x14) = 0xc;
                }
                uVar13 = (**(code **)(*(int *)uVar4 + 0x10))
                                   (uVar4,&std::_Sp_make_shared_tag::typeinfo);
                puVar17 = *(uint **)(uVar13 + 0x10);
                *(char **)(uVar13 + 0x14) = *(char **)(param_1 + 0xc);
                if (puVar17 == (uint *)0x0) {
                  ecLog(1,4,"ERROR",
                        "[P2CService]handleAudioStart: failed to allocate ECAudioInfo memory");
                }
                else {
                  *puVar17 = (uint)asStack_dc;
                  ((_union_13 *)(puVar17 + 1))->__spins = _Stack_d8.__spins;
                  puVar17[2] = (uint)pcStack_d4;
                }
                goto LAB_00110370;
              }
            }
          }
        }
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          apAStack_120[0] = (AEvent *)0x2a6b24;
        }
        else {
          apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]handleAudioStart: recv data type wrong");
      }
      uVar4 = 0;
      uVar13 = (AEvent *)0x0;
LAB_00110370:
      if ((p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x2) &&
         (iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0,0
                                     ), iVar3 != 0)) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          apAStack_120[0] = (AEvent *)0x2a6b24;
        }
        else {
          apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
        }
        apAStack_120[1] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x7eed);
        ecLog(1,4,"ERROR","[%s]handleAudioStart: sendCMD failed, cmdType: 0x%X");
      }
      if ((AEvent *)uVar13 != (AEvent *)0x0) {
        if (uVar4 != 0) {
          p_Var5 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(uVar4 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(p_Var5);
            bVar22 = (bool)hasExclusiveAccess(p_Var5);
          } while (!bVar22);
          *(int *)p_Var5 = *(int *)p_Var5 + 1;
          DataMemoryBarrier(0x1b);
        }
        asStack_dc = (string  [4])uVar13;
        _Stack_d8.__spins = uVar4;
        postAudioByType(this,p_Stack_10c,asStack_dc);
        if (_Stack_d8.__spins != 0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                    ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)_Stack_d8.__spins);
        }
      }
      if (uVar4 != 0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)uVar4);
      }
      Json::Reader::~Reader(aRStack_c4);
      Json::Value::~Value((Value *)&pppStack_f8);
      return 0;
    }
    if (uVar20 != 0x20110) {
      if (uVar20 < 0x20111) {
        if (uVar20 == 0x200e0) {
          pAStack_fc = *(AEvent **)(param_1 + 0xc);
          _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x7f3d;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0,0
                                     );
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              p_Stack_110 = (_union_13 *)0x2a6b24;
            }
            else {
              p_Stack_110 = (_union_13 *)(**(code **)(*(int *)this + 0x14))(this);
            }
            p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                          ((int)DWORD_ARRAY_000181a4 + 0x7f3d);
            ecLog(1,4,"ERROR","[%s]handleAudioInterrupt: sendCMD failed, cmdType: 0x%X");
          }
          Json::Value::Value((Value *)&pppStack_f8,0);
          Json::Reader::Reader(aRStack_c4);
          asStack_dc = (string  [4])&pcStack_d4;
          FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
          iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
          if (asStack_dc != (string  [4])&pcStack_d4) {
            operator_delete((void *)asStack_dc);
          }
          if (iVar3 != 0) {
            pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
            iVar3 = Json::Value::isInt(pVVar7);
            if (iVar3 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
              uVar4 = Json::Value::asInt(pVVar7);
              switch(uVar4) {
              case 1:
                clearTTSVRAudioQueue(this,0x60000000);
                break;
              case 2:
                clearTTSVRAudioQueue(this,0x60000010);
                break;
              case 3:
                clearTalkieAudioQueue(this);
                break;
              case 4:
                clearMUSICAudioQueue(this);
              }
              uVar13 = operator_new(0x18);
              ABuffer::ABuffer((ABuffer *)(uVar13 + 8),0);
              *(dword **)uVar13 = DWORD_ARRAY_000181a4 + 0x1fcf;
              if (*(char **)(uVar13 + 0x10) != (char *)0x0) {
                *(char **)(uVar13 + 8) = (char *)0x0;
              }
              uVar14 = operator_new(0x10);
              *(undefined4 *)(uVar14 + 4) = 1;
              *(undefined4 *)(uVar14 + 8) = 1;
              *(undefined4 *)(uVar14 + 0xc) = uVar13;
              *(undefined ***)uVar14 = &PTR___Sp_counted_ptr_00322484;
              p_Var5 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(uVar14 + 4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(p_Var5);
                bVar22 = (bool)hasExclusiveAccess(p_Var5);
              } while (!bVar22);
              *(int *)p_Var5 = *(int *)p_Var5 + 1;
              DataMemoryBarrier(0x1b);
              asStack_dc = (string  [4])uVar13;
              _Stack_d8.__list.__next = (__pthread_slist_t)(__pthread_slist_t)uVar14;
              postAudioByType(this,uVar4,asStack_dc);
              if (_Stack_d8.__spins != 0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                          ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)_Stack_d8.__spins);
              }
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                        ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)uVar14);
            }
          }
          Json::Reader::~Reader(aRStack_c4);
          Json::Value::~Value((Value *)&pppStack_f8);
          return 0;
        }
        if (uVar20 < 0x200e1) {
          if (uVar20 == 0x200d0) {
            pAStack_fc = *(AEvent **)(param_1 + 0xc);
            _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x7f2d;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0
                                        ,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                p_Stack_110 = (_union_13 *)0x2a6b24;
              }
              else {
                p_Stack_110 = (_union_13 *)(**(code **)(*(int *)this + 0x14))(this);
              }
              p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                            ((int)DWORD_ARRAY_000181a4 + 0x7f2d);
              ecLog(1,4,"ERROR","[%s]handleAudioStop: sendCMD failed, cmdType: 0x%X");
            }
            Json::Value::Value((Value *)&pppStack_f8,0);
            Json::Reader::Reader(aRStack_c4);
            asStack_dc = (string  [4])&pcStack_d4;
            FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
            iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
            if (asStack_dc != (string  [4])&pcStack_d4) {
              operator_delete((void *)asStack_dc);
            }
            if (iVar3 != 0) {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
              iVar3 = Json::Value::isInt(pVVar7);
              if (iVar3 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"type");
                uVar4 = Json::Value::asInt(pVVar7);
                uVar13 = operator_new(0x18);
                ABuffer::ABuffer((ABuffer *)(uVar13 + 8),0);
                *(dword **)uVar13 = DWORD_ARRAY_000181a4 + 0x1fcb;
                if (*(char **)(uVar13 + 0x10) != (char *)0x0) {
                  *(char **)(uVar13 + 8) = (char *)0x0;
                }
                uVar14 = operator_new(0x10);
                *(undefined4 *)(uVar14 + 4) = 1;
                *(undefined4 *)(uVar14 + 8) = 1;
                *(undefined4 *)(uVar14 + 0xc) = uVar13;
                *(undefined ***)uVar14 = &PTR___Sp_counted_ptr_00322484;
                p_Var5 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(uVar14 + 4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(p_Var5);
                  bVar22 = (bool)hasExclusiveAccess(p_Var5);
                } while (!bVar22);
                *(int *)p_Var5 = *(int *)p_Var5 + 1;
                DataMemoryBarrier(0x1b);
                asStack_dc = (string  [4])uVar13;
                _Stack_d8.__list.__next = (__pthread_slist_t)(__pthread_slist_t)uVar14;
                postAudioByType(this,uVar4,asStack_dc);
                if (_Stack_d8.__spins != 0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)_Stack_d8.__spins);
                }
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                          ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)uVar14);
              }
            }
            Json::Reader::~Reader(aRStack_c4);
            Json::Value::~Value((Value *)&pppStack_f8);
            return 0;
          }
        }
        else {
          if (uVar20 == 0x200f0) {
            Json::Value::Value((Value *)&pppStack_f8,0);
            Json::Reader::Reader(aRStack_c4);
            ecLog(1,1,"DEBUG","[P2CService]handleCarRecordStart");
            asStack_dc = (string  [4])&pcStack_d4;
            FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
            iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&pppStack_f8,true);
            if (asStack_dc != (string  [4])&pcStack_d4) {
              operator_delete((void *)asStack_dc);
            }
            if (iVar3 == 0) {
              ecLog(1,4,"ERROR","[P2CService]handleCarRecordStart: recv data not json format");
            }
            else {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"sampleRate");
              iVar3 = Json::Value::isInt(pVVar7);
              if (iVar3 != 0) {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"channel");
                iVar3 = Json::Value::isInt(pVVar7);
                if (iVar3 != 0) {
                  pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"format");
                  iVar3 = Json::Value::isInt(pVVar7);
                  if (iVar3 != 0) {
                    pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"sampleRate");
                    apAStack_120[1] = (AEvent *)Json::Value::asInt(pVVar7);
                    p_Stack_104 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)apAStack_120[1];
                    pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"channel");
                    p_Var5 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                             Json::Value::asInt(pVVar7);
                    p_Stack_100 = p_Var5;
                    pVVar7 = (Value *)Json::Value::operator[]((Value *)&pppStack_f8,"format");
                    pAStack_128 = (AEvent *)Json::Value::asInt(pVVar7);
                    _Stack_130.__spins = (int)apAStack_120[1];
                    p_Stack_12c = p_Var5;
                    pAStack_fc = pAStack_128;
                    ecLog(1,1,"DEBUG",
                          "[P2CService]handleCarRecordStart: sampleRate %d, channel %d, format %d");
                    pAStack_114 = (AEvent *)0x0;
                    p_Stack_110 = (_union_13 *)0x0;
                    p_Var5 = operator_new(0x98);
                    *(int *)(p_Var5 + 4) = 1;
                    *(int *)(p_Var5 + 8) = 1;
                    *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321ec0;
                    AEvent::AEvent((AEvent *)(p_Var5 + 0x10),6,(AEventListner *)(this + 0x40),
                                   0x200f0);
                    p_Stack_110 = (_union_13 *)p_Var5;
                    pAStack_114 = (AEvent *)
                                  (**(code **)(*(int *)p_Var5 + 0x10))
                                            (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
                    p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    _Stack_108.__spins = 0;
                    _Var9.__spins = (int)operator_new(0x18);
                    *(int *)(_Var9.__spins + 4) = 1;
                    *(int *)(_Var9.__spins + 8) = 1;
                    *(undefined ***)_Var9.__spins = &PTR___Sp_counted_ptr_inplace_00321edc;
                    ABuffer::ABuffer((ABuffer *)(_Var9.__spins + 0xc),0xc);
                    _Stack_108.__spins = _Var9.__spins;
                    p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                                  (**(code **)(*(int *)_Var9.__spins + 0x10))
                                            (_Var9.__spins,&std::_Sp_make_shared_tag::typeinfo);
                    pAVar8 = pAStack_114;
                    p_Var21 = *(_union_13 **)(p_Stack_10c + 8);
                    p_Var21[1].__spins = (int)p_Stack_100;
                    p_Var21->__spins = (int)p_Stack_104;
                    p_Var21[2].__spins = (int)pAStack_fc;
                    FUN_00109d54(asStack_dc,"record",pAStack_fc,&pppStack_f8);
                    AEvent::setABuffer(pAVar8,asStack_dc,(shared_ptr *)&p_Stack_10c);
                    if (asStack_dc != (string  [4])&pcStack_d4) {
                      operator_delete((void *)asStack_dc);
                    }
                    pAVar8 = pAStack_114;
                    FUN_00109d54(asStack_dc,"reserved");
                    AEvent::setInt32(pAVar8,asStack_dc,*(int *)(param_1 + 0xc));
                    if (asStack_dc != (string  [4])&pcStack_d4) {
                      operator_delete((void *)asStack_dc);
                    }
                    std::call_once<void(&)()>
                              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                               Singleton<CarbitECSDK::EventManager>::createInstance);
                    EventManager::postEvent
                              (Singleton<CarbitECSDK::EventManager>::sInstance,
                               (shared_ptr *)&pAStack_114);
                    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)_Stack_108.__spins !=
                        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)_Stack_108.__spins)
                      ;
                    }
                    if (p_Stack_110 != (_union_13 *)0x0) {
                      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                                 &p_Stack_110->__list);
                    }
                    goto LAB_0010f7d6;
                  }
                }
              }
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                _Stack_130.__spins = 0x2a6b24;
              }
              else {
                _Stack_130.__spins = (**(code **)(*(int *)this + 0x14))(this);
              }
              ecLog(1,4,"ERROR","[%s]handleCarRecordStart: recv data type wrong");
            }
LAB_0010f7d6:
            Json::Reader::~Reader(aRStack_c4);
            Json::Value::~Value((Value *)&pppStack_f8);
            return 0;
          }
          if (uVar20 == 0x20100) {
            ecLog(1,4,"ERROR","[P2CService]handleCarRecordStop");
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),
                                        (void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                ppStack_30 = (pthread_mutex_t *)0x2a6b24;
              }
              else {
                ppStack_30 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
              }
              uStack_2c = 0x20101;
              ecLog(1,4,"ERROR","[%s]handleCarRecordStop: sendCMD failed, cmdType: 0x%X");
            }
            uVar4 = operator_new(0x88);
            AEvent::AEvent((AEvent *)uVar4,7,(AEventListner *)0x0,0);
            asStack_28 = (shared_ptr  [4])uVar4;
            p_Var5 = operator_new(0x10);
            *(undefined4 *)(p_Var5 + 4) = 1;
            *(undefined4 *)(p_Var5 + 8) = 1;
            *(undefined4 *)(p_Var5 + 0xc) = uVar4;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_00322108;
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,asStack_28);
            if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
            }
            return 0;
          }
        }
      }
      else {
        if (uVar20 == 0x20160) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)0x20161;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
          if (iVar3 != 0) {
            pAStack_58 = (AEvent *)0x20161;
            ecLog(1,4,"ERROR","[P2CService]handleAppJsonData: sendCMD failed, cmdType: 0x%X");
          }
          puStack_50 = (uint *)0x0;
          p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_4c = p_Var5;
          puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                         (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if ((void *)puStack_50[2] != (void *)0x0) {
            memcpy((void *)puStack_50[2],param_2,param_3);
            *puStack_50 = param_3;
            pAStack_48 = (AEvent *)0x0;
            p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x98);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321ec0;
            AEvent::AEvent((AEvent *)(p_Var5 + 0x10),0x12,(AEventListner *)0x0,0);
            p_Stack_44 = p_Var5;
            pAVar8 = (AEvent *)
                     (**(code **)(*(int *)p_Var5 + 0x10))
                               (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            pAStack_48 = pAVar8;
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"result","");
            AEvent::setABuffer(pAVar8,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
          }
          if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
          }
          return 0;
        }
        if (uVar20 < 0x20161) {
          if (uVar20 == 0x20140) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20141;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                pcStack_60 = "P2CService";
              }
              else {
                pcStack_60 = (char *)(**(code **)(*(int *)this + 0x14))(this);
              }
              uStack_5c = 0x20141;
              ecLog(1,4,"ERROR","[%s]handleBulkData: sendCMD failed, cmdType: 0x%X");
            }
            puStack_50 = (uint *)0x0;
            p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var5 = operator_new(0x18);
            *(int *)(p_Var5 + 4) = 1;
            *(int *)(p_Var5 + 8) = 1;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
            ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
            p_Stack_4c = p_Var5;
            puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                           (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
            if ((void *)puStack_50[2] != (void *)0x0) {
              memcpy((void *)puStack_50[2],param_2,param_3);
              *puStack_50 = param_3;
              ppStack_30 = (pthread_mutex_t *)0x1b;
              FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
              ppStack_30 = (pthread_mutex_t *)asStack_28;
              FUN_00109cf0((string *)&ppStack_30,"result","");
              AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
              if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
                operator_delete(ppStack_30);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                         Singleton<CarbitECSDK::EventManager>::createInstance);
              EventManager::postEvent
                        (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
              if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
              }
            }
            if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
            }
            return 0;
          }
          if (uVar20 == 0x20150) {
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),
                                        (void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                ppStack_30 = (pthread_mutex_t *)0x2a6b24;
              }
              else {
                ppStack_30 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
              }
              uStack_2c = 0x20151;
              ecLog(1,4,"ERROR","[%s]handleStopService: sendCMD failed, cmdType: 0x%X");
            }
            uVar4 = operator_new(0x88);
            AEvent::AEvent((AEvent *)uVar4,5,(AEventListner *)0x0,0);
            asStack_28 = (shared_ptr  [4])uVar4;
            p_Var5 = operator_new(0x10);
            *(undefined4 *)(p_Var5 + 4) = 1;
            *(undefined4 *)(p_Var5 + 8) = 1;
            *(undefined4 *)(p_Var5 + 0xc) = uVar4;
            *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_00322108;
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,asStack_28);
            if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var5);
            }
            return 0;
          }
        }
        else {
          if (uVar20 == 0x20170) {
            iStack_34 = *(int *)(param_1 + 0xc);
            ppppStack_40 = (pthread_mutex_t ***)0x20171;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                puStack_50 = (uint *)0x2a6b24;
              }
              else {
                puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
              }
              p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20171;
              ecLog(1,4,"ERROR","[%s]handleSwitchToSystemMainPage: sendCMD failed, cmdType: 0x%X");
            }
            pAVar2 = operator_new(0x88);
            AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
            p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            pAStack_48 = pAVar2;
            p_Stack_44 = operator_new(0x10);
            pAVar8 = pAStack_48;
            *(undefined4 *)(p_Stack_44 + 4) = 1;
            *(undefined4 *)(p_Stack_44 + 8) = 1;
            *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
            *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"status","");
            AEvent::setInt32(pAVar8,(string *)&ppStack_30,0x12);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
            return 0;
          }
          if (uVar20 == 0x20180) {
            Json::Reader::Reader(aRStack_21c);
            Json::Value::Value((Value *)&puStack_268,0);
            apuStack_24c[0] = auStack_244;
            FUN_00109cf0((string *)apuStack_24c,param_2,uStack_294 + (int)param_2);
            ecLog(1,1,"DEBUG","[P2CService]handleCheckCarUuidResult: %s",apuStack_24c[0]);
            uStack_26c = *(undefined4 *)(param_1 + 0xc);
            uStack_278 = 0x20181;
            iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&uStack_278,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                pcVar6 = "P2CService";
              }
              else {
                pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
              }
              ecLog(1,4,"ERROR","[%s]handleCheckCarUuidResult: sendCMD failed, cmdType: 0x%X",pcVar6
                    ,0x20181);
            }
            apcStack_180[0] = &DAT_0000000d;
            FUN_00109c8c((shared_ptr *)&pAStack_288,(string *)&pcStack_234,(string *)apcStack_180);
            FUN_00109c34((shared_ptr *)&psStack_280,(string *)apcStack_180,&uStack_294);
            if (psStack_280[2] == 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                pcVar6 = "P2CService";
              }
              else {
                pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
              }
              ecLog(1,4,"ERROR","[%s]handleCheckCarUuidResult: failed to create ABuffer, %d",pcVar6,
                    uStack_294);
            }
            else {
              apcStack_180[0] = acStack_178;
              FUN_00109cf0((string *)apcStack_180,"result","");
              AEvent::setABuffer(pAStack_288,(string *)apcStack_180,(shared_ptr *)&psStack_280);
              if (apcStack_180[0] != acStack_178) {
                operator_delete(apcStack_180[0]);
              }
              *psStack_280 = uStack_294;
              memcpy((void *)psStack_280[2],param_2,uStack_294);
              iVar3 = Json::Reader::parse(aRStack_21c,(string *)apuStack_24c,(Value *)&puStack_268,
                                          true);
              if (iVar3 == 0) {
                ecLog(1,4,"ERROR","[P2CService]handleCheckCarUuidResult:  msg is not json format");
              }
              else {
                pVVar7 = (Value *)Json::Value::operator[]((Value *)&puStack_268,"id");
                iVar3 = Json::Value::isString(pVVar7);
                if (iVar3 == 0) {
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::getConfig();
                  LicenseManager::postLicenseEvent((int *)apcStack_180,(shared_ptr *)&pAStack_288);
                  ECContext::ECConfig::~ECConfig((ECConfig *)apcStack_180);
                }
                else {
                  Json::Value::operator[]((Value *)&puStack_268,"id");
                  Json::Value::asString_abi_cxx11_();
                  uVar20 = std::__cxx11::string::find((string *)&pcStack_234,".",0,1);
                  uStack_28c = 0xffffffff;
                  if ((int)uVar20 < 0) {
                    ecLog(1,4,"ERROR",
                          "[P2CService]handleCheckCarUuidResult: hardwareId is error formant");
                  }
                  else {
                    if (uStack_230 < uVar20) {
                      uVar20 = uStack_230;
                    }
                    apcStack_180[0] = acStack_178;
                    FUN_00109cf0((string *)apcStack_180,pcStack_234,pcStack_234 + uVar20);
                    uStack_28c = __gnu_cxx::__stoa<long,int,char,int>
                                           (strtol,"stoi",apcStack_180[0],(uint *)0x0,10);
                    if (apcStack_180[0] != acStack_178) {
                      operator_delete(apcStack_180[0]);
                    }
                    LicenseManager::postLicenseEvent((int *)&uStack_28c,(shared_ptr *)&pAStack_288);
                  }
                  if (pcStack_234 != acStack_22c) {
                    operator_delete(pcStack_234);
                  }
                }
              }
            }
            if (p_Stack_27c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_27c);
            }
            if (p_Stack_284 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_284);
            }
            if (apuStack_24c[0] != auStack_244) {
              operator_delete(apuStack_24c[0]);
            }
            Json::Value::~Value((Value *)&puStack_268);
            Json::Reader::~Reader(aRStack_21c);
            return 0;
          }
        }
      }
      goto LAB_00115850;
    }
    Json::Value::Value((Value *)&_Stack_d8,0);
    Json::Reader::Reader(aRStack_bc);
    asStack_dc = *(string (*) [4])(param_1 + 0xc);
    auStack_ec._4_4_ = 0x20111;
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(auStack_ec + 4),(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x2a6b24;
      }
      else {
        p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                      (**(code **)(*(int *)this + 0x14))(this);
      }
      pAStack_fc = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x7f6d);
      ecLog(1,4,"ERROR","[%s]handleAppHud: sendCMD failed, cmdType: 0x%X");
    }
    pppStack_f8 = (pthread_mutex_t **)0x0;
    ppStack_f4 = (pthread_mutex_t *)0x0;
    ppVar10 = operator_new(0x18);
    *(undefined4 *)(ppVar10->__size + 4) = 1;
    *(undefined4 *)(ppVar10->__size + 8) = 1;
    (ppVar10->__data).__lock = (int)&PTR___Sp_counted_ptr_inplace_00321edc;
    ABuffer::ABuffer((ABuffer *)(ppVar10->__size + 0xc),param_3);
    ppStack_f4 = ppVar10;
    pppStack_f8 = (pthread_mutex_t **)
                  (**(code **)((ppVar10->__data).__lock + 0x10))
                            (ppVar10,&std::_Sp_make_shared_tag::typeinfo);
    memcpy(pppStack_f8[2],param_2,param_3);
    ppStack_f0 = (pthread_mutex_t *)(this + 0x260);
    auStack_ec._0_4_ = auStack_ec._0_4_ & 0xffffff00;
    iVar3 = pthread_mutex_lock(ppStack_f0);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    piVar11 = *(int **)(this + 0xf0);
    auStack_ec[0] = '\x01';
    if (200 < (uint)(((int)piVar11 - *(int *)(this + 0xf4) >> 3) +
                     ((*(int *)(this + 0xfc) - *(int *)(this + 0xec) >> 2) + -1) * 0x40 +
                    (*(int *)(this + 0xe8) - *(int *)(this + 0xe0) >> 3))) {
      ecLog(1,4,"ERROR","[%s]handleAppHud: the hud queue is oversized");
      goto joined_r0x0010fbd8;
    }
    if (piVar11 == (int *)(*(int *)(this + 0xf8) + -8)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
      ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
                ((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                  *)(this + 0xd8),(shared_ptr *)&pppStack_f8);
LAB_0010fbb6:
      if (auStack_ec[0] == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
    }
    else if (piVar11 == (int *)0x0) {
      *(undefined4 *)(this + 0xf0) = 8;
    }
    else {
      *piVar11 = (int)pppStack_f8;
      piVar11[1] = (int)&ppStack_f4->__data;
      if (ppStack_f4 != (pthread_mutex_t *)0x0) {
        puVar17 = &(ppStack_f4->__data).__count;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar17);
          bVar22 = (bool)hasExclusiveAccess(puVar17);
        } while (!bVar22);
        *puVar17 = *puVar17 + 1;
        DataMemoryBarrier(0x1b);
        *(int *)(this + 0xf0) = *(int *)(this + 0xf0) + 8;
        goto LAB_0010fbb6;
      }
      *(int **)(this + 0xf0) = piVar11 + 2;
    }
    if (ppStack_f0 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_f0);
      auStack_ec[0] = '\0';
    }
    std::condition_variable::notify_all((condition_variable *)(this + 0x1b8));
joined_r0x0010fbd8:
    if ((auStack_ec[0] != '\0') && (ppStack_f0 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(ppStack_f0);
    }
    if (ppStack_f4 != (pthread_mutex_t *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&ppStack_f4->__data);
    }
    Json::Reader::~Reader(aRStack_bc);
    Json::Value::~Value((Value *)&_Stack_d8.__list);
    return 0;
  }
  if (uVar20 == 0x20260) {
    iStack_34 = *(int *)(param_1 + 0xc);
    ppppStack_40 = (pthread_mutex_t ***)0x20261;
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        puStack_50 = (uint *)0x2a6b24;
      }
      else {
        puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
      }
      p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20261;
      ecLog(1,4,"ERROR","[%s]handleLaunchPhoneApp: sendCMD failed, cmdType: 0x%X");
    }
    pAVar2 = operator_new(0x88);
    AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
    p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    pAStack_48 = pAVar2;
    p_Stack_44 = operator_new(0x10);
    pAVar8 = pAStack_48;
    *(undefined4 *)(p_Stack_44 + 4) = 1;
    *(undefined4 *)(p_Stack_44 + 8) = 1;
    *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
    *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
    ppStack_30 = (pthread_mutex_t *)asStack_28;
    FUN_00109cf0((string *)&ppStack_30,"status","");
    AEvent::setInt32(pAVar8,(string *)&ppStack_30,0x13);
    if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
      operator_delete(ppStack_30);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
    if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
    }
    return 0;
  }
  if (0x20260 < uVar20) {
    if (uVar20 == 0x202b0) {
      Json::Value::Value((Value *)&pppStack_f8,0);
      Json::Reader::Reader(aRStack_c4);
      pAStack_fc = *(AEvent **)(param_1 + 0xc);
      _Stack_108.__spins = (int)DWORD_ARRAY_000181a4 + 0x810d;
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&_Stack_108.__list,(void *)0x0,0);
      if (iVar3 != 0) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          apAStack_120[0] = (AEvent *)0x2a6b24;
        }
        else {
          apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
        }
        apAStack_120[1] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x810d);
        ecLog(1,4,"ERROR","[%s]handleMusicInfo: sendCMD failed, cmdType: 0x%X");
      }
      pAVar8 = operator_new(0x88);
      AEvent::AEvent(pAVar8,0x16,(AEventListner *)0x0,0);
      pAStack_118 = pAVar8;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&pAStack_114,pAVar8);
      p_Stack_110 = (_union_13 *)0x0;
      p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var5 = operator_new(0x18);
      *(int *)(p_Var5 + 4) = 1;
      *(int *)(p_Var5 + 8) = 1;
      *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
      ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
      p_Stack_10c = p_Var5;
      p_Stack_110 = (_union_13 *)
                    (**(code **)(*(int *)p_Var5 + 0x10))(p_Var5,&std::_Sp_make_shared_tag::typeinfo)
      ;
      pAVar8 = pAStack_118;
      if (p_Stack_110[2].__spins == 0) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          apAStack_120[0] = (AEvent *)0x2a6b24;
        }
        else {
          apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
        }
        apAStack_120[1] = (AEvent *)param_3;
        ecLog(1,4,"ERROR","[%s]handleMusicInfo: failed to create ABuffer, %d");
      }
      else {
        asStack_dc = (string  [4])&pcStack_d4;
        FUN_00109cf0(asStack_dc,"result","");
        AEvent::setABuffer(pAVar8,asStack_dc,(shared_ptr *)&p_Stack_110);
        if (asStack_dc != (string  [4])&pcStack_d4) {
          operator_delete((void *)asStack_dc);
        }
        p_Stack_110->__spins = param_3;
        memcpy((void *)p_Stack_110[2].__spins,param_2,param_3);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_118);
      }
      if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
      }
      if (pAStack_114 != (AEvent *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pAStack_114);
      }
      Json::Reader::~Reader(aRStack_c4);
      Json::Value::~Value((Value *)&pppStack_f8);
      return 0;
    }
    if (0x202b0 < uVar20) {
      if (uVar20 == 0x202e0) {
        iStack_34 = *(int *)(param_1 + 0xc);
        ppppStack_40 = (pthread_mutex_t ***)0x202e1;
        iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
        if (iVar3 != 0) {
          if (*(code **)(*(int *)this + 0x14) == getName + 1) {
            pcStack_60 = "P2CService";
          }
          else {
            pcStack_60 = (char *)(**(code **)(*(int *)this + 0x14))(this);
          }
          uStack_5c = 0x202e1;
          ecLog(1,4,"ERROR","[%s]handleVRText: sendCMD failed, cmdType: 0x%X");
        }
        puStack_50 = (uint *)0x0;
        p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        p_Var5 = operator_new(0x18);
        *(int *)(p_Var5 + 4) = 1;
        *(int *)(p_Var5 + 8) = 1;
        *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
        ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
        p_Stack_4c = p_Var5;
        puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                       (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
        if ((void *)puStack_50[2] != (void *)0x0) {
          memcpy((void *)puStack_50[2],param_2,param_3);
          *puStack_50 = param_3;
          ppStack_30 = (pthread_mutex_t *)0x1c;
          FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0((string *)&ppStack_30,"result","");
          AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
          if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
          }
        }
        if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
        }
        return 0;
      }
      if (uVar20 < 0x202e1) {
        if (uVar20 == 0x202c0) {
          Json::Value::Value((Value *)&ppStack_f0,0);
          Json::Reader::Reader(aRStack_bc);
          ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
          p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x202c1;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              apAStack_120[0] = (AEvent *)0x2a6b24;
            }
            else {
              apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
            }
            apAStack_120[1] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x811d);
            ecLog(1,4,"ERROR","[%s]handleInputStart: sendCMD failed, cmdType: 0x%X");
          }
          p_Stack_110 = (_union_13 *)0x0;
          p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_10c = p_Var5;
          p_Stack_110 = (_union_13 *)
                        (**(code **)(*(int *)p_Var5 + 0x10))
                                  (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if ((void *)p_Stack_110[2].__spins != (void *)0x0) {
            memcpy((void *)p_Stack_110[2].__spins,param_2,param_3);
            p_Stack_110->__spins = param_3;
            pcStack_d4 = (char *)0x18;
            FUN_00109c8c(&_Stack_108,&pAStack_114,(string *)&pcStack_d4);
            pcStack_d4 = acStack_cc;
            FUN_00109cf0((string *)&pcStack_d4,"result","");
            AEvent::setABuffer((AEvent *)_Stack_108.__spins,(string *)&pcStack_d4,
                               (shared_ptr *)&p_Stack_110);
            if (pcStack_d4 != acStack_cc) {
              operator_delete(pcStack_d4);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,
                       (shared_ptr *)&_Stack_108.__list);
            if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
            }
          }
          if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
          }
          Json::Reader::~Reader(aRStack_bc);
          Json::Value::~Value((Value *)&ppStack_f0);
          return 0;
        }
        if (uVar20 == 0x202d0) {
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x12),(void *)0x0,
                                      0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              ppStack_30 = (pthread_mutex_t *)0x2a6b24;
            }
            else {
              ppStack_30 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
            }
            uStack_2c = 0x202d1;
            ecLog(1,4,"ERROR","[%s]handleInputCancel: sendCMD failed, cmdType: 0x%X");
          }
          asStack_28[0] = (shared_ptr)0x0;
          asStack_28[1] = (shared_ptr)0x0;
          asStack_28[2] = (shared_ptr)0x0;
          asStack_28[3] = (shared_ptr)0x0;
          piVar11 = operator_new(0x98);
          piVar11[1] = 1;
          piVar11[2] = 1;
          *piVar11 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
          AEvent::AEvent((AEvent *)(piVar11 + 4),0x19,(AEventListner *)0x0,0);
          asStack_28 = (shared_ptr  [4])
                       (**(code **)(*piVar11 + 0x10))(piVar11,&std::_Sp_make_shared_tag::typeinfo);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,asStack_28);
          if (piVar11 != (int *)0x0) {
            piVar16 = piVar11 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar16);
              iVar3 = *piVar16;
              bVar22 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar22);
            *piVar16 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*piVar11 + 8))(piVar11);
              DataMemoryBarrier(0x1b);
              piVar16 = piVar11 + 2;
              do {
                ExclusiveAccess(piVar16);
                iVar3 = *piVar16;
                bVar22 = (bool)hasExclusiveAccess(piVar16);
              } while (!bVar22);
              *piVar16 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 == 1) {
                (**(code **)(*piVar11 + 0xc))(piVar11);
              }
            }
          }
          return 0;
        }
      }
      else {
        if (uVar20 == 0x202f0) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)0x202f1;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcStack_60 = "P2CService";
            }
            else {
              pcStack_60 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            uStack_5c = 0x202f1;
            ecLog(1,4,"ERROR","[%s]handleCustomData: sendCMD failed, cmdType: 0x%X");
          }
          puStack_50 = (uint *)0x0;
          p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_4c = p_Var5;
          puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                         (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if ((void *)puStack_50[2] != (void *)0x0) {
            memcpy((void *)puStack_50[2],param_2,param_3);
            *puStack_50 = param_3;
            ppStack_30 = (pthread_mutex_t *)0x1d;
            FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"result","");
            AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECCustomManager>::sOnceFlag,
                       Singleton<CarbitECSDK::ECCustomManager>::createInstance);
            ECCustomManager::postRcvCustomData
                      (Singleton<CarbitECSDK::ECCustomManager>::sInstance,(shared_ptr *)&pAStack_48)
            ;
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
          }
          if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
          }
          return 0;
        }
        if (uVar20 == 0x20300) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)0x20301;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcStack_60 = "P2CService";
            }
            else {
              pcStack_60 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            uStack_5c = 0x20301;
            ecLog(1,4,"ERROR","[%s]handleInputText: sendCMD failed, cmdType: 0x%X");
          }
          puStack_50 = (uint *)0x0;
          p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_4c = p_Var5;
          puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                         (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if ((void *)puStack_50[2] != (void *)0x0) {
            memcpy((void *)puStack_50[2],param_2,param_3);
            *puStack_50 = param_3;
            ppStack_30 = (pthread_mutex_t *)0x1e;
            FUN_00109c8c((shared_ptr *)&pAStack_48,&p_Stack_54,(string *)&ppStack_30);
            ppStack_30 = (pthread_mutex_t *)asStack_28;
            FUN_00109cf0((string *)&ppStack_30,"result","");
            AEvent::setABuffer(pAStack_48,(string *)&ppStack_30,(shared_ptr *)&puStack_50);
            if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
              operator_delete(ppStack_30);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
            if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
            }
          }
          if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
          }
          return 0;
        }
      }
      goto LAB_00115850;
    }
    if (uVar20 != 0x20280) {
      if (uVar20 < 0x20281) {
        if (uVar20 == 0x20270) {
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)(aiStack_68 + 0x14),(void *)0x0,
                                      0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) != getName + 1) {
              (**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]handlePhoneAppQuit: sendCMD failed, cmdType: 0x%X");
          }
          if (*(int *)(this + 0x290) != 0) {
            if (*(code **)(*(int *)this + 0x14) != getName + 1) {
              (**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR",
                  "[%s]handlePhoneAppQuit: recv ECP_P2C_PHONE_APP_QUIT, then call onAppDisconnect");
            PXC::onAppDisconnect(*(PXC **)(this + 0x290),-1);
          }
          return 0;
        }
      }
      else {
        if (uVar20 == 0x20290) {
          Json::Value::Value((Value *)&ppStack_f0,0);
          Json::Reader::Reader(aRStack_bc);
          ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
          p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20291;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              apAStack_120[0] = (AEvent *)0x2a6b24;
            }
            else {
              apAStack_120[0] = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
            }
            apAStack_120[1] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x80ed);
            ecLog(1,4,"ERROR","[%s]handleOTAResult: sendCMD failed, cmdType: 0x%X");
          }
          p_Stack_110 = (_union_13 *)0x0;
          p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_10c = p_Var5;
          p_Stack_110 = (_union_13 *)
                        (**(code **)(*(int *)p_Var5 + 0x10))
                                  (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if ((void *)p_Stack_110[2].__spins != (void *)0x0) {
            memcpy((void *)p_Stack_110[2].__spins,param_2,param_3);
            p_Stack_110->__spins = param_3;
            pcStack_d4 = (char *)0x15;
            FUN_00109c8c(&_Stack_108,&pAStack_114,(string *)&pcStack_d4);
            pcStack_d4 = acStack_cc;
            FUN_00109cf0((string *)&pcStack_d4,"result","");
            AEvent::setABuffer((AEvent *)_Stack_108.__spins,(string *)&pcStack_d4,
                               (shared_ptr *)&p_Stack_110);
            if (pcStack_d4 != acStack_cc) {
              operator_delete(pcStack_d4);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,
                       (shared_ptr *)&_Stack_108.__list);
            if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
            }
          }
          if (p_Stack_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_10c);
          }
          Json::Reader::~Reader(aRStack_bc);
          Json::Value::~Value((Value *)&ppStack_f0);
          return 0;
        }
        if (uVar20 == 0x202a0) {
          iStack_34 = *(int *)(param_1 + 0xc);
          ppppStack_40 = (pthread_mutex_t ***)0x202a1;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              puStack_50 = (uint *)0x2a6b24;
            }
            else {
              puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
            }
            p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x202a1;
            ecLog(1,4,"ERROR","[%s]handleBluetoothSetting: sendCMD failed, cmdType: 0x%X\n");
          }
          pAVar2 = operator_new(0x88);
          AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
          p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          pAStack_48 = pAVar2;
          p_Stack_44 = operator_new(0x10);
          pAVar8 = pAStack_48;
          *(undefined4 *)(p_Stack_44 + 4) = 1;
          *(undefined4 *)(p_Stack_44 + 8) = 1;
          *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
          *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
          ppStack_30 = (pthread_mutex_t *)asStack_28;
          FUN_00109cf0((string *)&ppStack_30,"status","");
          AEvent::setInt32(pAVar8,(string *)&ppStack_30,0x1c);
          if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
            operator_delete(ppStack_30);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
          if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
          }
          return 0;
        }
      }
      goto LAB_00115850;
    }
    Json::Value::Value((Value *)&p_Stack_110,0);
    Json::Reader::Reader(aRStack_c4);
    pAStack_114 = *(AEvent **)(param_1 + 0xc);
    apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x80dd);
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)apAStack_120,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        ppStack_138 = (pthread_mutex_t *)0x2a6b24;
      }
      else {
        ppStack_138 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ppStack_134 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x80dd);
      ecLog(1,4,"ERROR","[%s]handleOTAFtpServerOpened: sendCMD failed, cmdType: 0x%X");
    }
    ppStack_f4 = (pthread_mutex_t *)auStack_ec;
    FUN_00109cf0((string *)&ppStack_f4,param_2,(int)param_2 + param_3);
    iVar3 = Json::Reader::parse(aRStack_c4,(string *)&ppStack_f4,(Value *)&p_Stack_110,true);
    pcVar19 = *(code **)(*(int *)this + 0x14);
    if (iVar3 == 0) {
      if (pcVar19 == getName + 1) {
        ppStack_138 = (pthread_mutex_t *)0x2a6b24;
      }
      else {
        ppStack_138 = (pthread_mutex_t *)(*pcVar19)(this);
      }
      ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: recv data not json format");
      goto LAB_0011470a;
    }
    if (pcVar19 == getName + 1) {
      ppStack_138 = (pthread_mutex_t *)0x2a6b24;
    }
    else {
      ppStack_138 = (pthread_mutex_t *)(*pcVar19)(this);
    }
    ppStack_134 = ppStack_f4;
    ecLog(1,1,"DEBUG","[%s]handleOTAFtpServerOpened: result %s");
    pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"isOk");
    iVar3 = Json::Value::isBool(pVVar7);
    if (iVar3 == 0) {
LAB_00114642:
      iVar3 = 0;
      p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    }
    else {
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"isOk");
      iVar3 = Json::Value::asBool(pVVar7);
      if (iVar3 == 0) goto LAB_00114642;
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"dataPort");
      iVar15 = Json::Value::isInt(pVVar7);
      iVar3 = 0;
      if (iVar15 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"dataPort");
        iVar3 = Json::Value::asInt(pVVar7);
      }
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"ctrlPort");
      iVar15 = Json::Value::isInt(pVVar7);
      p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      if (iVar15 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"ctrlPort");
        p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)Json::Value::asInt(pVVar7);
      }
    }
    pAVar8 = operator_new(0x88);
    AEvent::AEvent(pAVar8,0x14,(AEventListner *)0x0,0);
    pAStack_128 = pAVar8;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_124,pAVar8);
    _Stack_130.__spins = (int)pAStack_128;
    asStack_dc = (string  [4])&pcStack_d4;
    FUN_00109cf0(asStack_dc,"dataPort","");
    AEvent::setInt32((AEvent *)_Stack_130.__spins,asStack_dc,iVar3);
    if (asStack_dc != (string  [4])&pcStack_d4) {
      operator_delete((void *)asStack_dc);
    }
    pAVar8 = pAStack_128;
    asStack_dc = (string  [4])&pcStack_d4;
    FUN_00109cf0(asStack_dc,"ctrlPort","");
    AEvent::setInt32(pAVar8,asStack_dc,(int)p_Stack_12c);
    if (asStack_dc != (string  [4])&pcStack_d4) {
      operator_delete((void *)asStack_dc);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_128);
    if (p_Stack_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_124);
    }
LAB_0011470a:
    if (ppStack_f4 != (pthread_mutex_t *)auStack_ec) {
      operator_delete(ppStack_f4);
    }
    Json::Reader::~Reader(aRStack_c4);
    Json::Value::~Value((Value *)&p_Stack_110);
    return 0;
  }
  if (uVar20 == 0x201e0) {
    ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
    p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x201e1;
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        p_Stack_110 = (_union_13 *)0x2a6b24;
      }
      else {
        p_Stack_110 = (_union_13 *)(**(code **)(*(int *)this + 0x14))(this);
      }
      p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                    ((int)DWORD_ARRAY_000181a4 + 0x803d);
      ecLog(1,4,"ERROR","[%s]handleNaviStatus: sendCMD failed, cmdType: 0x%X");
    }
    Json::Value::Value((Value *)&ppStack_f0,0);
    Json::Reader::Reader(aRStack_bc);
    pcStack_d4 = acStack_cc;
    FUN_00109cf0((string *)&pcStack_d4,param_2,(int)param_2 + param_3);
    iVar3 = Json::Reader::parse(aRStack_bc,(string *)&pcStack_d4,(Value *)&ppStack_f0,true);
    if (pcStack_d4 != acStack_cc) {
      operator_delete(pcStack_d4);
    }
    if (iVar3 != 0) {
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"status");
      iVar3 = Json::Value::isBool(pVVar7);
      if (iVar3 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"status");
        iVar3 = Json::Value::asBool(pVVar7);
        _Var9.__spins = (int)operator_new(0x88);
        AEvent::AEvent((AEvent *)_Var9.__spins,3,(AEventListner *)0x0,0);
        _Stack_108.__spins = _Var9.__spins;
        std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                  ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_104,
                   (AEvent *)_Var9.__spins);
        _Var9.__spins = _Stack_108.__spins;
        if (iVar3 == 0) {
          FUN_00109d54((string *)&pcStack_d4,"status");
          AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,10);
        }
        else {
          FUN_00109d54((string *)&pcStack_d4,"status");
          AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,9);
        }
        if (pcStack_d4 != acStack_cc) {
          operator_delete(pcStack_d4);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&_Stack_108.__list)
        ;
        if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
        }
      }
    }
    Json::Reader::~Reader(aRStack_bc);
    Json::Value::~Value((Value *)&ppStack_f0);
    return 0;
  }
  if (uVar20 < 0x201e1) {
    if (uVar20 != 0x201b0) {
      if (uVar20 < 0x201b1) {
        if (uVar20 == 0x201a0) {
          Json::Reader::Reader(aRStack_21c);
          Json::Value::Value((Value *)&puStack_268,0);
          apuStack_24c[0] = auStack_244;
          FUN_00109cf0((string *)apuStack_24c,param_2,uStack_294 + (int)param_2);
          ecLog(1,1,"DEBUG","[P2CService]handleRegisterCarUuidResult: %s",apuStack_24c[0]);
          uStack_26c = *(undefined4 *)(param_1 + 0xc);
          uStack_278 = 0x201a1;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&uStack_278,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar6 = "P2CService";
            }
            else {
              pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]handleRegisterCarUuidResult: sendCMD failed, cmdType: 0x%X",
                  pcVar6,0x201a1);
          }
          apcStack_180[0] = &DAT_0000000f;
          FUN_00109c8c((shared_ptr *)&pAStack_288,(string *)&pcStack_234,(string *)apcStack_180);
          FUN_00109c34((shared_ptr *)&psStack_280,(string *)apcStack_180,&uStack_294);
          if (psStack_280[2] == 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar6 = "P2CService";
            }
            else {
              pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]handleRegisterCarUuidResult: failed to create ABuffer, %d",pcVar6
                  ,uStack_294);
          }
          else {
            apcStack_180[0] = acStack_178;
            FUN_00109cf0((string *)apcStack_180,"result","");
            AEvent::setABuffer(pAStack_288,(string *)apcStack_180,(shared_ptr *)&psStack_280);
            if (apcStack_180[0] != acStack_178) {
              operator_delete(apcStack_180[0]);
            }
            *psStack_280 = uStack_294;
            memcpy((void *)psStack_280[2],param_2,uStack_294);
            iVar3 = Json::Reader::parse(aRStack_21c,(string *)apuStack_24c,(Value *)&puStack_268,
                                        true);
            if (iVar3 == 0) {
              ecLog(1,4,"ERROR","[P2CService]handleRegisterCarUuidResult:  msg is not json format");
            }
            else {
              pVVar7 = (Value *)Json::Value::operator[]((Value *)&puStack_268,"id");
              iVar3 = Json::Value::isString(pVVar7);
              if (iVar3 == 0) {
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::getConfig();
                LicenseManager::postLicenseEvent((int *)apcStack_180,(shared_ptr *)&pAStack_288);
                ECContext::ECConfig::~ECConfig((ECConfig *)apcStack_180);
              }
              else {
                Json::Value::operator[]((Value *)&puStack_268,"id");
                Json::Value::asString_abi_cxx11_();
                uVar20 = std::__cxx11::string::find((string *)&pcStack_234,".",0,1);
                uStack_28c = 0xffffffff;
                if ((int)uVar20 < 0) {
                  ecLog(1,4,"ERROR","[P2CService]handleRegisterCarUuidResult: id is error formant");
                }
                else {
                  if (uStack_230 < uVar20) {
                    uVar20 = uStack_230;
                  }
                  apcStack_180[0] = acStack_178;
                  FUN_00109cf0((string *)apcStack_180,pcStack_234,pcStack_234 + uVar20);
                  uStack_28c = __gnu_cxx::__stoa<long,int,char,int>
                                         (strtol,"stoi",apcStack_180[0],(uint *)0x0,10);
                  if (apcStack_180[0] != acStack_178) {
                    operator_delete(apcStack_180[0]);
                  }
                  LicenseManager::postLicenseEvent((int *)&uStack_28c,(shared_ptr *)&pAStack_288);
                }
                if (pcStack_234 != acStack_22c) {
                  operator_delete(pcStack_234);
                }
              }
            }
          }
          if (p_Stack_27c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_27c);
          }
          if (p_Stack_284 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_284);
          }
          if (apuStack_24c[0] != auStack_244) {
            operator_delete(apuStack_24c[0]);
          }
          Json::Value::~Value((Value *)&puStack_268);
          Json::Reader::~Reader(aRStack_21c);
          return 0;
        }
      }
      else {
        if (uVar20 == 0x201c0) {
          p_Stack_284 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)aRStack_21c;
          p_Stack_27c = param_2;
          Json::Reader::Reader((Reader *)p_Stack_284);
          Json::Value::Value(aVStack_250,0);
          psStack_280 = (size_t *)acStack_22c;
          pcStack_234 = (char *)psStack_280;
          FUN_00109cf0((string *)&pcStack_234,param_2,(int)param_2 + param_3);
          pcStack_290 = pcStack_234;
          ecLog(1,1,"DEBUG","[P2CService]handleCheckSNResult: %s");
          uStack_254 = *(undefined4 *)(param_1 + 0xc);
          auStack_260[0] = 0x201c1;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)auStack_260,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcStack_290 = "P2CService";
            }
            else {
              pcStack_290 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            uStack_28c = 0x201c1;
            ecLog(1,4,"ERROR","[%s]handleCheckSNResult: sendCMD failed, cmdType: 0x%X");
          }
          pAStack_288 = (AEvent *)asStack_270;
          apcStack_180[0] = &DAT_0000000e;
          FUN_00109c8c(pAStack_288,auStack_274,(string *)apcStack_180);
          puStack_268 = (uint *)0x0;
          p_Stack_264 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var5 = operator_new(0x18);
          *(int *)(p_Var5 + 4) = 1;
          *(int *)(p_Var5 + 8) = 1;
          *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
          p_Stack_264 = p_Var5;
          puStack_268 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                          (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
          if (puStack_268[2] == 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcStack_290 = "P2CService";
            }
            else {
              pcStack_290 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            uStack_28c = param_3;
            ecLog(1,4,"ERROR","[%s]handleCheckSNResult: failed to create ABuffer, %d");
          }
          else {
            pAVar8 = *(AEvent **)pAStack_288;
            apcStack_180[0] = acStack_178;
            FUN_00109cf0((string *)apcStack_180,"result","");
            AEvent::setABuffer(pAVar8,(string *)apcStack_180,(shared_ptr *)&puStack_268);
            if (apcStack_180[0] != acStack_178) {
              operator_delete(apcStack_180[0]);
            }
            *puStack_268 = param_3;
            memcpy((void *)puStack_268[2],p_Stack_27c,param_3);
            iVar3 = Json::Reader::parse((Reader *)p_Stack_284,(string *)&pcStack_234,aVStack_250,
                                        true);
            if (iVar3 == 0) {
              ecLog(1,4,"ERROR",
                    "[P2CService]handleDownloadCarUuidLicenseResult:  msg is not json format");
            }
            else {
              pVVar7 = (Value *)Json::Value::operator[](aVStack_250,"id");
              iVar3 = Json::Value::isString(pVVar7);
              if (iVar3 == 0) {
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::getConfig();
                LicenseManager::postLicenseEvent((int *)apcStack_180,(shared_ptr *)pAStack_288);
                ECContext::ECConfig::~ECConfig((ECConfig *)apcStack_180);
              }
              else {
                Json::Value::operator[](aVStack_250,"id");
                Json::Value::asString_abi_cxx11_();
                LicenseManager::postLicenseEvent((string *)apcStack_180,(shared_ptr *)pAStack_288);
                if (apcStack_180[0] != acStack_178) {
                  operator_delete(apcStack_180[0]);
                }
              }
            }
          }
          if (p_Stack_264 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_264);
          }
          if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(pAStack_288 + 4) !=
              (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                      (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(pAStack_288 + 4));
          }
          if ((size_t *)pcStack_234 != psStack_280) {
            operator_delete(pcStack_234);
          }
          Json::Value::~Value(aVStack_250);
          Json::Reader::~Reader((Reader *)p_Stack_284);
          return 0;
        }
        if (uVar20 == 0x201d0) {
          Json::Value::Value((Value *)&ppStack_f0,0,param_2,param_3);
          Json::Reader::Reader(aRStack_bc);
          ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
          p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x201d1;
          iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
          if (iVar3 != 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              p_Stack_110 = (_union_13 *)0x2a6b24;
            }
            else {
              p_Stack_110 = (_union_13 *)(**(code **)(*(int *)this + 0x14))(this);
            }
            p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                          ((int)DWORD_ARRAY_000181a4 + 0x802d);
            ecLog(1,4,"ERROR","[%s]handleSwitchToFront: sendCMD failed, cmdType: 0x%X");
          }
          this_00.__spins = (int)operator_new(0x88);
          AEvent::AEvent((AEvent *)this_00.__spins,3,(AEventListner *)0x0,0);
          p_Stack_104 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          _Stack_108.__spins = this_00.__spins;
          p_Stack_104 = operator_new(0x10);
          _Var9.__spins = _Stack_108.__spins;
          *(undefined4 *)(p_Stack_104 + 4) = 1;
          *(undefined4 *)(p_Stack_104 + 8) = 1;
          *(int *)(p_Stack_104 + 0xc) = this_00.__spins;
          *(undefined ***)p_Stack_104 = &PTR___Sp_counted_ptr_00322108;
          pcStack_d4 = acStack_cc;
          FUN_00109cf0((string *)&pcStack_d4,"status","");
          AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,0x1a);
          if (pcStack_d4 != acStack_cc) {
            operator_delete(pcStack_d4);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,
                     (shared_ptr *)&_Stack_108.__list);
          if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
          }
          Json::Reader::~Reader(aRStack_bc);
          Json::Value::~Value((Value *)&ppStack_f0);
          return 0;
        }
      }
      goto LAB_00115850;
    }
    Json::Value::Value((Value *)&p_Stack_110,0);
    Json::Reader::Reader(aRStack_c4);
    pAStack_114 = *(AEvent **)(param_1 + 0xc);
    apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x800d);
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)apAStack_120,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        ppStack_138 = (pthread_mutex_t *)0x2a6b24;
      }
      else {
        ppStack_138 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ppStack_134 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x800d);
      ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: sendCMD failed, cmdType: 0x%X");
    }
    ppStack_f4 = (pthread_mutex_t *)auStack_ec;
    FUN_00109cf0((string *)&ppStack_f4,param_2,(int)param_2 + param_3);
    iVar3 = Json::Reader::parse(aRStack_c4,(string *)&ppStack_f4,(Value *)&p_Stack_110,true);
    pcVar19 = *(code **)(*(int *)this + 0x14);
    if (iVar3 == 0) {
      if (pcVar19 == getName + 1) {
        ppStack_138 = (pthread_mutex_t *)0x2a6b24;
      }
      else {
        ppStack_138 = (pthread_mutex_t *)(*pcVar19)(this);
      }
      ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: recv data not json format");
      goto LAB_00114446;
    }
    if (pcVar19 == getName + 1) {
      ppStack_138 = (pthread_mutex_t *)0x2a6b24;
    }
    else {
      ppStack_138 = (pthread_mutex_t *)(*pcVar19)(this);
    }
    ppStack_134 = ppStack_f4;
    ecLog(1,1,"DEBUG","[%s]handleFtpServerOpened: result %s");
    pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"isOk");
    iVar3 = Json::Value::isBool(pVVar7);
    if (iVar3 == 0) {
LAB_0011437e:
      iVar3 = 0;
      p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    }
    else {
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"isOk");
      iVar3 = Json::Value::asBool(pVVar7);
      if (iVar3 == 0) goto LAB_0011437e;
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"ftpServerPort");
      iVar15 = Json::Value::isInt(pVVar7);
      iVar3 = 0;
      if (iVar15 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"ftpServerPort");
        iVar3 = Json::Value::asInt(pVVar7);
      }
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"passivePort");
      iVar15 = Json::Value::isInt(pVVar7);
      p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      if (iVar15 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"passivePort");
        p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)Json::Value::asInt(pVVar7);
      }
    }
    pAVar8 = operator_new(0x88);
    AEvent::AEvent(pAVar8,0x11,(AEventListner *)0x0,0);
    pAStack_128 = pAVar8;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_124,pAVar8);
    _Stack_130.__spins = (int)pAStack_128;
    asStack_dc = (string  [4])&pcStack_d4;
    FUN_00109cf0(asStack_dc,"ftpServerPort","");
    AEvent::setInt32((AEvent *)_Stack_130.__spins,asStack_dc,iVar3);
    if (asStack_dc != (string  [4])&pcStack_d4) {
      operator_delete((void *)asStack_dc);
    }
    pAVar8 = pAStack_128;
    asStack_dc = (string  [4])&pcStack_d4;
    FUN_00109cf0(asStack_dc,"passivePort","");
    AEvent::setInt32(pAVar8,asStack_dc,(int)p_Stack_12c);
    if (asStack_dc != (string  [4])&pcStack_d4) {
      operator_delete((void *)asStack_dc);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_128);
    if (p_Stack_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_124);
    }
LAB_00114446:
    if (ppStack_f4 != (pthread_mutex_t *)auStack_ec) {
      operator_delete(ppStack_f4);
    }
    Json::Reader::~Reader(aRStack_c4);
    Json::Value::~Value((Value *)&p_Stack_110);
    return 0;
  }
  if (uVar20 == 0x20210) {
    p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)aRStack_bc;
    Json::Reader::Reader((Reader *)p_Stack_10c);
    Json::Value::Value((Value *)&ppStack_f0,0);
    ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
    p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20211;
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pAStack_118 = (AEvent *)0x2a6b24;
      }
      else {
        pAStack_118 = (AEvent *)(**(code **)(*(int *)this + 0x14))(this);
      }
      pAStack_114 = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x806d);
      ecLog(1,4,"ERROR","[%s]handleAcqueireBlueTooth: sendCMD failed, cmdType: 0x%X");
    }
    if (param_2 != (void *)0x0 && param_3 != 0) {
      pcStack_d4 = acStack_cc;
      FUN_00109cf0((string *)&pcStack_d4,param_2,(int)param_2 + param_3);
      iVar3 = Json::Reader::parse((Reader *)p_Stack_10c,(string *)&pcStack_d4,(Value *)&ppStack_f0,
                                  true);
      if (pcStack_d4 != acStack_cc) {
        operator_delete(pcStack_d4);
      }
      if (iVar3 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"sendPlayEvent");
        iVar3 = Json::Value::isBool(pVVar7);
        if (iVar3 != 0) {
          pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"sendPlayEvent");
          iVar3 = Json::Value::asBool(pVVar7);
          if (iVar3 == 0) {
            iVar3 = 0x11;
            goto LAB_00113d20;
          }
        }
      }
    }
    iVar3 = 0x10;
LAB_00113d20:
    _Var9.__spins = (int)operator_new(0x88);
    AEvent::AEvent((AEvent *)_Var9.__spins,3,(AEventListner *)0x0,0);
    _Stack_108.__spins = _Var9.__spins;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_104,(AEvent *)_Var9.__spins);
    _Var9.__spins = _Stack_108.__spins;
    pcStack_d4 = acStack_cc;
    FUN_00109cf0((string *)&pcStack_d4,"status","");
    AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,iVar3);
    if (pcStack_d4 != acStack_cc) {
      operator_delete(pcStack_d4);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&_Stack_108.__list);
    if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
    }
    Json::Value::~Value((Value *)&ppStack_f0);
    Json::Reader::~Reader((Reader *)p_Stack_10c);
    return 0;
  }
  if (0x20210 < uVar20) {
    if (uVar20 == 0x20230) {
      p_Stack_3c = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xc);
      pAStack_48 = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x808d);
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&pAStack_48,(void *)0x0,0);
      if (iVar3 != 0) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcStack_60 = "P2CService";
        }
        else {
          pcStack_60 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        uStack_5c = 0x20231;
        ecLog(1,4,"ERROR","[%s]handleCarCmd: sendCMD failed, cmdType: 0x%X");
      }
      pAVar8 = operator_new(0x88);
      AEvent::AEvent(pAVar8,0x13,(AEventListner *)0x0,0);
      p_Stack_54 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      pAStack_58 = pAVar8;
      p_Stack_54 = operator_new(0x10);
      *(undefined4 *)(p_Stack_54 + 4) = 1;
      *(undefined4 *)(p_Stack_54 + 8) = 1;
      *(AEvent **)(p_Stack_54 + 0xc) = pAVar8;
      puStack_50 = (uint *)0x0;
      *(undefined ***)p_Stack_54 = &PTR___Sp_counted_ptr_00322108;
      p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var5 = operator_new(0x18);
      *(int *)(p_Var5 + 4) = 1;
      *(int *)(p_Var5 + 8) = 1;
      *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00321edc;
      ABuffer::ABuffer((ABuffer *)(p_Var5 + 0xc),param_3);
      p_Stack_4c = p_Var5;
      puStack_50 = (uint *)(**(code **)(*(int *)p_Var5 + 0x10))
                                     (p_Var5,&std::_Sp_make_shared_tag::typeinfo);
      pAVar8 = pAStack_58;
      if (puStack_50[2] == 0) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcStack_60 = "P2CService";
        }
        else {
          pcStack_60 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        uStack_5c = param_3;
        ecLog(1,4,"ERROR","[%s]handleCarCmd: failed to create ABuffer, %d");
      }
      else {
        pppStack_38 = &ppStack_30;
        FUN_00109cf0((string *)&pppStack_38,"result","");
        AEvent::setABuffer(pAVar8,(string *)&pppStack_38,(shared_ptr *)&puStack_50);
        if (pppStack_38 != &ppStack_30) {
          operator_delete(pppStack_38);
        }
        *puStack_50 = param_3;
        memcpy((void *)puStack_50[2],param_2,param_3);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_58);
      }
      if (p_Stack_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4c);
      }
      if (p_Stack_54 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_54);
      }
      return 0;
    }
    if (uVar20 == 0x20250) {
      iStack_34 = *(int *)(param_1 + 0xc);
      ppppStack_40 = (pthread_mutex_t ***)0x20251;
      iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&ppppStack_40,(void *)0x0,0);
      if (iVar3 != 0) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          puStack_50 = (uint *)0x2a6b24;
        }
        else {
          puStack_50 = (uint *)(**(code **)(*(int *)this + 0x14))(this);
        }
        p_Stack_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20251;
        ecLog(1,4,"ERROR","[%s]handleOpenBluetooth: sendCMD failed, cmdType: 0x%X");
      }
      pAVar2 = operator_new(0x88);
      AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
      p_Stack_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      pAStack_48 = pAVar2;
      p_Stack_44 = operator_new(0x10);
      pAVar8 = pAStack_48;
      *(undefined4 *)(p_Stack_44 + 4) = 1;
      *(undefined4 *)(p_Stack_44 + 8) = 1;
      *(AEvent **)(p_Stack_44 + 0xc) = pAVar2;
      *(undefined ***)p_Stack_44 = &PTR___Sp_counted_ptr_00322108;
      ppStack_30 = (pthread_mutex_t *)asStack_28;
      FUN_00109cf0((string *)&ppStack_30,"status","");
      AEvent::setInt32(pAVar8,(string *)&ppStack_30,0x1b);
      if (ppStack_30 != (pthread_mutex_t *)asStack_28) {
        operator_delete(ppStack_30);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_48);
      if (p_Stack_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_44);
      }
      return 0;
    }
    goto LAB_00115850;
  }
  if (uVar20 == 0x201f0) {
    Json::Value::Value((Value *)&p_Stack_110,0);
    Json::Reader::Reader(aRStack_c4);
    pAStack_114 = *(AEvent **)(param_1 + 0xc);
    apAStack_120[0] = (AEvent *)((int)DWORD_ARRAY_000181a4 + 0x804d);
    iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)apAStack_120,(void *)0x0,0);
    if (iVar3 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        ppStack_138 = (pthread_mutex_t *)0x2a6b24;
      }
      else {
        ppStack_138 = (pthread_mutex_t *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ppStack_134 = (pthread_mutex_t *)((int)DWORD_ARRAY_000181a4 + 0x804d);
      ecLog(1,4,"ERROR","[%s]handleVRStatus: sendCMD failed, cmdType: 0x%X");
    }
    asStack_dc = (string  [4])&pcStack_d4;
    FUN_00109cf0(asStack_dc,param_2,(int)param_2 + param_3);
    iVar3 = Json::Reader::parse(aRStack_c4,asStack_dc,(Value *)&p_Stack_110,true);
    if (asStack_dc != (string  [4])&pcStack_d4) {
      operator_delete((void *)asStack_dc);
    }
    if (iVar3 == 0) goto LAB_00113f10;
    pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"status");
    iVar3 = Json::Value::isBool(pVVar7);
    if (iVar3 == 0) goto LAB_00113f10;
    pVVar7 = (Value *)Json::Value::operator[]((Value *)&p_Stack_110,"status");
    p_Stack_12c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)Json::Value::asBool(pVVar7);
    Json::Value::operator[]((Value *)&p_Stack_110,"source");
    Json::Value::asString_abi_cxx11_();
    pAVar8 = operator_new(0x88);
    AEvent::AEvent(pAVar8,3,(AEventListner *)0x0,0);
    pAStack_128 = pAVar8;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_124,pAVar8);
    iVar3 = std::__cxx11::string::compare((string *)&ppStack_f4,"VR");
    pAVar8 = pAStack_128;
    if ((iVar3 == 0) || (ppStack_f0 == (pthread_mutex_t *)0x0)) {
      if (p_Stack_12c == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        FUN_00109d54(asStack_dc,"status");
        AEvent::setInt32(pAVar8,asStack_dc,0xf);
      }
      else {
        FUN_00109d54(asStack_dc,"status");
        AEvent::setInt32(pAVar8,asStack_dc,0xe);
      }
LAB_00113f9a:
      if (asStack_dc != (string  [4])&pcStack_d4) {
        operator_delete((void *)asStack_dc);
      }
    }
    else {
      iVar3 = std::__cxx11::string::compare((string *)&ppStack_f4,"IM");
      pAVar8 = pAStack_128;
      if (iVar3 == 0) {
        if (p_Stack_12c == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          FUN_00109d54(asStack_dc,"status");
          AEvent::setInt32(pAVar8,asStack_dc,0x15);
        }
        else {
          FUN_00109d54(asStack_dc,"status");
          AEvent::setInt32(pAVar8,asStack_dc,0x14);
        }
        goto LAB_00113f9a;
      }
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_128);
    if (p_Stack_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_124);
    }
    if (ppStack_f4 != (pthread_mutex_t *)auStack_ec) {
      operator_delete(ppStack_f4);
    }
LAB_00113f10:
    Json::Reader::~Reader(aRStack_c4);
    Json::Value::~Value((Value *)&p_Stack_110);
    return 0;
  }
  if (uVar20 != 0x20200) goto LAB_00115850;
  Json::Value::Value((Value *)&ppStack_f0,0);
  Json::Reader::Reader(aRStack_bc);
  ppStack_f4 = *(pthread_mutex_t **)(param_1 + 0xc);
  p_Stack_100 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x20201;
  iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&p_Stack_100,(void *)0x0,0);
  if (iVar3 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      p_Stack_110 = (_union_13 *)0x2a6b24;
    }
    else {
      p_Stack_110 = (_union_13 *)(**(code **)(*(int *)this + 0x14))(this);
    }
    p_Stack_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                  ((int)DWORD_ARRAY_000181a4 + 0x805d);
    ecLog(1,4,"ERROR","[%s]handleMusicStatus: sendCMD failed, cmdType: 0x%X");
  }
  pcStack_d4 = acStack_cc;
  FUN_00109cf0((string *)&pcStack_d4,param_2,(int)param_2 + param_3);
  iVar3 = Json::Reader::parse(aRStack_bc,(string *)&pcStack_d4,(Value *)&ppStack_f0,true);
  if (pcStack_d4 != acStack_cc) {
    operator_delete(pcStack_d4);
  }
  if (iVar3 == 0) goto LAB_0011417e;
  pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"status");
  iVar3 = Json::Value::isInt(pVVar7);
  if (iVar3 == 0) goto LAB_0011417e;
  pVVar7 = (Value *)Json::Value::operator[]((Value *)&ppStack_f0,"status");
  uVar4 = Json::Value::asInt(pVVar7);
  _Var9.__spins = (int)operator_new(0x88);
  AEvent::AEvent((AEvent *)_Var9.__spins,3,(AEventListner *)0x0,0);
  _Stack_108.__spins = _Var9.__spins;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_104,(AEvent *)_Var9.__spins);
  _Var9.__spins = _Stack_108.__spins;
  switch(uVar4) {
  case 1:
    iVar3 = 0x17;
    break;
  case 2:
    iVar3 = 0x18;
    break;
  case 3:
    iVar3 = 0x19;
    break;
  case 4:
    iVar3 = 0x16;
    break;
  default:
    goto switchD_001141c8_default;
  }
  FUN_00109d54((string *)&pcStack_d4,"status");
  AEvent::setInt32((AEvent *)_Var9.__spins,(string *)&pcStack_d4,iVar3);
  if (pcStack_d4 != acStack_cc) {
    operator_delete(pcStack_d4);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent
            (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&_Stack_108.__list);
switchD_001141c8_default:
  if (p_Stack_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_104);
  }
LAB_0011417e:
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value((Value *)&ppStack_f0);
  return 0;
}
