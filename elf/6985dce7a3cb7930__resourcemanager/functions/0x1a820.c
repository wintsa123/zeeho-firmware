// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、strcmp、FUN_0001a630、FUN_0001a79c、FUN_0001a2dc，使用字符串 "resourceWorkItemCheck"，并访问全局量 LAB_0001a896，根据条件分支处理。
// 名称：FUN_0001a820
// 地址：0x1a820
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001a820(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *__s1;
  undefined1 auStack_2c [12];

  FUN_000145a8(auStack_2c,*(undefined4 *)(*(int *)(param_1 + 0xbc) + 4),"resourceWorkItemCheck",1);
  iVar6 = *param_2;
  iVar4 = *(int *)(param_1 + 0xbc);
  __s1 = *(char **)(iVar6 + 0x18);
  pcVar7 = *(char **)(iVar4 + 4);
  iVar1 = strcmp(__s1,pcVar7);
  if (iVar1 == 0) {
    iVar1 = FUN_0001a630(iVar4,iVar6 + 0xc);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xbc) + 4);
      pcVar7 = "resourceWorkItemCheck fail, invaild resource role";
    }
    else {
      iVar4 = *param_2;
      uVar3 = *(uint *)(iVar4 + 4);
      if (uVar3 != 2) {
        if (uVar3 < 3) {
          iVar1 = FUN_0001a79c(*(undefined4 *)(param_1 + 0xbc),iVar4 + 0xc);
          goto LAB_0001a896;
        }
        if (uVar3 == 3) {
          iVar5 = *(int *)(param_1 + 0xbc);
          iVar6 = FUN_0001a2dc(iVar5 + 0x14,iVar4 + 0xc);
          if (iVar6 == 0) goto LAB_0001a896;
          FUN_00020bbc(*(undefined4 *)(iVar5 + 4),
                       "resourceWorkItemCheck fail,invaild resource rolemBorrowedOwner:[%d][%d][%d]requester:[%d][%d][%d]"
                       ,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x14),
                       *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar4 + 0x14),
                       *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10));
        }
        goto LAB_0001a894;
      }
      iVar6 = *(int *)(param_1 + 0xbc);
      iVar4 = FUN_0001a2dc(iVar6 + 8,iVar4 + 0xc);
      if (iVar4 == 0) goto LAB_0001a896;
      uVar2 = *(undefined4 *)(iVar6 + 4);
      pcVar7 = "resourceWorkItemCheck fail,invaild resource role";
    }
    FUN_00020bbc(uVar2,pcVar7);
  }
  else {
    FUN_00020bbc(pcVar7,"resourceWorkItemCheck fail,mismatch.[%s][%s]",pcVar7,__s1);
  }
LAB_0001a894:
  iVar1 = 0;
LAB_0001a896:
  FUN_00014600(auStack_2c);
  return iVar1;
}
