// 功能：实现 waitForResponse：执行同步、等待或加解锁操作；调用 android::IPCThreadState::waitForResponse、talkWithDriver、Parcel::setError、Parcel::errorCheck、Parcel::dataAvail，使用字符串 "%d"，并访问全局量 LAB_0002d6b8，根据条件分支处理。
// 名称：waitForResponse
// 地址：0x2d69c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::waitForResponse(android::Parcel*, int*) */

int __thiscall
android::IPCThreadState::waitForResponse(IPCThreadState *this,Parcel *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  Parcel *this_00;
  uint uVar3;
  char acStack_5c [12];
  undefined1 auStack_50 [12];
  int local_44;
  uint local_38;
  uint local_34;
  int *local_30;
  void *local_2c;

LAB_0002d6b8:
  do {
    do {
      iVar1 = talkWithDriver(this,true);
      if (iVar1 < 0) {
LAB_0002d73a:
        if (param_2 != (int *)0x0) {
LAB_0002d73c:
          *param_2 = iVar1;
        }
        if (param_1 != (Parcel *)0x0) {
LAB_0002d740:
          Parcel::setError(param_1,iVar1);
        }
        goto LAB_0002d748;
      }
      this_00 = (Parcel *)(this + 0x30);
      iVar1 = Parcel::errorCheck(this_00);
      if (iVar1 < 0) goto LAB_0002d73a;
      iVar2 = Parcel::dataAvail(this_00);
    } while (iVar2 == 0);
    iVar2 = Parcel::readInt32();
    snprintf(acStack_5c,10,"%d",iVar2);
    if (iVar2 == 0x7205) {
      iVar1 = -0x20;
      goto LAB_0002d73a;
    }
    if (0x7205 < iVar2) break;
    if (iVar2 == -0x7ffb8dfc) {
      iVar2 = Parcel::readInt32();
      if (param_2 != (int *)0x0) {
        if (iVar2 == 0) {
          iVar2 = -0x26;
        }
        else {
          iVar2 = 0;
        }
        *param_2 = iVar2;
        if (iVar1 != 0) goto LAB_0002d73c;
        goto LAB_0002d768;
      }
    }
    else if (iVar2 == -0x7fd78dfd) {
      iVar1 = Parcel::read(this_00,auStack_50,0x28);
      if (iVar1 != 0) goto LAB_0002d73a;
      uVar3 = local_34 >> 2;
      if (param_1 != (Parcel *)0x0) {
        if (-1 < local_44 << 0x1c) {
          Parcel::ipcSetDataReference
                    (param_1,(uchar *)local_30,local_38,local_2c,uVar3,freeBuffer,this);
          return 0;
        }
        iVar1 = *local_30;
        freeBuffer((Parcel *)0x0,(uchar *)local_30,local_38,local_2c,uVar3,this);
        if (iVar1 != 0) {
          if (param_2 != (int *)0x0) goto LAB_0002d73c;
          goto LAB_0002d740;
        }
        goto LAB_0002d768;
      }
      freeBuffer((Parcel *)0x0,(uchar *)local_30,local_38,local_2c,uVar3,this);
    }
    else {
LAB_0002d706:
      iVar1 = executeCommand(this,iVar2);
      if (iVar1 != 0) goto LAB_0002d73a;
    }
  } while( true );
  if (iVar2 != 0x7206) {
    if (iVar2 != 0x7211) goto LAB_0002d706;
    iVar1 = -0x7ffffffe;
    goto LAB_0002d73a;
  }
  if ((param_1 == (Parcel *)0x0) && (param_2 == (int *)0x0)) {
    if (iVar1 == 0) {
LAB_0002d768:
      iVar1 = 0;
    }
    else {
LAB_0002d748:
      *(int *)(this + 0x90) = iVar1;
    }
    return iVar1;
  }
  goto LAB_0002d6b8;
}
