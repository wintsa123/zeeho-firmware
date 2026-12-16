// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、android::Parcel::Parcel、android::String16::String16、android::defaultServiceManager、android::RefBase::incStrong，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001aa50
// 地址：0x1aa50
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

char FUN_0001aa50(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  String16 aSStack_ac [4];
  int *local_a8;
  int *local_a4;
  undefined1 auStack_a0 [24];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  FUN_0001631c(auStack_a0,"[ServiceFramework]","SubServiceCarrier","active",0);
  cVar4 = (char)param_1[0x35];
  if (cVar4 == '\0') {
    android::Parcel::Parcel(aPStack_88);
    android::Parcel::Parcel(aPStack_58);
    android::String16::String16(aSStack_ac,(char *)param_1[10]);
    android::defaultServiceManager();
    (**(code **)(*local_a8 + 0x10))(&local_a4,local_a8,aSStack_ac);
    piVar2 = local_a4;
    if (local_a4 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_a4 + -0xc) + (int)local_a4));
    }
    piVar3 = (int *)param_1[0x31];
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    param_1[0x31] = (int)piVar2;
    FUN_00018886(&local_a4);
    if (param_1[0x31] == 0) {
      __android_log_print(6,"[ServiceFramework][SubServiceCarrier]",
                          "ServiceManager have no service named [%s]",param_1[10]);
    }
    else {
      iVar1 = android::Parcel::writeCString((char *)aPStack_88);
      if (iVar1 != 0) {
        __android_log_print(5,"[ServiceFramework][SubServiceCarrier]","writeCString fail.");
      }
      local_a4 = param_1;
      android::RefBase::incStrong((void *)(*(int *)(*param_1 + -0xc) + (int)param_1));
      android::Parcel::writeStrongBinder((sp *)aPStack_88);
      FUN_00018886(&local_a4);
      (**(code **)(*(int *)param_1[0x31] + 0x14))((int *)param_1[0x31],5,aPStack_88,aPStack_58,0);
      iVar1 = android::Parcel::readInt32();
      if (iVar1 == 0) {
        iVar1 = android::Parcel::readInt32();
        if (iVar1 == 1) {
          piVar2 = (int *)FUN_0001bf68(param_1 + 0x2a,aPStack_58);
          (**(code **)(*(int *)param_1[0x33] + 8))((int *)param_1[0x33],piVar2);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))(piVar2);
          }
        }
        else {
          __android_log_print(5,"[ServiceFramework][SubServiceCarrier]",
                              "master servcie is not configured!!!");
        }
        (**(code **)(*(int *)param_1[0x31] + 0x18))((int *)param_1[0x31],param_1 + 0x34,0);
        cVar4 = '\x01';
        *(undefined1 *)(param_1 + 0x35) = 1;
      }
      else {
        __android_log_print(5,"[ServiceFramework][SubServiceCarrier]",
                            "registered fail sub_service[%s] service[%s]",param_1[4],param_1[10]);
      }
    }
    if (local_a8 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*local_a8 + -0xc) + (int)local_a8));
    }
    android::String16::~String16(aSStack_ac);
    android::Parcel::~Parcel(aPStack_58);
    android::Parcel::~Parcel(aPStack_88);
  }
  else {
    __android_log_print(6,"[ServiceFramework][SubServiceCarrier]","sub service already active,[%s]",
                        param_1[4]);
  }
  FUN_000163f4(auStack_a0);
  return cVar4;
}
