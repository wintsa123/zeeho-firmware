// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a47c、FUN_00009138、FUN_0000d398、FUN_0000d254、FUN_00008f78，使用字符串 "/dev/socket/logdw"，并访问全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_00009268
// 地址：0x9268
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009268(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 local_84;
  undefined1 auStack_82 [110];
  undefined4 *local_14;

  puVar4 = &DAT_0003d7a8;
  local_14 = DAT_0003d7a8;
  while (puVar1 = (undefined4 *)FUN_0000a47c(1,0x80002,0), puVar1 == (undefined4 *)0xffffffff) {
    piVar2 = (int *)FUN_00009138();
    if (*piVar2 != 4) goto LAB_00009304;
  }
  if ((int)puVar1 < 0) goto LAB_000092ee;
  iVar3 = FUN_0000d398(puVar1,4,0x800);
  if (iVar3 == -1) {
    FUN_0000d254(puVar1);
    puVar5 = (undefined4 *)0xffffffff;
    goto LAB_000092f2;
  }
  FUN_00008f78(&local_84,0,0x6e);
  local_84 = 1;
  FUN_0000d56a(auStack_82,"/dev/socket/logdw",0x6c);
  do {
    iVar3 = FUN_0000dc7c(puVar1,&local_84,0x6e);
    if (iVar3 != -1) goto LAB_00009300;
    piVar2 = (int *)FUN_00009138();
  } while (*piVar2 == 4);
  do {
    FUN_0000d254(puVar1);
LAB_000092ee:
    puVar5 = (undefined4 *)0xffffffff;
LAB_000092f2:
    while( true ) {
      puVar1 = local_14;
      puVar4 = (undefined4 *)*puVar4;
      if (local_14 == puVar4) {
        return;
      }
      iVar3 = FUN_0000d1dc(puVar5);
LAB_00009300:
      if (iVar3 != 0) break;
LAB_00009304:
      puVar5 = puVar1;
    }
  } while( true );
}
