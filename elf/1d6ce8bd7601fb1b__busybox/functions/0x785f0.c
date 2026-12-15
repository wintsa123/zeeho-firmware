// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dd94、FUN_00075b18、FUN_0008a950、FUN_00097222、FUN_0009bea8，操作全局量 DAT_000d9a80、DAT_000a6b57，根据条件分支处理，包含循环遍历。
// 名称：FUN_000785f0
// 地址：0x785f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_000785f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 uStack_1a;

  iVar1 = DAT_000d9a80;
  local_28 = 0;
  local_20 = *(undefined4 *)(DAT_000d9a80 + 4);
  iVar5 = DAT_000d9a80 + 0x148;
  _local_24 = CONCAT22((short)((uint)param_2 >> 0x10),1);
  _local_1c = CONCAT22((short)((uint)param_4 >> 0x10),1);
  while( true ) {
    FUN_0009dd94(*(undefined4 *)(iVar1 + 4),0,iVar5);
    iVar2 = FUN_00075b18();
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else if (*(int *)(iVar1 + 0x28) < 1) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    if (-1 < *(int *)(iVar1 + 0xc)) {
      FUN_0008a950(&DAT_000a6b57,*(int *)(iVar1 + 0x1c) + 2,*(int *)(iVar1 + 0xc) + 1);
    }
    FUN_00097222();
    if (*(char *)(iVar1 + 0x184) == '\0') {
      do {
        iVar3 = FUN_0009bea8(&local_28 + iVar2 * 2,2 - iVar2,0xffffffff);
        if (*(int *)(iVar1 + 0x24) != 0) {
          return 0x5c;
        }
      } while (iVar3 == 0);
    }
    uVar6 = FUN_0001c784(*(undefined4 *)(iVar1 + 4),iVar1 + 0x184,0xfffffffe);
    if ((int)uVar6 != -1) goto LAB_00078698;
    piVar4 = (int *)FUN_000986b4();
    if (*piVar4 != 0xb) break;
    FUN_0007800c();
    FUN_00078564();
  }
  FUN_000782fc(0);
LAB_00078698:
  FUN_00077cc4();
  return uVar6;
}
