// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d07a，使用字符串 "%lx:%lx:%lx:%lx%n"，并访问全局量 LAB_0002f38c，根据条件分支处理。
// 名称：FUN_0002f368
// 地址：0x2f368
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0002f368(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;

  puVar7 = &local_30;
  puVar6 = &local_2c;
  piVar8 = &local_1c;
  iVar2 = FUN_0009d07a(param_1,"%lx:%lx:%lx:%lx%n",&local_24,&local_28,puVar6,puVar7,&local_1c);
  if (iVar2 == 4) {
    *param_2 = local_24;
    pcVar3 = (char *)(param_1 + local_1c);
    param_2[1] = local_28;
    param_2[2] = local_2c;
    param_2[3] = local_30;
    puVar4 = (undefined1 *)((int)param_2 + 0x11);
    do {
      iVar2 = FUN_0009d07a(pcVar3,":%x%n",local_20,&local_1c,puVar6,puVar7,piVar8);
      if (iVar2 != 1) goto LAB_0002f38c;
      puVar5 = puVar4 + 1;
      *puVar4 = local_20[0];
      pcVar3 = pcVar3 + local_1c;
      puVar4 = puVar5;
    } while (puVar5 != (undefined1 *)((int)param_2 + 0x31));
    bVar1 = *pcVar3 == '\0';
  }
  else {
LAB_0002f38c:
    bVar1 = false;
  }
  return bVar1;
}
