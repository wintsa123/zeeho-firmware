// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00080d34、FUN_00098c02、FUN_000911d4、FUN_0007548c，使用字符串 "/lib/modules"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000756e4
// 地址：0x756e4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000756e4(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 local_1b4;
  undefined1 auStack_1b0 [130];
  undefined1 auStack_12e [266];

  puVar3 = (undefined4 *)FUN_000976be(0x24);
  DAT_000d9a80 = puVar3;
  uVar4 = FUN_000976be(0x10);
  pcVar2 = DAT_000d9a58;
  *puVar3 = uVar4;
  if ((*pcVar2 == 'd') || (*pcVar2 == 'm')) {
    FUN_00080d34("/lib/modules");
    FUN_00098c02(auStack_1b0);
    if (*DAT_000d9a58 == 'd') {
      FUN_000911d4(param_2,"naAeF:qru",0);
      puVar5 = *(undefined1 **)(param_2 + DAT_000d91f4 * 4);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = auStack_12e;
      }
      FUN_00080d34(puVar5);
      FUN_0007548c(&DAT_000aa770,0);
      return (uint)(puVar3[3] == 0);
    }
  }
  FUN_000911d4(param_2,&LAB_000b862a);
  iVar1 = DAT_000d91f4;
  if (*DAT_000d9a58 == 'm') {
    FUN_00080d34(auStack_12e);
  }
  piVar11 = (int *)(param_2 + iVar1 * 4);
  if (*DAT_000d9a58 == 'r') {
    DAT_000d9a98 = DAT_000d9a98 | 2;
  }
  else if ((DAT_000d9a98 & 2) == 0) {
    puVar5 = (undefined1 *)0x0;
    piVar12 = piVar11;
    while (piVar12 = piVar12 + 1, *piVar12 != 0) {
      puVar7 = &DAT_000a750b;
      if (puVar5 != (undefined1 *)0x0) {
        puVar7 = puVar5;
      }
      puVar7 = (undefined1 *)FUN_000974ee("%s \"%s\"",puVar7);
      FUN_0008603c(puVar5);
      *piVar12 = 0;
      puVar5 = puVar7;
    }
    goto LAB_00075788;
  }
  puVar5 = (undefined1 *)0x0;
LAB_00075788:
  if (*DAT_000d9a58 == 'i') {
    local_1b4 = 0x7fffffff;
    iVar6 = FUN_00035f68(*(undefined4 *)(param_2 + iVar1 * 4),&local_1b4);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t read \'%s\'",*(undefined4 *)(param_2 + iVar1 * 4));
    }
    puVar7 = &DAT_000a750b;
    if (puVar5 != (undefined1 *)0x0) {
      puVar7 = puVar5;
    }
    iVar6 = FUN_00098bba(0x80,iVar6,local_1b4,puVar7);
    uVar10 = 0;
    if (iVar6 != 0) {
      uVar9 = *(undefined4 *)(param_2 + iVar1 * 4);
      puVar3 = (undefined4 *)FUN_000986b4();
      uVar4 = FUN_00074f00(*puVar3);
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("can\'t insert \'%s\': %s",uVar9,uVar4);
    }
  }
  else {
    if (*DAT_000d9a58 != 'r') {
      FUN_00074e4c();
    }
    uVar10 = 0;
    do {
      uVar8 = FUN_0007548c(*piVar11,puVar5);
      piVar11 = piVar11 + 1;
      uVar10 = uVar10 | uVar8;
    } while (*piVar11 != 0);
  }
  return uVar10;
}
