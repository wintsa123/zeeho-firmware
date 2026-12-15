// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、android::String8::String8、android::SortedVectorImpl::add、android::String8::~String8、operator_new，使用字符串 "ArbitrationMachine"，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001476c
// 地址：0x1476c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4
FUN_0001476c(undefined4 *param_1,undefined4 *param_2,SortedVectorImpl *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  String8 aSStack_48 [4];
  undefined1 auStack_44 [12];
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_000145a8(auStack_44,"ArbitrationMachine","getArbitrationRight",1);
  iVar2 = *(int *)(param_3 + 8);
  for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
    android::String8::String8(aSStack_48,(String8 *)(*(int *)(param_3 + 4) + iVar3 * 4));
    android::String8::String8((String8 *)&local_38,aSStack_48);
    local_34 = *param_2;
    local_30 = param_2[1];
    local_2c = param_2[2];
    android::SortedVectorImpl::add(param_1 + 2);
    android::String8::~String8((String8 *)&local_38);
    android::String8::~String8(aSStack_48);
  }
  piVar1 = operator_new(0x44);
  FUN_00014478(piVar1,param_2);
  local_38 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  android::SortedVectorImpl::operator=((SortedVectorImpl *)(local_38 + 4),param_3);
  FUN_00019728(*param_1,param_2,(String8 *)&local_38);
  (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_2,param_4);
  FUN_00014750((String8 *)&local_38);
  FUN_00014600(auStack_44);
  return 1;
}
