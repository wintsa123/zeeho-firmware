// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001631c、std::__cxx11::string::string、FUN_0001bd90、std::__cxx11::string::_M_dispose、android::Parcel::Parcel，使用字符串 "[ServiceFramework]"，并访问全局量 LAB_00018baa，根据条件分支处理。
// 名称：FUN_00018ad0
// 地址：0x18ad0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00018ad0(int param_1,string *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  int *local_a4;
  undefined1 auStack_a0 [24];
  int *local_88;
  int *local_84;
  string asStack_58 [52];

  FUN_0001631c(auStack_a0,"[ServiceFramework]","ServiceProxy","connectTo",0);
  std::__cxx11::string::string(asStack_58,param_2);
  FUN_0001bd90(&local_a8,param_1 + 0x3c,asStack_58);
  std::__cxx11::string::_M_dispose();
  if (local_a4 == (int *)0x0) {
    local_b0 = local_a4;
    android::Parcel::Parcel((Parcel *)&local_88);
    android::Parcel::Parcel((Parcel *)asStack_58);
    iVar2 = android::Parcel::writeCString((char *)&local_88);
    if (iVar2 != 0) {
      __android_log_print(5,"[ServiceFramework][ServiceProxy]","writeCString fail.");
    }
    android::Parcel::writeInt32((int)&local_88);
    FUN_000170d6(&local_ac,param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))
              (*(int **)(param_1 + 0xc0),3,(Parcel *)&local_88,asStack_58,0);
    FUN_000170e6(&local_ac);
    iVar2 = android::Parcel::readInt32();
    if (iVar2 != 0) {
      __android_log_print(6,"[ServiceFramework][ServiceProxy]","connect sub service failed!!!! [%s]"
                          ,*(undefined4 *)param_2);
      android::Parcel::~Parcel((Parcel *)asStack_58);
      android::Parcel::~Parcel((Parcel *)&local_88);
      FUN_00018886(&local_b0);
      uVar3 = 0xffffffff;
      goto LAB_00018baa;
    }
    android::Parcel::readStrongBinder();
    FUN_00018538(&local_b0,local_ac);
    FUN_00018886(&local_ac);
    if (local_b0 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("sub_service_binder!=NULL","coupler/binder/clients/ServiceProxy.cpp",0xbc,
                    "int service_framework_binder::ServiceProxy::connectTo(std::string&, service_framework::Protocol&, int)"
                   );
    }
    android::Parcel::~Parcel((Parcel *)asStack_58);
    android::Parcel::~Parcel((Parcel *)&local_88);
    std::__cxx11::string::string(asStack_58,param_2);
    local_ac = local_b0;
    if (local_b0 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_b0 + -0xc) + (int)local_b0));
    }
    FUN_0001bc08(&local_88,param_1 + 0x3c,asStack_58,param_3,param_1 + 4,&local_ac);
    if (local_a8 != (int *)0x0) {
      FUN_000189ec(&local_a8);
    }
    local_a4 = local_84;
    local_a8 = local_88;
    if (local_88 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_88);
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = *local_88 + 1;
      DataMemoryBarrier(0x1b);
    }
    FUN_00018a26(&local_88);
    FUN_00018886(&local_ac);
    std::__cxx11::string::_M_dispose();
    FUN_00018886(&local_b0);
  }
  uVar3 = (**(code **)(*local_a4 + 0x14))();
LAB_00018baa:
  FUN_00018a26(&local_a8);
  FUN_000163f4(auStack_a0);
  return uVar3;
}
