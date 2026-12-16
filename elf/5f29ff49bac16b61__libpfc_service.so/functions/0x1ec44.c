// 功能：实现 pfc_get_sdk_branch：查询、读取或获取所需数据；调用 BpPlatformControl::pfc_get_sdk_branch、android::Parcel::Parcel、malloc、memset、spplfctrl::IPlatformControl::getInterfaceDescriptor，使用字符串 "[%s:%d] Error occurs while getting version nu…"，并访问全局量 LAB_0001ec60，根据条件分支处理。
// 名称：pfc_get_sdk_branch
// 地址：0x1ec44
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_get_sdk_branch() */

int __thiscall BpPlatformControl::pfc_get_sdk_branch(BpPlatformControl *this)

{
  void *__s;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (*(int *)(this + 0x1c) == 0) {
    iVar2 = (**(code **)(*(int *)this + 0x4c))(this);
    if (iVar2 == 0) {
      uVar3 = 0x14d;
      pcVar1 = "[%s:%d] Error occurs while getting version number\'s length!\n";
    }
    else {
      __s = malloc(iVar2 + 5U);
      *(void **)(this + 0x1c) = __s;
      if (__s != (void *)0x0) {
        memset(__s,0,iVar2 + 5U);
        spplfctrl::IPlatformControl::getInterfaceDescriptor();
        android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
        (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x12,aPStack_80,aPStack_50,0)
        ;
        android::Parcel::read(aPStack_50,*(int *)(this + 0x1c) + 4);
        goto LAB_0001ec60;
      }
      uVar3 = 0x153;
      pcVar1 = "[%s:%d] malloc mpBranchName failed!\n";
    }
    __android_log_print(6,&DAT_000233d8,pcVar1,"pfc_get_sdk_branch",uVar3);
    iVar2 = 0;
  }
  else {
LAB_0001ec60:
    iVar2 = *(int *)(this + 0x1c) + 4;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return iVar2;
}
