// 功能：P2CService：处理 VRStatus。
// 名称：handleVRStatus
// 地址：0x113e5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleVRStatus(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleVRStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  Value *pVVar3;
  AEvent *pAVar4;
  int iVar5;
  AEvent *local_128;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_124;
  undefined4 local_120 [3];
  undefined4 local_114;
  Value aVStack_110 [28];
  undefined1 *local_f4;
  int local_f0;
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  Json::Value::Value(aVStack_110,0);
  Json::Reader::Reader(aRStack_c4);
  local_114 = *(undefined4 *)(param_1 + 0xc);
  local_120[0] = 0x201f1;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_120,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleVRStatus: sendCMD failed, cmdType: 0x%X",pcVar2,0x201f1);
  }
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,param_2,(int)param_2 + param_3);
  iVar1 = Json::Reader::parse(aRStack_c4,(string *)local_dc,aVStack_110,true);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (iVar1 == 0) goto LAB_00113f10;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"status");
  iVar1 = Json::Value::isBool(pVVar3);
  if (iVar1 == 0) goto LAB_00113f10;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_110,"status");
  iVar1 = Json::Value::asBool(pVVar3);
  Json::Value::operator[](aVStack_110,"source");
  Json::Value::asString_abi_cxx11_();
  pAVar4 = operator_new(0x88);
  AEvent::AEvent(pAVar4,3,(AEventListner *)0x0,0);
  local_128 = pAVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_124,pAVar4);
  iVar5 = std::__cxx11::string::compare((string *)&local_f4,"VR");
  pAVar4 = local_128;
  if ((iVar5 == 0) || (local_f0 == 0)) {
    if (iVar1 == 0) {
      FUN_00109d54((string *)local_dc,"status");
      AEvent::setInt32(pAVar4,(string *)local_dc,0xf);
    }
    else {
      FUN_00109d54((string *)local_dc,"status");
      AEvent::setInt32(pAVar4,(string *)local_dc,0xe);
    }
LAB_00113f9a:
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  else {
    iVar5 = std::__cxx11::string::compare((string *)&local_f4,"IM");
    pAVar4 = local_128;
    if (iVar5 == 0) {
      if (iVar1 == 0) {
        FUN_00109d54((string *)local_dc,"status");
        AEvent::setInt32(pAVar4,(string *)local_dc,0x15);
      }
      else {
        FUN_00109d54((string *)local_dc,"status");
        AEvent::setInt32(pAVar4,(string *)local_dc,0x14);
      }
      goto LAB_00113f9a;
    }
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_128);
  if (local_124 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_124);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
LAB_00113f10:
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_110);
  return 0;
}
