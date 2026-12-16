// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019698、FUN_00020bbc、FUN_00014750、FUN_000194b8、android::String8::String8，使用字符串 "checkResourceRole fail,arbiter not found"，并访问全局量 LAB_000201f8，根据条件分支处理。
// 名称：FUN_000201a4
// 地址：0x201a4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_000201a4(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  int local_20;
  int *local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if (*param_2 == 2) {
    FUN_00019698((String8 *)&local_1c,*(undefined4 *)(param_1 + 0x70));
    bVar3 = local_1c != (int *)0x0;
    if (!bVar3) {
      FUN_00020bbc(*(undefined4 *)(param_1 + 4),"checkResourceRole fail,arbiter not found");
    }
    FUN_00014750((String8 *)&local_1c);
    return bVar3;
  }
  if (*param_2 != 1) {
    FUN_00020bbc(*(undefined4 *)(param_1 + 4),"checkResourceRole fail,invaild role type",param_2);
    return false;
  }
  FUN_000194b8(&local_20,*(undefined4 *)(param_1 + 0x70));
  if (local_20 == 0) {
    pcVar2 = "checkResourceRole fail,holder not found";
  }
  else {
    android::String8::String8((String8 *)&local_1c,(String8 *)(local_20 + 0x14));
    iVar1 = FUN_0001ec20(local_1c,*(undefined4 *)(param_1 + 4));
    android::String8::~String8((String8 *)&local_1c);
    if (iVar1 == 0) {
      bVar3 = true;
      goto LAB_000201f8;
    }
    pcVar2 = "checkResourceRole fail,holder associate mismatch";
  }
  FUN_00020bbc(*(undefined4 *)(param_1 + 4),pcVar2);
  bVar3 = false;
LAB_000201f8:
  FUN_00014974(&local_20);
  return bVar3;
}
