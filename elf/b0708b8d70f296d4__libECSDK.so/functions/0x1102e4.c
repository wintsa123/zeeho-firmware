// 功能：P2CService：处理 AudioStart。
// 名称：handleAudioStart
// 地址：0x1102e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011039a) */
/* CarbitECSDK::P2CService::handleAudioStart(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAudioStart
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  Value *pVVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  int *piVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  int *piVar8;
  int local_10c;
  undefined4 local_108 [3];
  undefined4 local_fc;
  Value aVStack_f8 [28];
  int *local_dc;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_d8;
  int local_d4 [4];
  Reader aRStack_c4 [160];

  Json::Value::Value(aVStack_f8,0);
  Json::Reader::Reader(aRStack_c4);
  local_108[0] = 0x20091;
  local_fc = *(undefined4 *)(param_1 + 0xc);
  local_dc = local_d4;
  FUN_00109cf0((string *)&local_dc,param_2,(int)param_2 + param_3);
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)&local_dc,aVStack_f8,true);
  if (local_dc != local_d4) {
    operator_delete(local_dc);
  }
  if (iVar2 == 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "P2CService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioStart: reqData not json format",pcVar3);
  }
  else {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"type");
    iVar2 = Json::Value::isInt(pVVar4);
    if (iVar2 != 0) {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"sampleRate");
      iVar2 = Json::Value::isInt(pVVar4);
      if (iVar2 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"channel");
        iVar2 = Json::Value::isInt(pVVar4);
        if (iVar2 != 0) {
          pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"format");
          iVar2 = Json::Value::isInt(pVVar4);
          if (iVar2 != 0) {
            pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"type");
            local_10c = Json::Value::asInt(pVVar4);
            pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"sampleRate");
            piVar8 = (int *)Json::Value::asInt(pVVar4);
            local_dc = piVar8;
            pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"channel");
            p_Var7 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)Json::Value::asInt(pVVar4);
            local_d8 = p_Var7;
            pVVar4 = (Value *)Json::Value::operator[](aVStack_f8,"format");
            local_d4[0] = Json::Value::asInt(pVVar4);
            ecLog(1,1,"DEBUG","[P2CService]handleAudioStart: sampleRate %d, channel %d, format %d",
                  piVar8,p_Var7,local_d4[0]);
            p_Var7 = operator_new(0x24);
            *(int *)(p_Var7 + 4) = 1;
            *(int *)(p_Var7 + 8) = 1;
            *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_003224a0;
            ABuffer::ABuffer((ABuffer *)(p_Var7 + 0x14),0);
            *(int *)(p_Var7 + 0xc) = 0x20090;
            ABuffer::resize((ABuffer *)(p_Var7 + 0x14),0xc);
            if (*(int *)(p_Var7 + 0x1c) != 0) {
              *(int *)(p_Var7 + 0x14) = 0xc;
            }
            piVar8 = (int *)(**(code **)(*(int *)p_Var7 + 0x10))
                                      (p_Var7,&std::_Sp_make_shared_tag::typeinfo);
            piVar6 = (int *)piVar8[4];
            piVar8[5] = *(int *)(param_1 + 0xc);
            if (piVar6 == (int *)0x0) {
              ecLog(1,4,"ERROR",
                    "[P2CService]handleAudioStart: failed to allocate ECAudioInfo memory");
            }
            else {
              *piVar6 = (int)local_dc;
              piVar6[1] = (int)local_d8;
              piVar6[2] = local_d4[0];
            }
            goto LAB_00110370;
          }
        }
      }
    }
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "P2CService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioStart: recv data type wrong",pcVar3);
  }
  p_Var7 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  piVar8 = (int *)0x0;
LAB_00110370:
  if ((local_10c != 2) &&
     (iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_108,(void *)0x0,0), iVar2 != 0
     )) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "P2CService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAudioStart: sendCMD failed, cmdType: 0x%X",pcVar3,0x20091);
  }
  if (piVar8 != (int *)0x0) {
    if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var5 = p_Var7 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var5);
        bVar1 = (bool)hasExclusiveAccess(p_Var5);
      } while (!bVar1);
      *(int *)p_Var5 = *(int *)p_Var5 + 1;
      DataMemoryBarrier(0x1b);
    }
    local_dc = piVar8;
    local_d8 = p_Var7;
    postAudioByType(this,local_10c,(string *)&local_dc);
    if (local_d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_d8);
    }
  }
  if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7);
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_f8);
  return 0;
}
