// 功能：BnLogService：处理 Transact 事件。
// 名称：onTransact
// 地址：0x16e38
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::BnLogService::onTransact(unsigned int, android::Parcel const&, android::Parcel*, unsigned
   int) */

undefined4
splog::BnLogService::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;

  if (param_2 == (Parcel *)0x2) {
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x14);
  }
  else {
    if (param_2 == (Parcel *)0x3) {
      uVar5 = param_1;
      iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      uVar2 = android::Parcel::readInt32();
      uVar3 = android::Parcel::readCString();
      (**(code **)(*(int *)param_1 + 0x18))
                (param_1,uVar2,uVar3,*(code **)(*(int *)param_1 + 0x18),uVar5,param_2);
      goto LAB_00016e74;
    }
    if (param_2 != (Parcel *)0x1) {
      __android_log_print(6,&DAT_0001bc27,"[%s:%d] Unknown code: 0x%x\n","onTransact",0x5c,param_2,
                          param_3);
      uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
      return uVar2;
    }
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x10);
  }
  (*pcVar4)(param_1);
LAB_00016e74:
  android::Parcel::writeInt32(param_4);
  return 0;
}
