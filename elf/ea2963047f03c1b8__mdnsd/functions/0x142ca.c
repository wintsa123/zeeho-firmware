// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000142b8、FUN_00034170、FUN_0003cd9c、FUN_00011c1e，使用字符串 "SendARP: No interface with InterfaceID %p fou…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000142ca
// 地址：0x142ca
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000142ca(int param_1,undefined1 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int extraout_r2;
  undefined1 *puVar5;
  undefined4 uVar6;

  uVar6 = *(undefined4 *)(param_3 + 0x1c);
  iVar1 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178),uVar6,param_4,param_7,param_1,param_7,
                       param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_00034170(param_3 + 4,*(int *)(param_3 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"SendARP: No interface with InterfaceID %p found %s",uVar6,uVar2);
    return;
  }
  puVar3 = (undefined1 *)(param_7 + -1);
  puVar4 = (undefined1 *)(param_1 + 0x5cef);
  do {
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar3;
  } while (puVar3 != (undefined1 *)(param_7 + 5));
  puVar3 = (undefined1 *)(param_1 + 0x5cf6);
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = *(undefined1 *)(iVar1 + 0x15ac);
    puVar3 = puVar4;
  } while (puVar4 != (undefined1 *)(param_1 + 0x5cfc));
  *(undefined1 *)(param_1 + 0x5cfc) = 8;
  *(undefined1 *)(param_1 + 0x5cfd) = 6;
  *(undefined1 *)(param_1 + 0x5cfe) = 0;
  *(undefined1 *)(param_1 + 0x5cff) = 1;
  *(undefined1 *)(param_1 + 0x5d00) = 8;
  *(undefined1 *)(param_1 + 0x5d01) = 0;
  *(undefined1 *)(param_1 + 0x5d02) = 6;
  *(undefined1 *)(param_1 + 0x5d03) = 4;
  *(undefined1 *)(param_1 + 0x5d04) = 0;
  *(undefined1 *)(param_1 + 0x5d05) = param_2;
  puVar3 = (undefined1 *)(param_1 + 0x5d05);
  puVar4 = (undefined1 *)(iVar1 + 0x15ac);
  do {
    puVar5 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar4;
    puVar4 = puVar5;
  } while (puVar5 != (undefined1 *)(iVar1 + 0x15b2));
  puVar3 = (undefined1 *)(extraout_r2 + -1);
  puVar4 = (undefined1 *)(param_1 + 0x5d0b);
  do {
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar3;
  } while (puVar3 != (undefined1 *)(extraout_r2 + 3));
  puVar3 = (undefined1 *)(param_5 + -1);
  puVar4 = (undefined1 *)(param_1 + 0x5d0f);
  do {
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar3;
  } while (puVar3 != (undefined1 *)(param_5 + 5));
  puVar3 = (undefined1 *)(param_6 + -1);
  puVar4 = (undefined1 *)(param_1 + 0x5d15);
  do {
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar3;
  } while (puVar3 != (undefined1 *)(param_6 + 3));
  FUN_00011c1e(param_1 + 0x5cf0,param_1 + 0x5d1a,*(undefined4 *)(param_3 + 0x1c));
  return;
}
