// 功能：BnBlueToothDataReceiver：处理 Transact 事件。
// 名称：onTransact
// 地址：0x371e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothDataReceiver::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
spbt::BnBlueToothDataReceiver::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [8];
  undefined1 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined1 *local_28;
  undefined1 *local_24;

  if (param_2 == (Parcel *)0x2) {
    local_3c = (undefined1 *)0x0;
    local_38 = (undefined4 *)0x0;
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      local_34 = android::Parcel::readInt32();
      local_30 = android::Parcel::readInt32();
      local_2c = android::Parcel::readInt32();
      uVar4 = local_2c + 7;
      android::Parcel::read(param_3,(uint)(auStack_48 + -(uVar4 & 0xfffffff8)));
      local_28 = auStack_48 + -(uVar4 & 0xfffffff8);
      android::Parcel::read(param_3,(uint)auStack_44);
      local_38 = &local_34;
      local_3c = auStack_44;
      (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10),2,&local_3c);
      return 0;
    }
    uVar5 = 0x76;
    pcVar3 = "[%s:%d] receiver interface error \n";
  }
  else if (param_2 == (Parcel *)0x3) {
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      local_34 = android::Parcel::readInt32();
      uVar1 = android::Parcel::readInt32();
      local_28 = (undefined1 *)CONCAT22(local_28._2_2_,uVar1);
      android::Parcel::read(param_3,(uint)(auStack_48 + -(uVar1 + 7 & 0xfffffff8)));
      local_24 = auStack_48 + -(uVar1 + 7 & 0xfffffff8);
      (**(code **)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10),&local_34);
      return 0;
    }
    uVar5 = 0x60;
    pcVar3 = "[%s:%d]receiver interface error \n";
  }
  else {
    if (param_2 != (Parcel *)0x1) {
      uVar5 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
      return uVar5;
    }
    local_3c = (undefined1 *)0x0;
    local_38 = (undefined4 *)0x0;
    iVar2 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      local_34 = android::Parcel::readInt32();
      local_30 = android::Parcel::readInt32();
      local_2c = android::Parcel::readInt32();
      uVar4 = local_2c + 7;
      android::Parcel::read(param_3,(uint)(auStack_48 + -(uVar4 & 0xfffffff8)));
      local_28 = auStack_48 + -(uVar4 & 0xfffffff8);
      android::Parcel::read(param_3,(uint)auStack_44);
      local_38 = &local_34;
      local_3c = auStack_44;
      (**(code **)(**(int **)(param_1 + 0x10) + 8))(*(int **)(param_1 + 0x10),2,&local_3c);
      return 0;
    }
    uVar5 = 0x91;
    pcVar3 = "[%s:%d] receiver interface error \n";
  }
  __android_log_print(4,"BluetoothDataReceiver",pcVar3,"onTransact",uVar5);
  return 0;
}
