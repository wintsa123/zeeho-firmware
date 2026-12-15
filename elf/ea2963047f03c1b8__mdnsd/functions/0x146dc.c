// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000142b8、FUN_0003cd9c、FUN_00011c1e，使用字符串 "SendARP: No interface with InterfaceID %p fou…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000146dc
// 地址：0x146dc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000146dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5)

{
  int extraout_r2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;

  uVar4 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178));
  if ((int)uVar4 == 0) {
    FUN_0003cd9c(0,"SendARP: No interface with InterfaceID %p found",(int)((ulonglong)uVar4 >> 0x20)
                 ,param_4);
    return;
  }
  puVar2 = (undefined1 *)(param_1 + 0x5cef);
  puVar1 = (undefined1 *)(extraout_r2 + -1);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar1 != (undefined1 *)(extraout_r2 + 5));
  puVar1 = (undefined1 *)(param_1 + 0x5cf6);
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = *(undefined1 *)((int)uVar4 + 0x15ac);
    puVar1 = puVar2;
  } while ((undefined1 *)(param_1 + 0x5cfc) != puVar2);
  *(undefined1 *)(param_1 + 0x5cfc) = 8;
  *(undefined1 *)(param_1 + 0x5cfd) = 0x42;
  puVar1 = (undefined1 *)(param_1 + 0x5cfe);
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = 0xff;
    puVar1 = puVar2;
  } while (puVar2 != (undefined1 *)(param_1 + 0x5d04));
  do {
    puVar3 = puVar2 + -1;
    puVar1 = (undefined1 *)(extraout_r2 + -1);
    do {
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar1;
    } while (puVar1 != (undefined1 *)(extraout_r2 + 5));
    puVar2 = puVar2 + 6;
  } while ((undefined1 *)(param_1 + 0x5d64) != puVar2);
  puVar1 = (undefined1 *)(param_4 + -1);
  puVar2 = (undefined1 *)(param_1 + 0x5d63);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar1 != (undefined1 *)(param_4 + 5));
  FUN_00011c1e(param_1 + 0x5cf0,param_1 + 0x5d6a,param_2);
  if (param_5 == '\0') {
    *(undefined4 *)(param_1 + 0x5cf0) = 0xffffffff;
    *(undefined2 *)(param_1 + 0x5cf4) = 0xffff;
    FUN_00011c1e(param_1 + 0x5cf0,param_1 + 0x5d6a,param_2,param_4);
    return;
  }
  return;
}
