// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、strcmp、operator_new、android::RefBase::incStrong、FUN_0001aaac，使用字符串 "sendAction"，并访问全局量 PTR_FUN_00019f70_1_0003e3f8，根据条件分支处理。
// 名称：FUN_0001b27c
// 地址：0x1b27c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001b27c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *__s2;
  char *__s1;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  FUN_000145a8(auStack_2c,*(undefined4 *)(*(int *)(param_1 + 0xbc) + 4),"sendAction",1);
  __s1 = (char *)*param_3;
  __s2 = *(char **)(*(int *)(param_1 + 0xbc) + 4);
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 == 0) {
    puVar2 = operator_new(0xc);
    *puVar2 = &PTR_FUN_00019f70_1_0003e3f8;
    puVar2[1] = param_1;
    piVar3 = (int *)*param_2;
    puVar2[2] = piVar3;
    if (piVar3 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    local_38 = (undefined4 *)0x0;
    local_38 = operator_new(0x10);
    local_38[1] = 1;
    local_38[2] = 1;
    local_38[3] = puVar2;
    *local_38 = &PTR_LAB_00019c5e_1_0003e680;
    local_34 = puVar2;
    FUN_0001aaac(auStack_30,&local_38);
    FUN_00022020(param_1 + 0x14,&local_34);
    FUN_0001ab9c(auStack_30);
    FUN_0001ab9c(&local_38);
  }
  else {
    FUN_00020bbc(__s2,"send action fail,mismatch.[%s][%s]",__s2,__s1);
  }
  FUN_00014600(auStack_2c);
  return;
}
