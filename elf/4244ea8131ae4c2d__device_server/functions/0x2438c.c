// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::append、__android_log_print、umount2、unlink，使用字符串 "VolumeDetector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002438c
// 地址：0x2438c
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002438c(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_20;
  char *local_1c [2];

  android::String8::String8((String8 *)&local_20,(String8 *)(param_1 + 0x98));
  android::String8::append((char *)&local_20);
  android::String8::append((String8 *)&local_20);
  __android_log_print(4,"VolumeDetector","umount path:%s\n",local_20);
  iVar1 = umount2(local_20,3);
  if (iVar1 == 0) {
    android::String8::String8((String8 *)local_1c,(String8 *)(param_1 + 0x9c));
    android::String8::append((char *)local_1c);
    android::String8::append((String8 *)local_1c);
    iVar1 = unlink(local_1c[0]);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      pcVar3 = local_20;
      pcVar4 = strerror(*piVar2);
      __android_log_print(6,"VolumeDetector","Unable to unlink [%s] err(%s)",pcVar3,pcVar4);
    }
    iVar1 = rmdir(local_20);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"VolumeDetector","Unable to rmdir [%s] err(%s)",local_20,pcVar3);
    }
    android::String8::~String8((String8 *)local_1c);
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"VolumeDetector","Unable to unmount [%s] err(%s)",local_20,pcVar3);
  }
  android::String8::~String8((String8 *)&local_20);
  return 0;
}
