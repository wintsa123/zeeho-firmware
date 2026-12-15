// 功能：P2CService：处理 EventDone 事件。
// 名称：onEventDone
// 地址：0x109fb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::onEventDone(int, void*) */

void __thiscall CarbitECSDK::P2CService::onEventDone(P2CService *this,int param_1,void *param_2)

{
  size_t sVar1;
  Value *this_00;
  char *pcVar2;
  int iVar3;
  undefined4 local_130 [3];
  undefined4 local_124;
  Value aVStack_120 [24];
  Value aVStack_108 [28];
  undefined1 *local_ec [2];
  undefined1 auStack_e4 [16];
  undefined1 *local_d4;
  uint uStack_d0;
  undefined1 auStack_cc [16];
  Reader aRStack_bc [156];

  if (param_1 != 0x200f0) {
    return;
  }
  Json::Value::Value(aVStack_120,0);
  Json::Reader::Reader(aRStack_bc);
  local_130[0] = 0x200f1;
  iVar3 = -1;
  local_ec[0] = auStack_e4;
  if (param_2 != (void *)0x0) {
    sVar1 = strlen(param_2);
    iVar3 = (int)param_2 + sVar1;
  }
  FUN_00109cf0((string *)local_ec,param_2,iVar3);
  iVar3 = Json::Reader::parse(aRStack_bc,(string *)local_ec,aVStack_120,true);
  if (iVar3 != 0) {
    this_00 = (Value *)Json::Value::operator[](aVStack_120,"reserved");
    local_124 = Json::Value::asInt(this_00);
    Json::Value::removeMember((char *)aVStack_108);
    Json::Value::~Value(aVStack_108);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_d4);
  iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_130,local_d4,uStack_d0);
  if (iVar3 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarRecordStart: sendCMD failed, cmdType: 0x%X",pcVar2,0x200f1);
  }
  if (local_d4 != auStack_cc) {
    operator_delete(local_d4);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_120);
  return;
}
