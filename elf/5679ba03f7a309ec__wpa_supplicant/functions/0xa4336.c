// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000a42d4、FUN_000a4302、strlen、FUN_000a4248，操作全局量 LAB_000a4352，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4336
// 地址：0xa4336
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a4336(undefined4 param_1,int param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0x4fc);
  iVar4 = 0;
  puVar3 = (undefined2 *)0x0;
  while (iVar6 != iVar4) {
    if (puVar3 != (undefined2 *)0x0) goto LAB_000a4352;
    puVar5 = (undefined2 *)(iVar4 * 0x308 + *(int *)(param_2 + 0x4f8));
    iVar4 = iVar4 + 1;
    iVar2 = strcmp(param_3,(char *)((int)puVar5 + 0x107));
    if (iVar2 == 0) {
      puVar3 = puVar5;
    }
  }
  if (puVar3 == (undefined2 *)0x0) {
    return;
  }
LAB_000a4352:
  FUN_000a42d4(param_1,*puVar3);
  FUN_000a42d4(param_1,puVar3[1]);
  FUN_000a4302(param_1,puVar3 + 2,3);
  sVar1 = strlen((char *)((int)puVar3 + 7));
  FUN_000a4248(param_1,sVar1 & 0xff);
  FUN_000a431e(param_1,(char *)((int)puVar3 + 7));
  sVar1 = strlen((char *)((int)puVar3 + 0x107));
  FUN_000a4248(param_1,sVar1 & 0xff);
  FUN_000a431e(param_1,(char *)((int)puVar3 + 0x107));
  return;
}
