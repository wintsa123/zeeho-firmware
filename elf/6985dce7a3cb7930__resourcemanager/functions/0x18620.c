// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_000194b8、FUN_00020bbc、android::String8::String8、FUN_0001dc18，使用字符串 "SResourceManager"，并访问全局量 LAB_0001869e，根据条件分支处理。
// 名称：FUN_00018620
// 地址：0x18620
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00018620(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_38;
  String8 aSStack_34 [4];
  int *local_30;
  undefined1 auStack_2c [16];

  FUN_000145a8(auStack_2c,"SResourceManager","unborrow",1);
  FUN_000194b8(&local_38,param_1 + 4,param_2);
  if (local_38 == 0) {
    FUN_00020bbc("SResourceManager","unborrow resource fail,resource role not found");
  }
  else {
    android::String8::String8(aSStack_34,(String8 *)(local_38 + 0x14));
    FUN_0001dc18(&local_30,param_1 + 0x60,aSStack_34);
    if (local_30 != (int *)0x0) {
      uVar1 = (**(code **)(*local_30 + 0xc))(local_30,param_2,aSStack_34);
      FUN_00018370(&local_30);
      android::String8::~String8(aSStack_34);
      goto LAB_0001869e;
    }
    FUN_00020bbc("SResourceManager","unborrow resource fail,resource not found");
    FUN_00018370(&local_30);
    android::String8::~String8(aSStack_34);
  }
  uVar1 = 0;
LAB_0001869e:
  FUN_00014974(&local_38);
  FUN_00014600(auStack_2c);
  return uVar1;
}
