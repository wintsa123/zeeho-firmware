// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_00019698、FUN_00017e30、android::String8::String8、FUN_0001dc18，使用字符串 "SResourceManager"，并访问全局量 LAB_00018e36，根据条件分支处理。
// 名称：FUN_00018d6c
// 地址：0x18d6c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00018d6c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  undefined1 auStack_34 [16];

  FUN_000145a8(auStack_34,"SResourceManager","shortTermUse",1);
  FUN_00019698(&local_40,param_1 + 4,param_2);
  if (local_40 == 0) {
    pcVar3 = "shortTermUse resource fail,resource role not found";
  }
  else {
    iVar1 = FUN_00017e30(local_40,param_3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_3 + 8);
      for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
        android::String8::String8
                  ((String8 *)&local_3c,(String8 *)(*(int *)(param_3 + 4) + iVar4 * 4));
        FUN_0001dc18(&local_38,param_1 + 0x60,(String8 *)&local_3c);
        if (local_38 == (int *)0x0) {
          FUN_00020bbc("SResourceManager","shortTermUse resource fail,resource not found:%s",
                       local_3c);
          FUN_00018370(&local_38);
          android::String8::~String8((String8 *)&local_3c);
          break;
        }
        iVar2 = (**(code **)(*local_38 + 8))(local_38,param_2,(String8 *)&local_3c);
        if (iVar2 == 0) {
          FUN_00020c10("SResourceManager","shortTermUse release fail !!");
        }
        FUN_00018370(&local_38);
        android::String8::~String8((String8 *)&local_3c);
      }
      goto LAB_00018e36;
    }
    pcVar3 = "shortTermUse resource fail,resource name list invaild";
  }
  FUN_00020bbc("SResourceManager",pcVar3);
LAB_00018e36:
  FUN_00014750(&local_40);
  FUN_00014600(auStack_34);
  return;
}
