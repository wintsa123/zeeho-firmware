// 功能：BnVideoInCallback：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1b9a4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BnVideoInCallback::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
videoin::BnVideoInCallback::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;

  uVar5 = param_1;
  if (param_2 == (Parcel *)0x1) {
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x10);
  }
  else {
    if (param_2 != (Parcel *)0x2) {
      __android_log_print(6,"IVideoInCallback","[%s:%d] Unknown code: 0x%x\n","onTransact",0x4e,
                          param_2,param_3);
      uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
      return uVar2;
    }
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    pcVar4 = *(code **)(*(int *)param_1 + 0x14);
  }
  (*pcVar4)(param_1,uVar2,uVar3,pcVar4,uVar5,param_2);
  return 0;
}
