// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aaac、FUN_0001aad4、FUN_0001b504、FUN_00022ba0、FUN_0001b3e8，操作全局量 LAB_0001b5ac、LAB_0001b57c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b52a
// 地址：0x1b52a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b52a(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int local_28;
  undefined1 auStack_24 [4];
  int local_20;
  undefined1 auStack_1c [8];

  if (*param_2 != 2) {
    return 0;
  }
  local_28 = param_2[5];
  FUN_0001aaac(auStack_24,param_2 + 6);
  if (local_28 == 0) goto LAB_0001b5ac;
  FUN_0001aad4(&local_20,&local_28);
  if (*(int *)(local_20 + 0xc) == 2) {
    FUN_0001b504(*(int *)(param_1 + 4) + 0xa0,&local_20);
LAB_0001b57c:
    FUN_00022ba0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + 0x34);
  }
  else {
    if (*(int *)(local_20 + 0xc) == 1) {
      uVar2 = *(uint *)(local_20 + 4);
      if (uVar2 < 2) {
        iVar1 = *(int *)(param_1 + 4) + 0x7c;
      }
      else if (uVar2 == 2) {
        iVar1 = *(int *)(param_1 + 4) + 0x84;
      }
      else {
        if (uVar2 != 3) goto LAB_0001b5a0;
        iVar1 = *(int *)(param_1 + 4) + 0x8c;
      }
      FUN_0001b3e8(iVar1,&local_20);
      goto LAB_0001b57c;
    }
LAB_0001b5a0:
    FUN_000224f4(local_20 + 0x1c);
  }
  FUN_0001ab9c(auStack_1c);
LAB_0001b5ac:
  FUN_0001ab9c(auStack_24);
  return 1;
}
