// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::defaultServiceManager、operator_new、FUN_0001a838、android::RefBase::incStrong、android::String16::String16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000194a0
// 地址：0x194a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000194a0(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uStack_28;
  int *local_24;

  uStack_28 = param_3;
  local_24 = param_4;
  android::defaultServiceManager();
  piVar1 = operator_new(0xcc);
  FUN_0001a838(piVar1,param_4,param_3);
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  pcVar2 = *(code **)(*param_1 + 0x18);
  android::String16::String16((String16 *)&uStack_28,(char *)*param_2);
  local_24 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  (*pcVar2)(param_1,(String16 *)&uStack_28,&local_24,0);
  if (local_24 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  android::String16::~String16((String16 *)&uStack_28);
  if ((char)param_1[1] == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_000193b4(param_1);
  }
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (param_1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*param_1 + -0xc) + (int)param_1));
  }
  return 0;
}
