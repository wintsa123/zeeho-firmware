// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b78f2、FUN_418b795c、FUN_418b5866，操作全局量 LAB_418b7ab0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b7a8c
// 地址：0x418b7a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b7a8c(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined1 auStack_30 [32];

  FUN_418b78f2(auStack_30);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_418b7ab0;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_418b795c(param_1,puVar5[1],uVar3,uVar4);
LAB_418b7ab0:
  iVar2 = *param_1;
  FUN_418b78f2(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 0x20,auStack_30);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_418b5866(auStack_30);
  return;
}
