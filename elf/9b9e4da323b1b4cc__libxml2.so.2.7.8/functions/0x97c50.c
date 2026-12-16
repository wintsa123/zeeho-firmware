// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00092830、xmlHashCreate、FUN_00092434、snprintf、xmlHashAddEntry，使用字符串 "create interleaves "，并访问全局量 LAB_00097c7e，根据条件分支处理。
// 名称：FUN_00097c50
// 地址：0x97c50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00097c50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_40 [36];

  puVar1 = (undefined4 *)FUN_00092830();
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0x13;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar2 = xmlHashCreate(10);
    *(int *)(param_1 + 0x38) = iVar2;
    if (iVar2 == 0) {
      FUN_00092434(param_1,"create interleaves\n");
      goto LAB_00097c7e;
    }
  }
  iVar2 = *(int *)(param_1 + 0x34);
  *(int *)(param_1 + 0x34) = iVar2 + 1;
  snprintf(acStack_40,0x20,"interleave%d",iVar2);
  iVar2 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x38),acStack_40,puVar1);
  if (iVar2 < 0) {
    FUN_000924bc(param_1,param_2,0x415,"Failed to add %s to hash table\n",acStack_40,0);
  }
LAB_00097c7e:
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 == 0) {
    FUN_000924bc(param_1,param_2,0x418,"Element interleave is empty\n",0,0);
  }
  else {
    iVar4 = 0;
    do {
      if (((*(int *)(iVar2 + 0x24) == 0) ||
          (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"element"), iVar3 == 0)) ||
         (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar3 == 0)) {
        iVar3 = FUN_000965fc(param_1,iVar2);
      }
      else {
        iVar3 = FUN_0009746c(param_1,iVar2);
      }
      if (iVar3 != 0) {
        *(undefined4 **)(iVar3 + 0x1c) = puVar1;
        if (iVar4 == 0) {
          puVar1[6] = iVar3;
        }
        else {
          *(int *)(iVar4 + 0x20) = iVar3;
        }
        iVar4 = iVar3;
      }
      iVar2 = *(int *)(iVar2 + 0x18);
    } while (iVar2 != 0);
  }
  return puVar1;
}
