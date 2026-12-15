// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::append、access、android::String8::setTo、symlink，使用字符串 "VolumeDetector"，并访问全局量 LAB_000242f2，根据条件分支处理。
// 名称：FUN_00024140
// 地址：0x24140
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00024140(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  char *local_38;
  char *pcStack_34;
  undefined4 local_30;
  char *local_2c [2];

  android::String8::String8((String8 *)&local_38,(String8 *)(param_1 + 0x98));
  android::String8::append((char *)&local_38);
  android::String8::append((String8 *)&local_38);
  android::String8::String8((String8 *)&pcStack_34,(String8 *)(param_1 + 0x9c));
  android::String8::append((char *)&pcStack_34);
  android::String8::append((String8 *)&pcStack_34);
  iVar1 = access(local_38,0);
  if (iVar1 == 0) {
    android::String8::setTo((String8 *)(*param_3 + 0x20));
    symlink(local_38,pcStack_34);
    android::String8::setTo((String8 *)(*param_3 + 0x18));
    goto LAB_000242f2;
  }
  iVar1 = mkdir(local_38,0x1ed);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"VolumeDetector","Unable to create mount path[%s] err(%s)",local_38,pcVar3
                       );
    goto LAB_000242f2;
  }
  android::String8::String8((String8 *)&local_30,(String8 *)(param_1 + 0x94));
  android::String8::append((char *)&local_30);
  android::String8::append((String8 *)&local_30);
  FUN_00023c68((String8 *)local_2c,(String8 *)(param_1 + 0x94),param_2,*param_3 + 0x10);
  iVar1 = android::String8::isEmpty((String8 *)local_2c);
  if (iVar1 == 0) {
    __android_log_print(4,"VolumeDetector","Mount cmd: \"%s\"\n",local_2c[0]);
    uVar5 = system(local_2c[0]);
    if ((uVar5 & 0xff00) != 0) goto LAB_00024216;
    __android_log_print(4,"VolumeDetector","Mount [%s] to [%s] with Format(%s) Success",local_30,
                        local_38,*(undefined4 *)(*param_3 + 0x10));
    android::String8::setTo((String8 *)(*param_3 + 0x20));
    iVar1 = symlink(local_38,pcStack_34);
    if (iVar1 == 0) {
      android::String8::setTo((String8 *)(*param_3 + 0x18));
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"VolumeDetector","Unable to link [%s] to [%s] err(%s)",local_38,
                          pcStack_34,pcVar3);
    }
  }
  else {
    __android_log_print(5,"VolumeDetector","Filesystem(%s) not support by config\n",
                        *(undefined4 *)(*param_3 + 0x10));
    piVar2 = __errno_location();
    *piVar2 = 0x5f;
LAB_00024216:
    pcVar3 = local_38;
    uVar6 = *(undefined4 *)(*param_3 + 0x10);
    piVar2 = __errno_location();
    pcVar4 = strerror(*piVar2);
    __android_log_print(6,"VolumeDetector","Unable to mount [%s] to [%s] with Format(%s) err(%s)",
                        local_30,pcVar3,uVar6,pcVar4);
    iVar1 = rmdir(local_38);
    if (iVar1 != 0) {
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"VolumeDetector","Unable to rmdir [%s] err(%s)",local_38,pcVar3,uVar6,
                          pcVar4);
    }
  }
  android::String8::~String8((String8 *)local_2c);
  android::String8::~String8((String8 *)&local_30);
LAB_000242f2:
  android::String8::~String8((String8 *)&pcStack_34);
  android::String8::~String8((String8 *)&local_38);
  return 0;
}
