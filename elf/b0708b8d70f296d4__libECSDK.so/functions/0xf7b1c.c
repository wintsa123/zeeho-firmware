// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::Mirror::start、ecLog、CtrlService::sendStart、operator_new、DataService::DataService，使用字符串 "ERROR"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0xf7b1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::start() */

int __thiscall CarbitECSDK::Mirror::start(Mirror *this)

{
  uchar uVar1;
  CtrlService *this_00;
  int iVar2;
  undefined4 uVar3;
  DataService *this_01;

  if ((this[4] != (Mirror)0x0) ||
     (this_00 = *(CtrlService **)(this + 0xc), this_00 == (CtrlService *)0x0)) {
    iVar2 = (**(code **)(*(int *)this + 8))(this,this + 0x40,this + 0x34,this + 0x38);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*(int *)this + 0x24))(this);
      ecLog(1,4,"ERROR","[%s]start: failed to sendConfig",uVar3);
      return iVar2;
    }
    this_00 = *(CtrlService **)(this + 0xc);
    if (this_00 == (CtrlService *)0x0) {
      uVar3 = (**(code **)(*(int *)this + 0x24))(this);
      ecLog(1,4,"ERROR","[%s]initialize: mirror not configured",uVar3);
      return -3;
    }
  }
  this[5] = (Mirror)0x1;
  iVar2 = CtrlService::sendStart(this_00);
  if (iVar2 == 0) {
    uVar1 = *(uchar *)(*(int *)(this + 0xc) + 0x80);
    this_01 = operator_new(400);
    DataService::DataService
              (this_01,(string *)(this + 0x10),*(int *)(this + 0x2c),(uint)(byte)this[0x7c],
               *(int *)(this + 0x34),*(int *)(this + 0x38),uVar1,*(uint *)(this + 0x30),
               *(IECCallback **)(this + 0x19c),this);
    *(DataService **)(this + 8) = this_01;
    iVar2 = DataService::start(this_01);
    if (iVar2 == 0) {
      this[5] = (Mirror)0x0;
      this[0x1a4] = (Mirror)0x0;
      this[4] = (Mirror)0x1;
      ecLog(1,1,"DEBUG","[Mirror]start: finish");
      iVar2 = 0;
    }
    else {
      iVar2 = -3;
      uVar3 = (**(code **)(*(int *)this + 0x24))(this);
      ecLog(1,4,"ERROR","[%s]initialize: failed to start DataService",uVar3);
    }
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x24))(this);
    ecLog(1,4,"ERROR","[%s]start: failed to sendStart",uVar3);
    if ((this[4] == (Mirror)0x0) && (1 < iVar2 + 7U)) {
      stop(this);
      return iVar2;
    }
  }
  return iVar2;
}
