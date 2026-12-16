// 功能：BnFilePlayer：处理 Transact 事件。
// 名称：onTransact
// 地址：0x2ab2c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::BnFilePlayer::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
spfileplayer::BnFilePlayer::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  byte *__s;
  size_t __size;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  void *pvVar17;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  code *pcVar18;
  _List_base<char*,std::allocator<char*>> *p_Var19;
  void *unaff_r7;
  void *unaff_r9;
  byte *pbVar20;
  void *unaff_r10;
  uint __n;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 local_90;
  _List_base<char*,std::allocator<char*>> *local_8c;
  _List_base<char*,std::allocator<char*>> *local_88;
  void *pvStack_84;
  uint local_80;
  undefined4 local_7c;
  _List_base<char*,std::allocator<char*>> *local_78;
  void *pvStack_74;
  _List_base<char*,std::allocator<char*>> *local_70;
  _List_base<char*,std::allocator<char*>> *p_Stack_6c;
  void *pvStack_68;
  _List_base<char*,std::allocator<char*>> *local_60;
  _List_base<char*,std::allocator<char*>> *p_Stack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  _List_base<char*,std::allocator<char*>> *local_50;
  void *pvStack_4c;
  _List_base<char*,std::allocator<char*>> *local_48;
  _List_base<char*,std::allocator<char*>> *p_Stack_44;
  void *pvStack_40;

  local_90 = 0xffffffff;
  if ((Parcel *)0x91 < param_2) {
    if (param_2 == (Parcel *)0x2000) {
      iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar12 == 0) {
        return 0xffffffff;
      }
      iVar12 = android::Parcel::readInt32();
      android::Parcel::readInt32();
      iVar11 = android::Parcel::readInt32();
      iVar11 = *(int *)(param_1 + (iVar11 + 4) * 4);
      if (iVar11 == 0) {
        return 0;
      }
      android::Parcel::write((void *)param_4,iVar11 + iVar12);
      return 0;
    }
    if (param_2 == (Parcel *)0x2001) {
      iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar12 == 0) {
        return 0xffffffff;
      }
      iVar12 = android::Parcel::readInt32();
      iVar12 = param_1 + iVar12 * 4;
      pvVar13 = *(void **)(iVar12 + 0x10);
      if (pvVar13 != (void *)0x0) {
        free(pvVar13);
      }
      *(undefined4 *)(iVar12 + 0x10) = 0;
      return 0;
    }
switchD_0002ab5c_caseD_2f:
    __android_log_print(6,"FilePlayerServer","[%s:%d] Unknown code: 0x%x\n","onTransact",0x1391,
                        param_2);
    uVar7 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar7;
  }
  if (param_2 < (Parcel *)0x2) goto switchD_0002ab5c_caseD_2f;
  switch(param_2) {
  case (Parcel *)0x2:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x24))(param_1,uVar7,&local_60);
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x3:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x28))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x4:
  case (Parcel *)0x16:
  case (Parcel *)0x17:
  case (Parcel *)0x1f:
  case (Parcel *)0x20:
  case (Parcel *)0x21:
  case (Parcel *)0x22:
  case (Parcel *)0x23:
  case (Parcel *)0x24:
  case (Parcel *)0x25:
  case (Parcel *)0x6b:
  case (Parcel *)0x6e:
  case (Parcel *)0x70:
  case (Parcel *)0x7a:
  case (Parcel *)0x7b:
  case (Parcel *)0x7c:
  case (Parcel *)0x7d:
  case (Parcel *)0x7e:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x5:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x2c))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x6:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x30))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x7:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x34))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x8:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x38))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x9:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x3c))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0xa:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x40))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0xb:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x44))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0xc:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x48))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0xd:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x4c))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0xe:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x50))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0xf:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x54))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x10:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar5 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x58))(param_1,uVar7,uVar5);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x11:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar5 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x5c))(param_1,uVar7,uVar5);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x12:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x60))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x13:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 100))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x14:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x68))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x15:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar5 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x6c))(param_1,uVar5);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x18:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x70))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x19:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x74))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x1a:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x78))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x1b:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x7c))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x1c:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x80))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x1d:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x84))(param_1,uVar7,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x1e:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x88))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x26:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x8c))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x27:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x90))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x28:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x94))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x29:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x98))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x2a:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x9c))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x2b:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0xa0))(param_1,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_00,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x2c:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0xa4))(param_1,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_01,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x2d:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xa8))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x2e:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xac))(param_1,uVar7,&local_60);
    android::Parcel::write((void *)param_4,(uint)&local_60);
    android::Parcel::writeInt32(param_4);
    return 0;
  default:
    goto switchD_0002ab5c_caseD_2f;
  case (Parcel *)0x34:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xb0))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x35:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xb4))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x36:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar5 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xbc))(param_1,uVar7,uVar5);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x37:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xc0))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x38:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      puVar14 = operator_new(0x14);
      pcVar18 = *(code **)(*(int *)param_1 + 0xc4);
      *puVar14 = 0;
      puVar14[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar14[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar14[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar14[3] = 0;
      puVar14[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      (*pcVar18)(param_1,uVar7,puVar14);
      android::Parcel::write((void *)param_4,(uint)puVar14);
      android::Parcel::writeInt32(param_4);
      operator_delete(puVar14,0x14);
      return 0;
    }
    break;
  case (Parcel *)0x39:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      iVar12 = android::Parcel::readInt32();
      pvVar13 = operator_new__(iVar12 + 1);
      *(undefined1 *)((int)pvVar13 + iVar12) = 0;
      android::Parcel::read(param_3,(uint)pvVar13);
      (**(code **)(*(int *)param_1 + 0xb8))(param_1,uVar7,pvVar13);
      android::Parcel::writeInt32(param_4);
      operator_delete__(pvVar13);
      return 0;
    }
    break;
  case (Parcel *)0x3a:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 200))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x3b:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar16 = android::Parcel::readInt32();
      pvVar13 = operator_new__(uVar16);
      android::Parcel::read(param_3,(uint)pvVar13);
      (**(code **)(*(int *)param_1 + 0xcc))
                (param_1,uVar7,pvVar13,*(code **)(*(int *)param_1 + 0xcc),uVar16,0);
      android::Parcel::writeInt32(param_4);
      operator_delete__(pvVar13);
      return 0;
    }
    break;
  case (Parcel *)0x3c:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xd0))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x3d:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      puVar14 = operator_new(8);
      *puVar14 = 0;
      puVar14[1] = 0;
      android::Parcel::read(param_3,(uint)puVar14);
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xd4))(param_1,uVar7,puVar14);
      android::Parcel::writeInt32(param_4);
      operator_delete(puVar14,8);
      return 0;
    }
    break;
  case (Parcel *)0x3e:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      cVar1 = android::Parcel::readInt32();
      if (cVar1 == '\0') {
        pvVar13 = operator_new(0x2760);
        memset(pvVar13,0,0x2760);
      }
      else {
        pvVar13 = (void *)0x0;
      }
      puVar14 = operator_new(0xa28);
      memset(puVar14,0,0xa28);
      iVar12 = *(int *)param_1;
      *puVar14 = pvVar13;
      (**(code **)(iVar12 + 0xd8))(param_1,uVar7,puVar14);
      if (cVar1 == '\0') {
        __android_log_print(3,"FilePlayerServer",&DAT_0002f52e,"onTransact",0xf89);
        android::Parcel::write((void *)param_4,(uint)pvVar13);
      }
      android::Parcel::write((void *)param_4,(uint)puVar14);
      android::Parcel::writeInt32(param_4);
      if ((cVar1 == '\0') && (pvVar13 != (void *)0x0)) {
        operator_delete(pvVar13,0x2760);
      }
      operator_delete(puVar14,0xa28);
      return 0;
    }
    break;
  case (Parcel *)0x3f:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      pvVar13 = operator_new(0xa30);
      memset(pvVar13,0,0xa30);
      (**(code **)(*(int *)param_1 + 0xdc))(param_1,uVar7,pvVar13);
      android::Parcel::write((void *)param_4,(uint)pvVar13);
      android::Parcel::writeInt32(param_4);
      operator_delete(pvVar13,0xa30);
      return 0;
    }
    break;
  case (Parcel *)0x40:
    iVar11 = *(int *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x30) = iVar11 + 1U & 7;
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    iVar12 = param_1 + iVar11 * 4;
    uVar8 = android::Parcel::readInt32();
    p_Var19 = (_List_base<char*,std::allocator<char*>> *)0x0;
    pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar16 = android::Parcel::readInt32();
    pvVar17 = malloc(uVar16);
    local_80 = uVar16;
    if (uVar16 < 0x1000) {
      local_80 = 0x1000;
    }
    local_7c = 0;
    *(void **)(iVar12 + 0x10) = pvVar17;
    local_88 = p_Var19;
    pvStack_84 = pvVar13;
    local_78 = p_Var19;
    pvStack_74 = pvVar13;
    local_70 = p_Var19;
    p_Stack_6c = p_Var19;
    pvStack_68 = pvVar13;
    iVar11 = open64("/dev/chunkmem",2,0);
    if (iVar11 < 0) {
      __android_log_print(6,"FilePlayerServer","[%s:%d] open chunkfd fail\n","onTransact",0xfcf);
    }
    else {
      iVar10 = ioctl(iVar11,0xc024430c,&local_88);
      if (iVar10 < 0) {
        __android_log_print(6,"FilePlayerServer","Error: %s:%d CHUNK_MEM_ALLOC_NOCACHE Fail\n",
                            "onTransact",0xfba);
        close(iVar11);
        android::Parcel::writeInt32(param_4);
        return 0;
      }
      (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar8,local_88,uVar16);
      memcpy(*(void **)(iVar12 + 0x10),pvStack_84,uVar16);
      if (pvStack_84 != (void *)0x0) {
        p_Stack_5c = pvStack_84;
        local_60 = p_Var19;
        local_58 = uVar7;
        uStack_54 = uVar9;
        local_50 = p_Var19;
        pvStack_4c = pvVar13;
        local_48 = p_Var19;
        p_Stack_44 = p_Var19;
        pvStack_40 = pvVar13;
        ioctl(iVar11,0x40244303);
        __android_log_print(3,"FilePlayerServer","free by va=%x done\n",p_Stack_5c);
      }
      close(iVar11);
    }
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x41:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      pvVar13 = operator_new(0x3128);
      memset(pvVar13,0,0x3128);
      (**(code **)(*(int *)param_1 + 0xe4))(param_1,uVar7,pvVar13);
      android::Parcel::write((void *)param_4,(uint)pvVar13);
      android::Parcel::writeInt32(param_4);
      operator_delete(pvVar13,0x3128);
      return 0;
    }
    break;
  case (Parcel *)0x42:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xe8))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x43:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xec))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x44:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xf0))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x45:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xf4))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x46:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0xf8))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x47:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0xfc))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x48:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x100))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x49:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x104))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x4a:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x108))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x4b:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      puVar14 = operator_new(8);
      *puVar14 = 0;
      puVar14[1] = 0;
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x10c))(param_1,uVar7,uVar9,puVar14);
      android::Parcel::write((void *)param_4,(uint)puVar14);
      android::Parcel::writeInt32(param_4);
      operator_delete(puVar14,8);
      return 0;
    }
    break;
  case (Parcel *)0x4c:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      puVar14 = operator_new(0xc);
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x110))(param_1,uVar7,uVar9,puVar14);
      android::Parcel::write((void *)param_4,(uint)puVar14);
      android::Parcel::writeInt32(param_4);
      operator_delete(puVar14,0xc);
      return 0;
    }
    break;
  case (Parcel *)0x4d:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      pvVar13 = operator_new(8);
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x114))(param_1,uVar7,pvVar13);
      android::Parcel::write((void *)param_4,(uint)pvVar13);
      android::Parcel::writeInt32(param_4);
      operator_delete(pvVar13,8);
      return 0;
    }
    break;
  case (Parcel *)0x4e:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x118))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x4f:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x11c))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x50:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x120))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x51:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      iVar12 = android::Parcel::readInt32();
      pvVar13 = operator_new__(iVar12 + 1);
      *(undefined1 *)((int)pvVar13 + iVar12) = 0;
      android::Parcel::read(param_3,(uint)pvVar13);
      (**(code **)(*(int *)param_1 + 0x124))(param_1,uVar7,pvVar13);
      android::Parcel::writeInt32(param_4);
      operator_delete__(pvVar13);
      return 0;
    }
    break;
  case (Parcel *)0x52:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x128))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x53:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      uVar8 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 300))(param_1,uVar7,uVar8,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x54:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      iVar12 = android::Parcel::readInt32();
      pvVar13 = operator_new__(iVar12 + 1);
      *(undefined1 *)((int)pvVar13 + iVar12) = 0;
      android::Parcel::read(param_3,(uint)pvVar13);
      (**(code **)(*(int *)param_1 + 0x130))(param_1,uVar7,pvVar13);
      android::Parcel::writeInt32(param_4);
      operator_delete__(pvVar13);
      return 0;
    }
    break;
  case (Parcel *)0x55:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x134))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x56:
    local_58 = 0;
    local_60 = (_List_base<char*,std::allocator<char*>> *)&local_60;
    p_Stack_5c = (_List_base<char*,std::allocator<char*>> *)&local_60;
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      std::__cxx11::_List_base<char*,std::allocator<char*>>::_M_clear
                ((_List_base<char*,std::allocator<char*>> *)&local_60);
      return 0xffffffff;
    }
    __s = operator_new(0x208);
    memset(__s,0,0x208);
    uVar7 = android::Parcel::readInt32();
    android::Parcel::read(param_3,(uint)__s);
    pbVar20 = __s;
    for (iVar12 = 0; iVar12 < (int)(uint)*__s; iVar12 = iVar12 + 1) {
      DAT_000454a0 = android::Parcel::readInt32();
      if ((int)((uint)DAT_000454a0 << 0x1f) < 0) {
        iVar11 = android::Parcel::readInt32();
        DAT_000454a4 = malloc(iVar11 + 1);
        android::Parcel::read(param_3,(uint)DAT_000454a4);
        std::__cxx11::list<char*,std::allocator<char*>>::push_back
                  ((list<char*,std::allocator<char*>> *)&local_60,&DAT_000454a4);
        *(void **)(pbVar20 + 0x20) = DAT_000454a4;
      }
      if ((int)((uint)DAT_000454a0 << 0x1e) < 0) {
        iVar11 = android::Parcel::readInt32();
        DAT_000454a8 = malloc(iVar11 + 1);
        android::Parcel::read(param_3,(uint)DAT_000454a8);
        std::__cxx11::list<char*,std::allocator<char*>>::push_back
                  ((list<char*,std::allocator<char*>> *)&local_60,&DAT_000454a8);
        *(void **)(pbVar20 + 0x24) = DAT_000454a8;
      }
      pbVar20 = pbVar20 + 0x20;
    }
    (**(code **)(*(int *)param_1 + 0x138))(param_1,uVar7,__s);
    android::Parcel::writeInt32(param_4);
    for (p_Var19 = local_60; p_Var19 != (_List_base<char*,std::allocator<char*>> *)&local_60;
        p_Var19 = *(_List_base<char*,std::allocator<char*>> **)p_Var19) {
      if (*(void **)(p_Var19 + 8) != (void *)0x0) {
        free(*(void **)(p_Var19 + 8));
      }
    }
    std::__cxx11::_List_base<char*,std::allocator<char*>>::_M_clear(p_Var19);
    local_58 = 0;
    local_60 = p_Var19;
    p_Stack_5c = p_Var19;
    operator_delete(__s,0x208);
    std::__cxx11::_List_base<char*,std::allocator<char*>>::_M_clear(p_Var19);
    return 0;
  case (Parcel *)0x57:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x13c))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x58:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x140))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x59:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x144))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x5a:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x148))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x5b:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x14c))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x5c:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x150))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x5d:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar5 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x154))(param_1,uVar7,uVar5);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x5e:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar5 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x158))(param_1,uVar7,uVar5);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x5f:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x15c))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x60:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      uVar8 = android::Parcel::readInt32();
      uVar15 = android::Parcel::readInt32();
      __size = android::Parcel::readInt32();
      pvVar13 = malloc(__size);
      if (pvVar13 == (void *)0x0) {
        __android_log_print(6,"FilePlayerServer","[%s:%d] allocate memory fail\n","onTransact",
                            0x118d);
        android::Parcel::writeInt32(param_4);
        return 0;
      }
      android::Parcel::read(param_3,(uint)pvVar13);
      (**(code **)(*(int *)param_1 + 0x160))(param_1,uVar7,uVar9,uVar8,uVar15,pvVar13);
      free(pvVar13);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x61:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar26 = android::Parcel::readInt64();
      uVar27 = android::Parcel::readInt64();
      uVar22 = android::Parcel::readInt64();
      uVar23 = android::Parcel::readInt64();
      uVar24 = android::Parcel::readInt64();
      uVar25 = android::Parcel::readInt64();
      (**(code **)(*(int *)param_1 + 0x164))
                (param_1,uVar7,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar27,uVar22,uVar23,
                 uVar24,uVar25);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x62:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x168))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x63:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x16c))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x64:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x170))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x65:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x174))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x66:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      puVar21 = (undefined8 *)0x0;
      puVar14 = operator_new(0xc);
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      uVar7 = android::Parcel::readInt32();
      cVar1 = android::Parcel::readInt32();
      cVar2 = android::Parcel::readInt32();
      cVar3 = android::Parcel::readInt32();
      cVar4 = android::Parcel::readInt32();
      android::Parcel::read(param_3,(uint)puVar14);
      if (cVar1 == '\0') {
        puVar21 = operator_new(0xc);
        *puVar21 = 0;
        *(undefined8 *)((int)puVar21 + 4) = 0;
        android::Parcel::read(param_3,(uint)puVar21);
        if (cVar2 == '\0') {
          unaff_r10 = operator_new__(0x10);
          android::Parcel::read(param_3,(uint)unaff_r10);
          *(void **)puVar21 = unaff_r10;
        }
        if (cVar3 == '\0') {
          unaff_r9 = operator_new__(0x10);
          android::Parcel::read(param_3,(uint)unaff_r9);
          *(void **)((int)puVar21 + 4) = unaff_r9;
        }
        if (cVar4 == '\0') {
          unaff_r7 = operator_new__(0x10);
          android::Parcel::read(param_3,(uint)unaff_r7);
          *(void **)(puVar21 + 1) = unaff_r7;
        }
      }
      iVar12 = *(int *)param_1;
      puVar14[1] = puVar21;
      (**(code **)(iVar12 + 0x178))(param_1,uVar7,puVar14);
      android::Parcel::writeInt32(param_4);
      if (cVar1 == '\0') {
        if (puVar21 != (undefined8 *)0x0) {
          operator_delete(puVar21,0xc);
        }
        if (cVar2 == '\0') {
          operator_delete__(unaff_r10);
        }
        if (cVar3 == '\0') {
          operator_delete__(unaff_r9);
        }
        if (cVar4 == '\0') {
          operator_delete__(unaff_r7);
        }
      }
      operator_delete(puVar14,0xc);
      return 0;
    }
    break;
  case (Parcel *)0x68:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x17c))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x69:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x180))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x6a:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x184))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x6c:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x18c))(param_1,uVar7,uVar6);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x6d:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 400))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x6f:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x198))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x71:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar6 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1a0))(param_1,uVar7,uVar6);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x72:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1a4))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x73:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1a8))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x74:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar16 = android::Parcel::readInt32();
    if (uVar16 < 0x1fffffff) {
      pvVar13 = operator_new__(uVar16 << 2);
      android::Parcel::read(param_3,(uint)pvVar13);
      (**(code **)(*(int *)param_1 + 0x1ac))(param_1,uVar7,pvVar13,uVar16);
      android::Parcel::writeInt32(param_4);
      operator_delete__(pvVar13);
      return 0;
    }
    goto LAB_0002c8f6;
  case (Parcel *)0x75:
    goto switchD_0002ab5c_caseD_75;
  case (Parcel *)0x76:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1b4))(param_1,uVar7,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_02,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x77:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1b8))(param_1,uVar7,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_03,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x78:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    __android_log_print(3,"FilePlayerServer","[%s:%d] weichen!\n","onTransact",0x12a1);
    (**(code **)(*(int *)param_1 + 0x1bc))(param_1,uVar7,&local_60);
    __android_log_print(3,"FilePlayerServer","[%s:%d] weichen!\n","onTransact",0x12a3);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_04,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x79:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1c0))(param_1,uVar7,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_05,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x7f:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      uVar8 = android::Parcel::readInt32();
      uVar15 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1c4))(param_1,uVar7,uVar9,uVar8,uVar15);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x80:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar5 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1c8))(param_1,uVar7,uVar5);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x81:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1cc))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x82:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    uVar9 = android::Parcel::readInt32();
    uVar16 = android::Parcel::readInt32();
    if (uVar16 < 0x1fffffff) {
      __n = uVar16 << 2;
      p_Var19 = (_List_base<char*,std::allocator<char*>> *)0x0;
      pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pvVar17 = operator_new__(__n);
      memset(pvVar17,0,uVar16);
      android::Parcel::read(param_3,(uint)pvVar17);
      local_80 = __n;
      if (__n < 0x1000) {
        local_80 = 0x1000;
      }
      local_7c = 0;
      local_88 = p_Var19;
      pvStack_84 = pvVar13;
      local_78 = p_Var19;
      pvStack_74 = pvVar13;
      local_70 = p_Var19;
      p_Stack_6c = p_Var19;
      pvStack_68 = pvVar13;
      iVar12 = open64("/dev/chunkmem",2,0);
      if (iVar12 < 0) {
        __android_log_print(6,"FilePlayerServer","[%s:%d] open chunkfd fail\n","onTransact",0x131d);
      }
      else {
        iVar11 = ioctl(iVar12,0xc024430c,&local_88);
        if (iVar11 < 0) {
          __android_log_print(6,"FilePlayerServer","Error: %s:%d CHUNK_MEM_ALLOC_NOCACHE Fail\n",
                              "onTransact",0x1307);
          close(iVar12);
          operator_delete__(pvVar17);
          android::Parcel::writeInt32(param_4);
          return 0;
        }
        memcpy(pvStack_84,pvVar17,__n);
        (**(code **)(*(int *)param_1 + 0x1d0))(param_1,uVar7,uVar9,uVar16,local_88);
        if (pvStack_84 != (void *)0x0) {
          p_Stack_5c = pvStack_84;
          local_60 = p_Var19;
          local_58 = uVar8;
          uStack_54 = uVar15;
          local_50 = p_Var19;
          pvStack_4c = pvVar13;
          local_48 = p_Var19;
          p_Stack_44 = p_Var19;
          pvStack_40 = pvVar13;
          ioctl(iVar12,0x40244303);
          __android_log_print(3,"FilePlayerServer","free by va=%x done\n",p_Stack_5c);
        }
        close(iVar12);
      }
      android::Parcel::writeInt32(param_4);
      operator_delete__(pvVar17);
      return 0;
    }
LAB_0002c8f6:
    __cxa_throw_bad_array_new_length();
switchD_0002ab5c_caseD_75:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1b0))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x83:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1f0))(param_1,uVar7,&local_90);
      android::Parcel::writeInt32(param_4);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x84:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1d4))(param_1,uVar7,&local_88,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_06,param_4));
    android::Parcel::writeInt64(CONCAT44(extraout_r1_07,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x85:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1d8))(param_1,uVar7,&local_60);
    android::Parcel::writeInt64(CONCAT44(extraout_r1_08,param_4));
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x86:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1dc))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x87:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar7 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x1e0))(param_1,uVar7,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x88:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar26 = android::Parcel::readInt64();
      uVar27 = android::Parcel::readInt64();
      (**(code **)(*(int *)param_1 + 0x1e4))
                (param_1,uVar7,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar27);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x89:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1e8))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x8a:
    local_8c = (_List_base<char*,std::allocator<char*>> *)0x0;
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      android::sp<spfileplayer::IFilePlayerCallback>::~sp
                ((sp<spfileplayer::IFilePlayerCallback> *)&local_8c);
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    IFilePlayerCallback::asInterface((IFilePlayerCallback *)&local_60,(sp *)&local_88);
    if (local_60 != (_List_base<char*,std::allocator<char*>> *)0x0) {
      android::RefBase::incStrong(local_60 + *(int *)(*(int *)local_60 + -0xc));
    }
    if (local_8c != (_List_base<char*,std::allocator<char*>> *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*(int *)local_8c + -0xc) + (int)local_8c));
    }
    local_8c = local_60;
    android::sp<spfileplayer::IFilePlayerCallback>::~sp
              ((sp<spfileplayer::IFilePlayerCallback> *)&local_60);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_88);
    (**(code **)(*(int *)param_1 + 0x18))
              (param_1,(sp<spfileplayer::IFilePlayerCallback> *)&local_8c);
    android::Parcel::writeInt32(param_4);
    android::sp<spfileplayer::IFilePlayerCallback>::~sp
              ((sp<spfileplayer::IFilePlayerCallback> *)&local_8c);
    return 0;
  case (Parcel *)0x8b:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      uVar8 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar7,uVar9,uVar8);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x8c:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      uVar9 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x14))(param_1,uVar7,uVar9);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x8d:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,(sp<android::IBinder> *)&local_60);
    android::Parcel::writeInt32(param_4);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_60);
    return 0;
  case (Parcel *)0x8e:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    (**(code **)(*(int *)param_1 + 0x20))(param_1,(sp<android::IBinder> *)&local_60);
    android::Parcel::writeInt32(param_4);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_60);
    return 0;
  case (Parcel *)0x8f:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 500))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    break;
  case (Parcel *)0x90:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    (**(code **)(*(int *)param_1 + 0x1f8))(param_1,&local_60);
    android::Parcel::writeInt32(param_4);
    android::Parcel::writeInt32(param_4);
    return 0;
  case (Parcel *)0x91:
    iVar12 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar12 != 0) {
      uVar7 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x1fc))(param_1,uVar7);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
  }
  return 0xffffffff;
}
