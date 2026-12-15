// 功能：P2CService：处理 AudioVolume。
// 名称：handleAudioVolume
// 地址：0x1108ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00110a42) */
/* CarbitECSDK::P2CService::handleAudioVolume(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAudioVolume
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  Value *pVVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var9;
  undefined4 local_108 [3];
  undefined4 local_fc;
  Value aVStack_f8 [28];
  undefined4 *local_dc;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_d8;
  undefined4 auStack_d4 [4];
  Reader aRStack_c4 [160];

  local_fc = *(undefined4 *)(param_1 + 0xc);
  local_108[0] = 0x200a1;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_108,(void *)0x0,0);
  if (iVar2 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "P2CService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioVolume: sendCMD failed, cmdType: 0x%X",pcVar4,0x200a1);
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
      pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"volume");
      iVar2 = Json::Value::isInt(pVVar3);
      if (iVar2 != 0) {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"type");
        uVar5 = Json::Value::asInt(pVVar3);
        pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"volume");
        uVar6 = Json::Value::asInt(pVVar3);
        puVar7 = operator_new(0x18);
        ABuffer::ABuffer((ABuffer *)(puVar7 + 2),0);
        *puVar7 = 0x200a0;
        ABuffer::resize((ABuffer *)(puVar7 + 2),4);
        if (puVar7[4] != 0) {
          puVar7[2] = 4;
        }
        this_00 = operator_new(0x10);
        puVar8 = (undefined4 *)puVar7[4];
        *(undefined4 *)(this_00 + 4) = 1;
        *(undefined4 *)(this_00 + 8) = 1;
        *(undefined4 **)(this_00 + 0xc) = puVar7;
        *(undefined ***)this_00 = &PTR___Sp_counted_ptr_00322484;
        if (puVar8 == (undefined4 *)0x0) {
          ecLog(1,4,"ERROR","[P2CService]handleAudioVolume: failed to allocate AudioUnit memory");
        }
        else {
          *puVar8 = uVar6;
        }
        p_Var9 = this_00 + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var9);
          bVar1 = (bool)hasExclusiveAccess(p_Var9);
        } while (!bVar1);
        *(int *)p_Var9 = *(int *)p_Var9 + 1;
        DataMemoryBarrier(0x1b);
        local_dc = puVar7;
        local_d8 = this_00;
        postAudioByType(this,uVar5,(string *)&local_dc);
        if (local_d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_d8);
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
      }
    }
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_f8);
  return 0;
}
