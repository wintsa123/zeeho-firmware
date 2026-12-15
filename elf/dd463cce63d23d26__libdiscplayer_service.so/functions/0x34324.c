// 功能：BnDiscPlayer：处理 Transact 事件。
// 名称：onTransact
// 地址：0x34324
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::BnDiscPlayer::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
spdiscplayer::BnDiscPlayer::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined4 uVar10;
  int *local_254;
  undefined4 local_250 [3];
  int *local_244;
  undefined4 uStack_240;

  switch(param_2) {
  case (Parcel *)0x1:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x1c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x2:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x20))(param_1,uVar10,uVar6,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x24))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x4:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x28))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x5:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x2c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x6:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x30))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x7:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x34))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x8:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x38))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x9:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xa:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x40))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xb:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x44))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xc:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      pvVar9 = malloc(0x14);
      if (pvVar9 == (void *)0x0) {
        __android_log_print(6,"DiscPlayerServer","[%s:%d] allocate memory fail\n","onTransact",0xeb8
                           );
        android::Parcel::writeInt32(param_4);
        return 0;
      }
      (**(code **)(*(int *)param_1 + 0x48))(param_1,pvVar9);
      android::Parcel::write((void *)param_4,(uint)pvVar9);
      free(pvVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xd:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x4c))(param_1,uVar10);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xe:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x50))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xf:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x54))(param_1,uVar10);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x10:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x58))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x11:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x5c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x12:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x60))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x13:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 100))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x14:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x68))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x15:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x6c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x16:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      android::Parcel::read(param_3,(uint)local_250);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x70))(param_1,&local_244,local_250);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x17:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x74))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x18:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x78))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x19:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x7c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x1a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      uVar8 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x80))(param_1,uVar10,uVar6,uVar8);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x1b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x84))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x88))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x8c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x90))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x1f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x94))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x20:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x98))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x21:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x9c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x22:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xa0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x23:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xa4))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x24:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xa8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x25:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xac))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x26:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xb0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x27:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xb4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x28:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xb8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x29:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xbc))(param_1,local_250,&local_244);
      android::Parcel::writeInt32(param_4);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xc0))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xc4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 200))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xcc))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xd0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x2f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xd4))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x30:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xd8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x31:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xdc))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x32:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x33:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xe4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x34:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xe8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x35:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xec))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x36:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xf0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x37:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xf4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x38:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xf8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x39:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xfc))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x100))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x104))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x108))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x10c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x110))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x3f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x114))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x40:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x118))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x41:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x11c))(param_1,&local_254,local_250,&local_244);
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
      android::Parcel::write((void *)param_4,(uint)&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x42:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x120))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x43:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x124))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x44:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x128))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x45:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 300))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x46:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x130))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x47:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x134))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x48:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x138))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x49:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x13c))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x4a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x140))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x4b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x144))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x4c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x148))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x4d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x14c))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x4e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x150))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x4f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x154))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x50:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x158))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x51:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar2 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x15c))(param_1,uVar2);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x52:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      iVar5 = android::Parcel::readInt32();
      pvVar9 = malloc(iVar5 + 1);
      if (pvVar9 == (void *)0x0) {
        __android_log_print(6,"DiscPlayerServer","[%s:%d] allocate memory fail\n","onTransact",
                            0x11b9);
        android::Parcel::writeInt32(param_4);
        return 0;
      }
      android::Parcel::read(param_3,(uint)pvVar9);
      (**(code **)(*(int *)param_1 + 0x160))(param_1,pvVar9);
      android::Parcel::writeInt32(param_4);
      free(pvVar9);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x53:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x164))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x54:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x168))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x55:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x16c))(param_1,local_244,uStack_240);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x56:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x170))(param_1,uVar10);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x57:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x174))(param_1,uVar10);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x58:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar2 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x178))(param_1,uVar2);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x59:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x17c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x5a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x180))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x5b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x184))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x5c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x188))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x5d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x18c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x5e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 400))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x5f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x194))(param_1,uVar10,uVar6);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x60:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x198))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x61:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x19c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x62:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1a0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x63:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1a4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x64:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1a8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x65:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1ac))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x66:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1b0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x67:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1b4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x68:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1b8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x69:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1bc))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x6a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1c0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x6b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1c4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x6c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1c8))(param_1,uVar10);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x6d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1cc))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x6e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1d0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x6f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x1d4))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x70:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1d8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x71:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1dc))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x72:
    uVar10 = 0;
    local_250[0] = 0;
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar6 = android::Parcel::readInt32();
      uVar8 = android::Parcel::readInt32();
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1e0))
                (param_1,uVar6,uVar8,&local_244,uVar7,local_250,&local_254);
      android::Parcel::writeInt32(param_4);
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x73:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x1e4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x74:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1e8))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x75:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1ec))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x76:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1f0))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x77:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 500))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x78:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x1f8))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x79:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x1fc))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x7a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x200))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x7b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x204))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x7c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x208))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x7d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x20c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x7e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x210))(param_1,local_250,&local_244);
      android::Parcel::writeInt32(param_4);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x7f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x214))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x80:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x218))(param_1,uVar10);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x81:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x21c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x82:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      iVar5 = android::Parcel::readInt32();
      pvVar9 = malloc(iVar5 + 1);
      if (pvVar9 == (void *)0x0) {
        __android_log_print(6,"DiscPlayerServer","[%s:%d] allocate memory fail\n","onTransact",
                            0x139c);
        android::Parcel::writeInt32(param_4);
        return 0;
      }
      android::Parcel::read(param_3,(uint)pvVar9);
      (**(code **)(*(int *)param_1 + 0x220))(param_1,pvVar9);
      android::Parcel::writeInt32(param_4);
      free(pvVar9);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x83:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x224))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x84:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x228))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x85:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x22c))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x86:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x230))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x87:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x234))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x88:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x238))(param_1,uVar10,uVar6);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x89:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      iVar5 = android::Parcel::readInt32();
      pvVar9 = malloc(iVar5 + 1);
      if (pvVar9 == (void *)0x0) {
        __android_log_print(6,"DiscPlayerServer","[%s:%d] allocate memory fail\n","onTransact",
                            0x13ea);
        android::Parcel::writeInt32(param_4);
        return 0;
      }
      android::Parcel::read(param_3,(uint)pvVar9);
      (**(code **)(*(int *)param_1 + 0x23c))(param_1,pvVar9);
      android::Parcel::writeInt32(param_4);
      free(pvVar9);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x8a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x240))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x8b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x244))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x8c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x248))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x8d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x24c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x8e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x250))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x8f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x254))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x90:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 600))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x91:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x25c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x92:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x260))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x93:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x264))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x94:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x268))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x95:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x26c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x96:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x270))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x97:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x274))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x98:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x278))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x99:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x27c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x9a:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x280))(param_1,&local_254,local_250,&local_244);
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
      android::Parcel::write((void *)param_4,(uint)&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x9b:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x284))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x9c:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x288))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x9d:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x28c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0x9e:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x290))(param_1,uVar10);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0x9f:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x294))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa0:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x298))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa1:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x29c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa2:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2a0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa3:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2a4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa4:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2a8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa5:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2ac))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa6:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2b0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa7:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x2b4))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xa8:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x2b8))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xa9:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 700))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xaa:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x2c0))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xab:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0x2c4))(param_1);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xac:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      uVar8 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x2c8))(param_1,uVar10,uVar6,uVar8);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xad:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar2 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x2cc))(param_1,&local_244,uVar2);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xae:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2d0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xaf:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      uVar2 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x2d4))(param_1,uVar10,&local_244,uVar2);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb0:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2d8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb1:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2dc))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb2:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2e0))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb3:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2e4))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb4:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2e8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb5:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar2 = android::Parcel::readInt32();
      uVar3 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x2ec))(param_1,uVar2,&local_244,uVar3);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb6:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar2 = android::Parcel::readInt32();
      uVar3 = android::Parcel::readInt32();
      uVar1 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x2f0))(param_1,uVar2,&local_244,uVar3,uVar1);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb7:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar2 = android::Parcel::readInt32();
      uVar3 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x2f4))(param_1,uVar2,&local_244,uVar3);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb8:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2f8))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xb9:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x2fc))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xba:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x300))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xbb:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x304))(param_1,uVar10,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xbc:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x308))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xbd:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x30c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xbe:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x310))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xbf:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x314))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc0:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x318))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc1:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x31c))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc2:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 800))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xc3:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar4 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x324))(param_1,uVar4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xc4:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x328))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc5:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x32c))(param_1,&local_254,local_250,&local_244);
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc6:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x330))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc7:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x334))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc8:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x338))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::write((void *)param_4,(uint)&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xc9:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      android::Parcel::read(param_3,(uint)&local_244);
      uVar10 = 0;
      (**(code **)(*(int *)param_1 + 0x33c))(param_1,&local_244);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xca:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      iVar5 = android::Parcel::readInt32();
      pvVar9 = malloc(iVar5 + 1);
      if (pvVar9 == (void *)0x0) {
        __android_log_print(6,"DiscPlayerServer","[%s:%d] allocate memory fail\n","onTransact",
                            0x168b);
        android::Parcel::writeInt32(param_4);
        return 0;
      }
      android::Parcel::read(param_3,(uint)pvVar9);
      (**(code **)(*(int *)param_1 + 0x340))(param_1,pvVar9);
      android::Parcel::writeInt32(param_4);
      free(pvVar9);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xcb:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      (**(code **)(*(int *)param_1 + 0x344))(param_1,&local_244);
      uVar10 = 0;
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
    }
    break;
  case (Parcel *)0xcc:
    local_254 = (int *)0x0;
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 == 0) {
      uVar10 = 0xffffffff;
      android::sp<spdiscplayer::IDiscPlayerCallback>::~sp
                ((sp<spdiscplayer::IDiscPlayerCallback> *)&local_254);
    }
    else {
      android::Parcel::readStrongBinder();
      IDiscPlayerCallback::asInterface((IDiscPlayerCallback *)&local_244,(sp *)local_250);
      if (local_244 != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_244 + -0xc) + (int)local_244));
      }
      if (local_254 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_254 + -0xc) + (int)local_254));
      }
      local_254 = local_244;
      android::sp<spdiscplayer::IDiscPlayerCallback>::~sp
                ((sp<spdiscplayer::IDiscPlayerCallback> *)&local_244);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_250);
      (**(code **)(*(int *)param_1 + 0x18))
                (param_1,(sp<spdiscplayer::IDiscPlayerCallback> *)&local_254);
      android::Parcel::writeInt32(param_4);
      uVar10 = 0;
      android::sp<spdiscplayer::IDiscPlayerCallback>::~sp
                ((sp<spdiscplayer::IDiscPlayerCallback> *)&local_254);
    }
    break;
  case (Parcel *)0xcd:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar10,uVar6);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    goto LAB_000344ea;
  case (Parcel *)0xce:
    iVar5 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar5 != 0) {
      uVar10 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x14))(param_1,uVar10,uVar6);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
LAB_000344ea:
    uVar10 = 0xffffffff;
    break;
  default:
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Unknown code: 0x%x\n","onTransact",0x16a3,
                        param_2);
    uVar10 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
  }
  return uVar10;
}
