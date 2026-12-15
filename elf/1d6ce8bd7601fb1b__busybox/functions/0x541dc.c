// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097016、FUN_00097228、FUN_00053ec0、FUN_00097056、FUN_0009eb1e，使用字符串 "wait for processor"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000541dc
// 地址：0x541dc
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000541dc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_34 [2];
  undefined2 local_2c [9];
  undefined2 local_1a;

  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00097016(1);
    while (iVar1 = FUN_00097228(*(undefined4 *)(param_1 + 0x20),DAT_000d9a80 + 0x18,0), iVar1 == -1)
    {
      FUN_00053ec0("wait for processor",*(undefined4 *)(param_1 + 8));
    }
    FUN_00097056(1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != -1) {
    while (iVar2 = FUN_0009eb1e(*(undefined4 *)(param_1 + 0x24)), iVar1 = DAT_000d9a80, iVar2 == -1)
    {
      FUN_00053ec0("change directory, want processor",*(undefined4 *)(param_1 + 8));
    }
    puVar7 = (undefined4 *)(param_1 + 0x38);
    if (*(char *)(DAT_000d9a80 + 0x19) != '\0') {
      FUN_000974ac("warning: %s: %s","processor failed, restart",*(undefined4 *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x52) = 0x74;
      FUN_0009f054(puVar7);
      *(undefined1 *)(param_1 + 0x52) = 0x75;
      FUN_00054090(param_1);
      while (iVar2 = FUN_0009eb1e(*(undefined4 *)(iVar1 + 0x10)), iVar2 == -1) {
        FUN_0001ac18();
      }
      return *(int *)(param_1 + 4) == 0;
    }
    puVar4 = local_34;
    *(undefined1 *)(param_1 + 0x52) = 0x74;
    puVar5 = puVar7;
    do {
      puVar6 = puVar5 + 2;
      uVar3 = puVar5[1];
      *puVar4 = *puVar5;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)(param_1 + 0x50));
    *(undefined2 *)puVar4 = *(undefined2 *)puVar6;
    local_1a = 0x73;
    while (iVar2 = FUN_0009cfa8(puVar7,local_34), iVar2 == -1) {
      FUN_00053ec0("rename processed",*(undefined4 *)(param_1 + 8));
    }
    while (iVar2 = FUN_0009c11a(local_34,0x1e4), iVar2 == -1) {
      FUN_00053ec0("set mode of processed",*(undefined4 *)(param_1 + 8));
    }
    *(undefined1 *)(param_1 + 0x52) = 0x75;
    iVar2 = FUN_0009f054(puVar7);
    if (iVar2 == -1) {
      FUN_000974ac("warning: can\'t unlink: %s/%s",*(undefined4 *)(param_1 + 8),puVar7);
    }
    while (iVar2 = FUN_0009cfa8("newstate","state"), iVar2 == -1) {
      FUN_00053ec0("rename state",*(undefined4 *)(param_1 + 8));
    }
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_000974ac("info: processed: %s/%s",*(undefined4 *)(param_1 + 8),local_34);
    }
    while (iVar2 = FUN_0009eb1e(*(undefined4 *)(iVar1 + 0x10)), iVar2 == -1) {
      FUN_0001ac18();
    }
  }
  return true;
}
