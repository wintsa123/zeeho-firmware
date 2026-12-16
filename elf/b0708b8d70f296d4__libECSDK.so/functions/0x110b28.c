// 功能：P2CService：处理 AudioStop。
// 名称：handleAudioStop
// 地址：0x110b28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00110c84) */
/* CarbitECSDK::P2CService::handleAudioStop(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAudioStop
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  Value *pVVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  undefined4 local_108 [3];
  undefined4 local_fc;
  Value aVStack_f8 [28];
  undefined4 *local_dc;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_d8;
  undefined4 auStack_d4 [4];
  Reader aRStack_c4 [160];

  local_fc = *(undefined4 *)(param_1 + 0xc);
  local_108[0] = 0x200d1;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_108,(void *)0x0,0);
  if (iVar2 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "P2CService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioStop: sendCMD failed, cmdType: 0x%X",pcVar4,0x200d1);
  }
  Json::Value::Value(aVStack_f8,0);
  Json::Reader::Reader(aRStack_c4);
  local_dc = auStack_d4;
  FUN_00109cf0((string *)&local_dc,param_2,(int)param_2 + param_3);
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)&local_dc,aVStack_f8,true);
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (iVar2 != 0) {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"type");
    iVar2 = Json::Value::isInt(pVVar3);
    if (iVar2 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"type");
      uVar5 = Json::Value::asInt(pVVar3);
      puVar6 = operator_new(0x18);
      ABuffer::ABuffer((ABuffer *)(puVar6 + 2),0);
      *puVar6 = 0x200d0;
      if (puVar6[4] != 0) {
        puVar6[2] = 0;
      }
      this_00 = operator_new(0x10);
      *(undefined4 *)(this_00 + 4) = 1;
      *(undefined4 *)(this_00 + 8) = 1;
      *(undefined4 **)(this_00 + 0xc) = puVar6;
      *(undefined ***)this_00 = &PTR___Sp_counted_ptr_00322484;
      p_Var7 = this_00 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var7);
        bVar1 = (bool)hasExclusiveAccess(p_Var7);
      } while (!bVar1);
      *(int *)p_Var7 = *(int *)p_Var7 + 1;
      DataMemoryBarrier(0x1b);
      local_dc = puVar6;
      local_d8 = this_00;
      postAudioByType(this,uVar5,(string *)&local_dc);
      if (local_d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_d8);
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    }
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_f8);
  return 0;
}
