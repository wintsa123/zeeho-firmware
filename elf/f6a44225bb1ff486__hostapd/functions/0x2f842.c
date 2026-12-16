// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2e4、0x2e8、0x2ec，返回处理结果。
// 名称：FUN_0002f842
// 地址：0x2f842
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f842(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = param_2;
  if (*(int *)(*(int *)(param_1 + 8) + 0x2e4) != 0) {
    *(undefined1 *)param_2 = 0x6b;
    bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x2e8);
    *(byte *)((int)param_2 + 2) = bVar1;
    if (*(int *)(*(int *)(param_1 + 8) + 0x2ec) != 0) {
      *(byte *)((int)param_2 + 2) = bVar1 | 0x10;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x2f0) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x20;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x2f4) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x40;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x2f8) != 0) {
      *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) | 0x80;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x2fc) == 0) {
      puVar2 = (undefined4 *)((int)param_2 + 3);
    }
    else {
      puVar2 = (undefined4 *)((int)param_2 + 5);
      *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(*(int *)(param_1 + 8) + 0x300);
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(*(int *)(param_1 + 8) + 0x301);
    }
    iVar4 = *(int *)(param_1 + 8);
    puVar3 = puVar2;
    if (((((*(char *)(iVar4 + 0x302) != '\0' || *(char *)(iVar4 + 0x303) != '\0') ||
          *(char *)(iVar4 + 0x304) != '\0') || *(char *)(iVar4 + 0x305) != '\0') ||
        *(char *)(iVar4 + 0x306) != '\0') || *(char *)(iVar4 + 0x307) != '\0') {
      puVar3 = (undefined4 *)((int)puVar2 + 6);
      *puVar2 = *(undefined4 *)(iVar4 + 0x302);
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(iVar4 + 0x306);
    }
    *(char *)((int)param_2 + 1) = ((char)puVar3 - ((char)param_2 + '\x01')) + -1;
  }
  return puVar3;
}
