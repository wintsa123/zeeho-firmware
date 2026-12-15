// 功能：P2CService：处理 CallOutByBuleTooth。
// 名称：handleCallOutByBuleTooth
// 地址：0x10d420
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleCallOutByBuleTooth(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleCallOutByBuleTooth
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  AEvent *this_00;
  int iVar1;
  char *pcVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  AEvent *local_110;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10c;
  int local_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_104;
  undefined4 local_100 [3];
  undefined4 local_f4;
  Value aVStack_f0 [28];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  Reader aRStack_bc [156];

  Json::Value::Value(aVStack_f0,0);
  Json::Reader::Reader(aRStack_bc);
  local_f4 = *(undefined4 *)(param_1 + 0xc);
  local_100[0] = 0x20081;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCallOutByBuleTooth: sendCMD failed, cmdType: 0x%X",pcVar2,0x20081);
  }
  local_110 = (AEvent *)0x0;
  local_10c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x98);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_00321ec0;
  AEvent::AEvent((AEvent *)(p_Var3 + 0x10),9,(AEventListner *)0x0,0);
  local_10c = p_Var3;
  local_110 = (AEvent *)
              (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  local_108 = 0;
  local_104 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x18);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0xc),param_3);
  local_104 = p_Var3;
  local_108 = (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_108 + 8),param_2,param_3);
  this_00 = local_110;
  local_d4[0] = auStack_cc;
  FUN_00109cf0((string *)local_d4,"call","");
  AEvent::setABuffer(this_00,(string *)local_d4,(shared_ptr *)&local_108);
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_110);
  if (local_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_104);
  }
  if (local_10c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_10c);
  }
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_f0);
  return 0;
}
