// 功能：BpServiceManager：读取 Service。
// 名称：getService
// 地址：0x2e0e4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpServiceManager::getService(android::String16 const&) const */

String16 * android::BpServiceManager::getService(String16 *param_1)

{
  int *in_r1;
  String16 *in_r2;
  int iVar1;
  String16 *local_30;
  int *local_2c [2];

  iVar1 = 5;
  local_30 = param_1;
  local_2c[0] = in_r1;
  do {
    (**(code **)(*in_r1 + 0x14))(&local_30);
    if (local_30 != (String16 *)0x0) {
      iVar1 = *(int *)local_30;
      *(String16 **)param_1 = local_30;
      android::RefBase::incStrong(local_30 + *(int *)(iVar1 + -0xc));
      sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_30);
      return param_1;
    }
    android::String8::String8((String8 *)local_2c,in_r2);
    __android_log_print(5,"ServiceManager","Waiting for service %s...\n",local_2c[0]);
    android::String8::~String8((String8 *)local_2c);
    usleep(5000);
    sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_30);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)param_1 = 0;
  return param_1;
}
