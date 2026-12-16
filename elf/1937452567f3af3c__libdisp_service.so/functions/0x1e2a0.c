// 功能：BnDispControl：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1e2a0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::BnDispControl::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
dispctrl::BnDispControl::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  size_t sVar1;
  void *__ptr;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48 [4];
  size_t local_38 [5];

  switch(param_2) {
  case (Parcel *)0x1:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x10))(param_1,local_48[0] & 0xff,local_38);
      __android_log_print(6,"IDispControl","BN Mask = 0x%x\n",local_48[0] & 0xff);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x14))(param_1,local_4c & 0xff,local_48[0] & 0xff,local_38[0]);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      uVar5 = 0;
      (**(code **)(*(int *)param_1 + 0x18))(param_1,local_48[0] & 0xff,local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x4:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x1c))(param_1,local_4c & 0xff,local_48[0],local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x5:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_50);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_38);
      uVar5 = 0;
      (**(code **)(*(int *)param_1 + 0x20))(param_1,local_50 & 0xff,local_48,local_4c,local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x6:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      uVar5 = 0;
      (**(code **)(*(int *)param_1 + 0x24))(param_1,local_48[0],local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x7:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      android::Parcel::read(param_3,(uint)&local_54);
      android::Parcel::read(param_3,(uint)&local_50);
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x28))
                (param_1,local_38[0],0,local_54 & 0xffff,local_50 & 0xffff,local_4c & 0xffff,
                 local_48[0] & 0xffff);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x8:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x2c))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x9:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x30))(param_1,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x34))(param_1,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x38))(param_1,local_38[0],local_48[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x3c))(local_38[0],param_1,local_48[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xd:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x40))(param_1,local_48[0] & 0xff,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xe:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x44))(param_1,local_48[0] & 0xff,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xf:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x48))
                (param_1,local_4c & 0xff,local_48[0] & 0xff,local_38[0] & 0xff);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x10:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x4c))(param_1,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x11:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x50))(param_1,local_48[0] & 0xff,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x12:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x54))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x13:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x58))(param_1,local_38[0],local_48[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x14:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x5c))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x15:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x60))(param_1,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x16:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x68))(param_1,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x17:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x6c))(param_1,local_4c,local_48[0],local_38[0]);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x18:
    local_4c = 0xff;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x70))(param_1,local_4c,local_48[0],local_38[0]);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x19:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      uVar5 = 0;
      (**(code **)(*(int *)param_1 + 0x74))(param_1,local_48[0],local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1a:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x78))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1b:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x7c))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1c:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x80))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1d:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x84))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1e:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x88))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1f:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_50);
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x8c))(param_1,local_50,local_4c,local_48[0],local_38[0]);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x20:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x90))(param_1,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x21:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x9c))(param_1,local_4c,local_48[0],local_38[0]);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x22:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xa4))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x23:
    uVar5 = 0;
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xac))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x24:
    uVar5 = 0;
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xb0))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x25:
    uVar5 = 0;
    local_4c = 0;
    local_48[0] = 0;
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 100))(param_1,local_4c,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x26:
    uVar5 = 0;
    local_38[0] = (uint)local_38[0]._1_3_ << 8;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xb8))(param_1,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x27:
    uVar5 = 0;
    local_38[0] = (uint)local_38[0]._1_3_ << 8;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xbc))(param_1,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x28:
    uVar5 = 0;
    local_38[0] = (uint)local_38[0]._1_3_ << 8;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xc0))(param_1,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x29:
    uVar5 = 0;
    local_38[0] = (uint)local_38[0]._1_3_ << 8;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xc4))(param_1,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2a:
    uVar5 = 0;
    local_38[0] = (uint)local_38[0]._1_3_ << 8;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x144))(param_1,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2b:
    uVar5 = 0;
    local_54 = 0;
    local_50 = 0;
    local_5c = 0xff;
    local_58 = 0;
    local_4c = 0;
    local_48[0] = 0;
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_5c);
      android::Parcel::read(param_3,(uint)&local_58);
      android::Parcel::read(param_3,(uint)&local_54);
      android::Parcel::read(param_3,(uint)&local_50);
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x148))
                (param_1,local_5c,local_58,local_54,local_50,local_4c,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2c:
    uVar5 = 0;
    local_4c = local_4c & 0xffffff00;
    local_48[0] = local_48[0] & 0xffffff00;
    local_38[0] = (uint)local_38[0]._1_3_ << 8;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x150))
                (param_1,local_4c & 0xff,local_48[0] & 0xff,local_38[0] & 0xff);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2d:
    uVar5 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48[0] = 0;
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_5c);
      android::Parcel::read(param_3,(uint)&local_58);
      android::Parcel::read(param_3,(uint)&local_54);
      android::Parcel::read(param_3,(uint)&local_50);
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x154))
                (param_1,local_5c,local_58,local_54,local_50,local_4c,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2e:
    uVar5 = 0;
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xb4))(param_1,local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2f:
    uVar5 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48[0] = 0;
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_54);
      android::Parcel::read(param_3,(uint)&local_50);
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x158))
                (param_1,local_54,local_50,local_4c,local_48[0],local_38[0]);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x30:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xa8))(param_1,local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x31:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xa0))(param_1,local_4c,local_48,local_38[0]);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x32:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_50);
      (**(code **)(*(int *)param_1 + 0x94))(param_1,local_50,&local_4c,local_48,local_38);
      android::Parcel::write((void *)param_4,(uint)&local_4c);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x33:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x98))(param_1,local_48[0],local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x34:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 200))(param_1,&local_4c,local_48,local_38);
      __android_log_print(3,"IDispControl","Transact bExpMode = 0x%x\n",local_4c & 0xff);
      __android_log_print(3,"IDispControl","Transact bAspectRatio = 0x%x\n",local_48[0] & 0xff);
      __android_log_print(3,"IDispControl","Transact dAspectRatioExt= 0x%x\n",local_38[0]);
      android::Parcel::write((void *)param_4,(uint)&local_4c);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x35:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0xcc))(param_1,local_48[0] & 0xff,local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x36:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      (**(code **)(*(int *)param_1 + 0xd0))(param_1,local_4c,local_48,local_38);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x37:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xd4))(param_1,local_38[0],&local_50,&local_4c,local_48);
      android::Parcel::write((void *)param_4,(uint)&local_50);
      android::Parcel::write((void *)param_4,(uint)&local_4c);
      android::Parcel::write((void *)param_4,(uint)local_48);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x38:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0xd8))(param_1,local_48[0],local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x39:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0xdc))(param_1,local_4c,local_48[0],local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3a:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xe0))(param_1,local_48,local_38);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3b:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xe4))(param_1,local_48,local_38[0]);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3c:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xe8))(param_1,local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3d:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xec))(param_1,local_38[0],local_48);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3e:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0xf0))(param_1,local_48[0],local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3f:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xf4))(param_1,local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x40:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xf8))(param_1,local_48,local_38);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x41:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0xfc))(param_1,local_48,local_38[0]);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x42:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x100))(param_1,local_48[0],local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x43:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      (**(code **)(*(int *)param_1 + 0x114))(param_1,local_4c,local_48,local_38);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x44:
    local_4c = 0xff;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_4c);
      (**(code **)(*(int *)param_1 + 0x11c))(param_1,local_4c,local_48,local_38);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      uVar5 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x45:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x118))(param_1,local_48[0],local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x46:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x104))(param_1,local_38,local_48[0]);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x47:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_48);
      (**(code **)(*(int *)param_1 + 0x108))(param_1,local_38,local_48[0]);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x48:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x10c))(param_1,local_48,local_38[0]);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x49:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x110))(param_1,local_48,local_38[0]);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x4a:
    local_5c = 0xff;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_5c);
      (**(code **)(*(int *)param_1 + 0x14c))
                (param_1,local_5c,&local_58,&local_54,&local_50,&local_4c,local_48,local_38);
      uVar5 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_58);
      android::Parcel::write((void *)param_4,(uint)&local_54);
      android::Parcel::write((void *)param_4,(uint)&local_50);
      android::Parcel::write((void *)param_4,(uint)&local_4c);
      android::Parcel::write((void *)param_4,(uint)local_48);
      android::Parcel::write((void *)param_4,(uint)local_38);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x4b:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 != 0) {
      (**(code **)(*(int *)param_1 + 0x120))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_0001f5d2;
  case (Parcel *)0x4c:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 != 0) {
      (**(code **)(*(int *)param_1 + 0x124))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_0001f5d2;
  case (Parcel *)0x4d:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 != 0) {
      (**(code **)(*(int *)param_1 + 0x128))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_0001f5d2;
  case (Parcel *)0x4e:
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    pvVar4 = malloc(0x10);
    if (pvVar4 == (void *)0x0) {
LAB_0001f65a:
      android::Parcel::writeInt32(param_4);
    }
    else {
      android::Parcel::read(param_3,(uint)pvVar4);
      android::Parcel::read(param_3,(uint)local_38);
      sVar1 = local_38[0];
      __ptr = malloc(local_38[0]);
      if (__ptr == (void *)0x0) {
        free(pvVar4);
        goto LAB_0001f65a;
      }
      (**(code **)(*(int *)param_1 + 300))(param_1,pvVar4,__ptr,sVar1);
      android::Parcel::write((void *)param_4,(uint)pvVar4);
      android::Parcel::write((void *)param_4,(uint)__ptr);
      android::Parcel::writeInt32(param_4);
      free(pvVar4);
      free(__ptr);
    }
    uVar5 = 0;
    break;
  case (Parcel *)0x4f:
    local_38[0] = 0;
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    puVar2 = malloc(0x10);
    if (puVar2 == (undefined4 *)0x0) {
LAB_0001f6f0:
      android::Parcel::writeInt32(param_4);
    }
    else {
      *puVar2 = 0;
      puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      android::Parcel::read(param_3,(uint)puVar2);
      pvVar4 = malloc(puVar2[2]);
      if (pvVar4 == (void *)0x0) {
        free(puVar2);
        goto LAB_0001f6f0;
      }
      android::Parcel::read(param_3,(uint)pvVar4);
      android::Parcel::read(param_3,(uint)local_38);
      (**(code **)(*(int *)param_1 + 0x130))(param_1,puVar2,pvVar4,local_38[0]);
      android::Parcel::writeInt32(param_4);
      free(puVar2);
      free(pvVar4);
    }
    uVar5 = 0;
    break;
  case (Parcel *)0x50:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 != 0) {
      puVar2 = malloc(0x10);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        android::Parcel::read(param_3,(uint)puVar2);
        pvVar4 = malloc(puVar2[1]);
        if (pvVar4 == (void *)0x0) {
          free(puVar2);
          android::Parcel::writeInt32(param_4);
          return 0;
        }
        (**(code **)(*(int *)param_1 + 0x134))(param_1,puVar2,pvVar4);
        android::Parcel::write((void *)param_4,(uint)pvVar4);
        android::Parcel::writeInt32(param_4);
        free(puVar2);
        free(pvVar4);
        return 0;
      }
LAB_0001f77a:
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_0001f5d2;
  case (Parcel *)0x51:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 != 0) {
      puVar2 = malloc(0x10);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        android::Parcel::read(param_3,(uint)puVar2);
        pvVar4 = malloc(puVar2[1]);
        if (pvVar4 == (void *)0x0) {
          free(puVar2);
          android::Parcel::writeInt32(param_4);
          return 0;
        }
        android::Parcel::read(param_3,(uint)pvVar4);
        (**(code **)(*(int *)param_1 + 0x138))(param_1,puVar2,pvVar4);
        android::Parcel::writeInt32(param_4);
        free(puVar2);
        free(pvVar4);
        return 0;
      }
      goto LAB_0001f77a;
    }
    goto LAB_0001f5d2;
  case (Parcel *)0x52:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 != 0) {
      pvVar4 = malloc(0x10);
      if (pvVar4 != (void *)0x0) {
        android::Parcel::read(param_3,(uint)pvVar4);
        (**(code **)(*(int *)param_1 + 0x13c))(param_1,pvVar4);
        android::Parcel::write((void *)param_4,(uint)pvVar4);
        android::Parcel::writeInt32(param_4);
        free(pvVar4);
        return 0;
      }
      goto LAB_0001f77a;
    }
    goto LAB_0001f5d2;
  case (Parcel *)0x53:
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 != 0) {
      pvVar4 = malloc(0x10);
      if (pvVar4 != (void *)0x0) {
        android::Parcel::read(param_3,(uint)pvVar4);
        (**(code **)(*(int *)param_1 + 0x140))(param_1,pvVar4);
        android::Parcel::writeInt32(param_4);
        free(pvVar4);
        return 0;
      }
      goto LAB_0001f77a;
    }
LAB_0001f5d2:
    uVar5 = 0xffffffff;
    break;
  default:
    __android_log_print(6,"IDispControl","[%s:%d] Unknown code: 0x%x\n","onTransact",0x966,param_2);
    uVar5 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
  }
  return uVar5;
}
