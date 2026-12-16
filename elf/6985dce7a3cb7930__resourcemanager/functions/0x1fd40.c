// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_0001ec20、FUN_0001f01c、FUN_0001f128、android::String8::clear，使用字符串 "parentTake"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fd40
// 地址：0x1fd40
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fd40(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *local_30;
  undefined1 auStack_2c [16];

  FUN_000145a8(auStack_2c,*(undefined4 *)(param_1 + 4),"parentTake",1);
  if (*(char *)(param_1 + 200) == '\0') {
    *(undefined1 *)(param_1 + 200) = 1;
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(int *)(param_1 + 0x8c) != 0) {
        iVar1 = FUN_0001ec20(*(undefined4 *)(param_1 + 0x9c),*param_2);
        if (iVar1 != 0) {
          FUN_0001f01c(&local_30,param_1,(undefined4 *)(param_1 + 0x9c));
          (**(code **)(*local_30 + 8))(local_30,param_1 + 4,param_3);
          FUN_0001f128(&local_30);
        }
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
        android::String8::clear();
      }
    }
    else {
      (**(code **)**(undefined4 **)(param_1 + 0x74))
                (*(undefined4 **)(param_1 + 0x74),param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    }
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)**(undefined4 **)(param_1 + 0x74))(*(undefined4 **)(param_1 + 0x74),param_1 + 8);
    }
    iVar1 = FUN_0001ec30(param_1 + 0x80,param_3);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x2c) << 0x1b < 0) {
        FUN_0001f210(param_1,param_3);
      }
      FUN_0001f1b0(param_1,param_3);
    }
    FUN_0001fca0(param_1,param_3,param_2,0);
    *(undefined1 *)(param_1 + 200) = 0;
  }
  FUN_00014600(auStack_2c);
  return 1;
}
