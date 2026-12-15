// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0003228c，操作全局量 DAT_0000000c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003231c
// 地址：0x3231c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003231c(undefined2 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  iVar8 = *(int *)(param_1 + 0x1a);
  iVar7 = *(int *)(param_1 + 0x1c);
  uVar5 = (uint)*(byte *)((int)param_1 + 5);
  puVar1 = param_1;
  puVar3 = (undefined2 *)(iVar7 + uVar5);
  if ((*(ushort *)(iVar8 + 0x16) & 4) != 0) {
    puVar1 = memset((undefined2 *)(iVar7 + uVar5),0,*(int *)(iVar8 + 0x24) - uVar5);
    puVar3 = puVar1;
  }
  *(char *)puVar3 = (char)param_2;
  bVar9 = (param_2 & 8) == 0;
  *(undefined4 *)(iVar7 + uVar5 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  if (bVar9) {
    puVar1 = (undefined2 *)&DAT_0000000c;
  }
  if (!bVar9) {
    puVar1 = (undefined2 *)0x8;
  }
  puVar6 = (undefined1 *)(uVar5 + (int)puVar1);
  *(char *)((int)puVar3 + 5) = (char)((uint)*(undefined4 *)(iVar8 + 0x24) >> 8);
  uVar2 = *(undefined4 *)(iVar8 + 0x24);
  *(char *)(puVar3 + 3) = (char)uVar2;
  iVar4 = *(int *)(iVar8 + 0x24) - (int)puVar6;
  param_1[8] = (short)iVar4;
  FUN_0003228c(param_1,param_2,uVar2,iVar4,param_4);
  uVar2 = *(undefined4 *)(iVar8 + 0x20);
  *(int *)(param_1 + 0x1e) = *(int *)(iVar8 + 0x24) + iVar7;
  param_1[7] = (short)puVar6;
  *(undefined1 **)(param_1 + 0x20) = puVar6 + iVar7;
  param_1[10] = (short)uVar2 + -1;
  param_1[9] = 0;
  *(uint *)(param_1 + 0x22) = (uint)*(byte *)(param_1 + 3) + iVar7;
  *param_1 = 1;
  return;
}
