// 功能：P2CService：处理 AppStatusForeground。
// 名称：handleAppStatusForeground
// 地址：0x112b50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleAppStatusForeground(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAppStatusForeground
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  AEvent *pAVar2;
  Value *pVVar3;
  int iVar4;
  char *pcVar5;
  AEvent *local_128;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_124;
  undefined4 local_120 [3];
  undefined4 local_114;
  Value aVStack_110 [28];
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  local_114 = *(undefined4 *)(param_1 + 0xc);
  local_120[0] = 0x20021;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_120,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar5 = "P2CService";
    }
    else {
      pcVar5 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAppStatusForeground: sendCMD failed, cmdType: 0x%X",pcVar5,0x20021)
    ;
  }
  local_f4[0] = auStack_ec;
  FUN_00109cf0(local_f4,param_2,param_3 + (int)param_2);
  ecLog(1,1,"DEBUG","handleAppStatusForeground: %s",local_f4[0]);
  Json::Reader::Reader(aRStack_c4);
  Json::Value::Value(aVStack_110,0);
  pAVar2 = operator_new(0x88);
  AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
  local_128 = pAVar2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_124,pAVar2);
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,param_2,param_3 + (int)param_2);
  iVar1 = Json::Reader::parse(aRStack_c4,(string *)local_dc,aVStack_110,true);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (iVar1 == 0) {
    iVar1 = 2;
  }
  else {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mode");
    iVar1 = Json::Value::isInt(pVVar3);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mode");
      iVar1 = Json::Value::asInt(pVVar3);
      if (iVar1 == 2) {
        iVar1 = 4;
      }
      else {
        iVar1 = 2;
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mode");
      iVar4 = Json::Value::asInt(pVVar3);
      if (iVar4 == 1) {
        iVar1 = 3;
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mode");
      iVar4 = Json::Value::asInt(pVVar3);
      if (iVar4 == 3) {
        iVar1 = 0x2f;
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"displayRotation");
    iVar4 = Json::Value::isInt(pVVar3);
    pAVar2 = local_128;
    if (iVar4 != 0) {
      FUN_00109d54((string *)local_dc,"displayRotation");
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"displayRotation");
      iVar4 = Json::Value::asInt(pVVar3);
      AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"width");
    iVar4 = Json::Value::isInt(pVVar3);
    pAVar2 = local_128;
    if (iVar4 != 0) {
      FUN_00109d54((string *)local_dc,"width");
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"width");
      iVar4 = Json::Value::asInt(pVVar3);
      AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"height");
    iVar4 = Json::Value::isInt(pVVar3);
    pAVar2 = local_128;
    if (iVar4 != 0) {
      FUN_00109d54((string *)local_dc,"height");
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"height");
      iVar4 = Json::Value::asInt(pVVar3);
      AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"enableAOAHid");
    iVar4 = Json::Value::isBool(pVVar3);
    pAVar2 = local_128;
    if (iVar4 != 0) {
      FUN_00109d54((string *)local_dc,"enableAOAHid");
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"enableAOAHid");
      iVar4 = Json::Value::asBool(pVVar3);
      AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"enableAccessibility");
    iVar4 = Json::Value::isBool(pVVar3);
    pAVar2 = local_128;
    if (iVar4 != 0) {
      FUN_00109d54((string *)local_dc,"enableAccessibility");
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"enableAccessibility");
      iVar4 = Json::Value::asBool(pVVar3);
      AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
    iVar4 = Json::Value::isObject(pVVar3);
    if (iVar4 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,"x");
      iVar4 = Json::Value::isInt(pVVar3);
      pAVar2 = local_128;
      if (iVar4 != 0) {
        FUN_00109d54((string *)local_dc,"mirrorOverlayPosX");
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"x");
        iVar4 = Json::Value::asInt(pVVar3);
        AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,"y");
      iVar4 = Json::Value::isInt(pVVar3);
      pAVar2 = local_128;
      if (iVar4 != 0) {
        FUN_00109d54((string *)local_dc,"mirrorOverlayPosY");
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"y");
        iVar4 = Json::Value::asInt(pVVar3);
        AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,"width");
      iVar4 = Json::Value::isInt(pVVar3);
      pAVar2 = local_128;
      if (iVar4 != 0) {
        FUN_00109d54((string *)local_dc,"mirrorOverlayPosW");
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"width");
        iVar4 = Json::Value::asInt(pVVar3);
        AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,"height");
      iVar4 = Json::Value::isInt(pVVar3);
      pAVar2 = local_128;
      if (iVar4 != 0) {
        FUN_00109d54((string *)local_dc,"mirrorOverlayPosH");
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"height");
        iVar4 = Json::Value::asInt(pVVar3);
        AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
      pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
      iVar4 = Json::Value::isObject(pVVar3);
      if (iVar4 != 0) {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"x");
        iVar4 = Json::Value::isInt(pVVar3);
        pAVar2 = local_128;
        if (iVar4 != 0) {
          FUN_00109d54((string *)local_dc,"uncoveredAreaX");
          pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"x");
          iVar4 = Json::Value::asInt(pVVar3);
          AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
        }
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"y");
        iVar4 = Json::Value::isInt(pVVar3);
        pAVar2 = local_128;
        if (iVar4 != 0) {
          FUN_00109d54((string *)local_dc,"uncoveredAreaY");
          pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"y");
          iVar4 = Json::Value::asInt(pVVar3);
          AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
        }
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"width");
        iVar4 = Json::Value::isInt(pVVar3);
        pAVar2 = local_128;
        if (iVar4 != 0) {
          FUN_00109d54((string *)local_dc,"uncoveredAreaW");
          pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"width");
          iVar4 = Json::Value::asInt(pVVar3);
          AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
        }
        pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"height");
        iVar4 = Json::Value::isInt(pVVar3);
        pAVar2 = local_128;
        if (iVar4 != 0) {
          FUN_00109d54((string *)local_dc,"uncoveredAreaH");
          pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"mirrorOverlayPos");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"uncoveredArea");
          pVVar3 = (Value *)Json::Value::operator[](pVVar3,"height");
          iVar4 = Json::Value::asInt(pVVar3);
          AEvent::setInt32(pAVar2,(string *)local_dc,iVar4);
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
        }
      }
    }
  }
  pAVar2 = local_128;
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,"status","");
  AEvent::setInt32(pAVar2,(string *)local_dc,iVar1);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_128);
  if (local_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_124);
  }
  Json::Value::~Value(aVStack_110);
  Json::Reader::~Reader(aRStack_c4);
  if (local_f4[0] != auStack_ec) {
    operator_delete(local_f4[0]);
  }
  return 0;
}
