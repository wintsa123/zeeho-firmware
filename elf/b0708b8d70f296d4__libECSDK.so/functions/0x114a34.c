// 功能：P2CService：处理 MirrorControl。
// 名称：handleMirrorControl
// 地址：0x114a34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleMirrorControl(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleMirrorControl
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  Value *pVVar2;
  AEvent *pAVar3;
  AEvent *local_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_104;
  undefined4 local_100 [3];
  undefined4 local_f4;
  Value aVStack_f0 [28];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  Reader aRStack_bc [156];

  local_f4 = *(undefined4 *)(param_1 + 0xc);
  local_100[0] = 0x20591;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleMirrorControl: sendCMD failed, cmdType: 0x%X",0x20591);
  }
  Json::Value::Value(aVStack_f0,0);
  Json::Reader::Reader(aRStack_bc);
  local_d4[0] = auStack_cc;
  FUN_00109cf0((string *)local_d4,param_2,(int)param_2 + param_3);
  iVar1 = Json::Reader::parse(aRStack_bc,(string *)local_d4,aVStack_f0,true);
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (iVar1 == 0) goto LAB_00114ab2;
  pVVar2 = (Value *)Json::Value::operator[](aVStack_f0,"control");
  iVar1 = Json::Value::isInt(pVVar2);
  if (iVar1 == 0) goto LAB_00114ab2;
  pVVar2 = (Value *)Json::Value::operator[](aVStack_f0,"control");
  iVar1 = Json::Value::asInt(pVVar2);
  pAVar3 = operator_new(0x88);
  AEvent::AEvent(pAVar3,3,(AEventListner *)0x0,0);
  local_108 = pAVar3;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_104,pAVar3);
  pAVar3 = local_108;
  if (iVar1 == 1) {
    FUN_00109d54((string *)local_d4,"status");
    AEvent::setInt32(pAVar3,(string *)local_d4,0x33);
LAB_00114b2c:
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_00109d54((string *)local_d4,"status");
      AEvent::setInt32(pAVar3,(string *)local_d4,0x34);
      goto LAB_00114b2c;
    }
    ecLog(1,3,&DAT_0029ecec,"[P2CService]handleMirrorControl: unknown control value %d",iVar1);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_108);
  if (local_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_104);
  }
LAB_00114ab2:
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_f0);
  return 0;
}
