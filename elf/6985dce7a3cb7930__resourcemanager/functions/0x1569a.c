// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 android::String8::String8、android::String8::setTo、operator_new__、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001569a
// 地址：0x1569a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001569a(int *param_1,int *param_2,undefined4 param_3,int param_4,uint param_5,
                  void *param_6)

{
  void *__dest;
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  android::String8::String8((String8 *)(param_1 + 1));
  android::String8::setTo((String8 *)(param_1 + 1));
  param_1[2] = param_4;
  param_1[4] = 0;
  if (param_5 != 0) {
    __dest = operator_new__(param_5);
    param_1[4] = (int)__dest;
    memcpy(__dest,param_6,param_5);
  }
  param_1[3] = param_5;
  return param_1;
}
