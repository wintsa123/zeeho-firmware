// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00097332、FUN_000911d4、FUN_000902b2、FUN_000913a0，使用字符串 "{%.*s}"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005cee4
// 地址：0x5cee4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005cee4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_3c [24];

  DAT_000d9a80 = FUN_000976be(0x1c);
  uVar2 = FUN_00097332(0);
  iVar1 = DAT_000d9a80;
  *(undefined4 *)(DAT_000d9a80 + 4) = uVar2;
  FUN_000911d4(param_2,&DAT_000b238d);
  pbVar3 = *(byte **)(param_2 + DAT_000d91f4 * 4);
  iVar4 = 0;
  if (pbVar3 != (byte *)0x0) {
    if (*pbVar3 - 0x30 < 10) {
      iVar4 = 0;
      uVar2 = FUN_000902b2();
      goto LAB_0005cf26;
    }
    iVar4 = FUN_000913a0();
  }
  uVar2 = 1;
LAB_0005cf26:
  uVar6 = 0;
  iVar5 = 0;
  while (iVar5 = FUN_0001cd28(iVar5,0x400033), iVar5 != 0) {
    iVar7 = *(int *)(iVar5 + 0x2c);
    uVar8 = *(undefined4 *)(iVar5 + 0x3c);
    if (iVar7 == *(int *)(iVar5 + 0x14)) {
      FUN_0005b760(iVar5 + 0x94,iVar7,*(undefined4 *)(iVar5 + 0x30),uVar8);
      uVar6 = *(undefined4 *)(iVar5 + 0x2c);
    }
    else {
      FUN_0009d060(auStack_3c,"{%.*s}",0x10,iVar5 + 0x94);
      FUN_0005b760(auStack_3c,iVar7,uVar6,uVar8);
    }
  }
  if (iVar4 == 0) {
    uVar2 = FUN_000594f4(uVar2);
    FUN_0005cc50(uVar2,0,1,1,1,0);
  }
  else {
    uVar2 = FUN_000594f4(1);
    FUN_0005ce98(uVar2,iVar4);
    if (*(int *)(iVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("no processes found");
    }
  }
  return 0;
}
