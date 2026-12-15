// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 android::String8::String8、FUN_00023a6e、android::String8::~String8、FUN_00023a90、android::String8::setTo，使用字符串 "BasicOption"，并访问全局量 DAT_00043614，根据条件分支处理。
// 名称：FUN_00023c68
// 地址：0x23c68
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_00023c68(String8 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  char *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  String8 aSStack_d0 [4];
  String8 aSStack_cc [4];
  String8 aSStack_c8 [4];
  String8 aSStack_c4 [4];
  String8 aSStack_c0 [4];
  String8 aSStack_bc [4];
  String8 aSStack_b8 [4];
  String8 aSStack_b4 [4];
  String8 aSStack_b0 [4];
  String8 aSStack_ac [4];
  undefined4 local_a8;
  undefined1 auStack_a4 [128];

  android::String8::String8((String8 *)&local_f8,"BasicOption");
  android::String8::String8((String8 *)&local_a8,"FileSystem.");
  FUN_00023a6e((String8 *)&local_f4,(String8 *)&local_a8,param_4);
  android::String8::~String8((String8 *)&local_a8);
  FUN_00023a90((String8 *)&local_f0,(String8 *)&local_f4,".command");
  FUN_00023a90((String8 *)&local_ec,(String8 *)&local_f4,".type");
  FUN_00023a90((String8 *)&local_e8,(String8 *)&local_f4,".option");
  android::String8::String8((String8 *)&local_e4,"true");
  android::String8::String8((String8 *)&local_e0,"mount");
  android::String8::String8((String8 *)&local_a8,"-t ");
  FUN_00023a6e(&local_dc,(String8 *)&local_a8,param_4);
  android::String8::~String8((String8 *)&local_a8);
  android::String8::String8((String8 *)&local_d8,"");
  android::String8::String8((String8 *)&local_d4,DAT_00043614);
  FUN_00023a90((String8 *)&local_a8,param_2,"/");
  FUN_00023a6e(aSStack_d0,(String8 *)&local_a8,param_3);
  android::String8::~String8((String8 *)&local_a8);
  FUN_00023a90((String8 *)&local_a8,param_2 + 4,"/");
  FUN_00023a6e(aSStack_cc,(String8 *)&local_a8,param_3);
  android::String8::~String8((String8 *)&local_a8);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    android::String8::setTo((String8 *)&local_e4);
  }
  else {
    local_a8 = 0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar1,local_f4,(String8 *)&local_a8,0x80);
    android::String8::setTo((char *)&local_e4);
  }
  __android_log_print(3,"VolumeDetector","%s: %s\n",local_f4,local_e4);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    android::String8::setTo((String8 *)&local_e0);
  }
  else {
    local_a8 = 0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar1,local_f0,(String8 *)&local_a8,0x80);
    android::String8::setTo((char *)&local_e0);
  }
  __android_log_print(3,"VolumeDetector","%s: %s\n",local_f0,local_e0);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    android::String8::setTo((String8 *)&local_dc);
  }
  else {
    local_a8 = 0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar1,local_ec,(String8 *)&local_a8,0x80);
    android::String8::setTo((char *)&local_dc);
  }
  __android_log_print(3,"VolumeDetector","%s: %s\n",local_ec,local_dc);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    android::String8::setTo((String8 *)&local_d8);
  }
  else {
    local_a8 = 0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar1,local_e8,(String8 *)&local_a8,0x80);
    android::String8::setTo((char *)&local_d8);
  }
  __android_log_print(3,"VolumeDetector","%s: %s\n",local_e8,local_d8);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    android::String8::setTo((String8 *)&local_d4);
  }
  else {
    local_a8 = 0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar1,local_f8,(String8 *)&local_a8,0x80);
    android::String8::setTo((char *)&local_d4);
  }
  __android_log_print(3,"VolumeDetector","%s: %s\n",local_f8,local_d4);
  iVar1 = strcmp(local_e4,"false");
  if (iVar1 == 0) {
    android::String8::String8(param_1);
  }
  else {
    FUN_00023a90(aSStack_c8,&local_e0," ");
    FUN_00023a6e(aSStack_c4,aSStack_c8,(String8 *)&local_dc);
    FUN_00023a90(aSStack_c0,aSStack_c4," ");
    FUN_00023a6e(aSStack_bc,aSStack_c0,&local_d8);
    FUN_00023a90(aSStack_b8,aSStack_bc," ");
    FUN_00023a6e(aSStack_b4,aSStack_b8,&local_d4);
    FUN_00023a90(aSStack_b0,aSStack_b4," ");
    FUN_00023a6e(aSStack_ac,aSStack_b0,aSStack_d0);
    FUN_00023a90(&local_a8,aSStack_ac," ");
    FUN_00023a6e(param_1,&local_a8,aSStack_cc);
    android::String8::~String8((String8 *)&local_a8);
    android::String8::~String8(aSStack_ac);
    android::String8::~String8(aSStack_b0);
    android::String8::~String8(aSStack_b4);
    android::String8::~String8(aSStack_b8);
    android::String8::~String8(aSStack_bc);
    android::String8::~String8(aSStack_c0);
    android::String8::~String8(aSStack_c4);
    android::String8::~String8(aSStack_c8);
  }
  android::String8::~String8(aSStack_cc);
  android::String8::~String8(aSStack_d0);
  android::String8::~String8((String8 *)&local_d4);
  android::String8::~String8((String8 *)&local_d8);
  android::String8::~String8((String8 *)&local_dc);
  android::String8::~String8((String8 *)&local_e0);
  android::String8::~String8((String8 *)&local_e4);
  android::String8::~String8((String8 *)&local_e8);
  android::String8::~String8((String8 *)&local_ec);
  android::String8::~String8((String8 *)&local_f0);
  android::String8::~String8((String8 *)&local_f4);
  android::String8::~String8((String8 *)&local_f8);
  return param_1;
}
