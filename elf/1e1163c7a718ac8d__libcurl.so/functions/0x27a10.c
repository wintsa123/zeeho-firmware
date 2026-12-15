// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0、FUN_00026764、FUN_0003e650、FUN_000264f4、FUN_000279d0，使用字符串 "%s"，并访问全局量 LAB_00027a66，根据条件分支处理。
// 名称：FUN_00027a10
// 地址：0x27a10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00027a10(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;

  iVar7 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10c);
  if (param_3 < 0xf) {
    if (param_3 < 0xd) goto LAB_00027a66;
    puVar6 = *(undefined4 **)(param_1 + 0x4a0);
    if (param_2 == 0) goto LAB_00027a6e;
LAB_00027a2e:
    *(undefined4 *)(iVar7 + 0x2d0) = 0;
joined_r0x00027a34:
    if (puVar6 != (undefined4 *)0x0) {
LAB_00027a36:
      pcVar4 = (char *)*puVar6;
      cVar1 = *pcVar4;
      if (cVar1 == '*') {
        pcVar4 = pcVar4 + 1;
      }
      *(uint *)(iVar7 + 0x2d4) = (uint)(cVar1 == '*');
      iVar2 = FUN_0003cdc0(param_1,iVar7 + 0x248,"%s",pcVar4);
      if (iVar2 == 0) {
        *(char *)(*(int *)(param_1 + 0xc) + 0x2de) = (char)param_3;
        return 0;
      }
      return iVar2;
    }
  }
  else {
    if (param_3 == 0xf) {
      puVar6 = *(undefined4 **)(param_1 + 0x49c);
    }
    else {
LAB_00027a66:
      puVar6 = *(undefined4 **)(param_1 + 0x498);
    }
    if (param_2 != 0) goto LAB_00027a2e;
LAB_00027a6e:
    iVar3 = *(int *)(iVar7 + 0x2d0);
    iVar5 = iVar3 + 1;
    *(int *)(iVar7 + 0x2d0) = iVar5;
    if (puVar6 != (undefined4 *)0x0) {
      if (iVar5 < 1) goto LAB_00027a36;
      do {
        bVar8 = iVar3 == param_2;
        puVar6 = (undefined4 *)puVar6[1];
        param_2 = param_2 + 1;
        if (bVar8) goto joined_r0x00027a34;
      } while (puVar6 != (undefined4 *)0x0);
    }
  }
  if (param_3 == 0xe) {
    iVar2 = FUN_00026764(param_1,0);
    return iVar2;
  }
  if (param_3 == 0xf) {
    return 0;
  }
  if (param_3 == 0xd) {
    if (*(int *)(iVar2 + 8) != 0) {
      *(undefined1 *)(iVar7 + 0x2de) = 0;
      return 0;
    }
    if (*(int *)(iVar7 + 0x2c4) != -1 || *(int *)(iVar7 + 0x2c0) != -1) {
      FUN_0003e650(param_1);
      iVar2 = FUN_000264f4(param_1,extraout_r1,*(undefined4 *)(iVar7 + 0x2c0),
                           *(undefined4 *)(iVar7 + 0x2c4));
      return iVar2;
    }
    if (((int)((uint)*(byte *)(param_1 + 0x677) << 0x1d) < 0) ||
       ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x19) < 0)) {
      iVar2 = FUN_0003cdc0(param_1,iVar7 + 0x248,"RETR %s",*(undefined4 *)(iVar7 + 0x29c));
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x20;
        return 0;
      }
      return iVar2;
    }
    iVar2 = FUN_0003cdc0(param_1,iVar7 + 0x248,"SIZE %s",*(undefined4 *)(iVar7 + 0x29c));
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x18;
      return 0;
    }
    return iVar2;
  }
  if ((*(byte *)(iVar7 + 0x2e2) & 8) != 0) {
LAB_00027aea:
    iVar2 = FUN_000279d0(param_1);
    return iVar2;
  }
  *(uint *)(iVar7 + 0x2d4) = *(byte *)(iVar7 + 0x2e2) & 8;
  if ((*(char *)(iVar7 + 0x1b0) < '\0') && (*(int *)(iVar7 + 0x298) != 0)) {
    if ((*(int *)(iVar7 + 0x2c8) == 0) ||
       (pcVar4 = (char *)**(undefined4 **)(iVar7 + 0x2a0), *pcVar4 != '/')) {
      *(undefined4 *)(iVar7 + 0x2cc) = 0;
      iVar2 = FUN_0003cdc0(param_1,iVar7 + 0x248,"CWD %s",*(int *)(iVar7 + 0x298));
      goto joined_r0x00027ad4;
    }
  }
  else {
    if (*(int *)(iVar7 + 0x2c8) == 0) goto LAB_00027aea;
    pcVar4 = (char *)**(undefined4 **)(iVar7 + 0x2a0);
  }
  *(undefined4 *)(iVar7 + 0x2cc) = 1;
  iVar2 = FUN_0003cdc0(param_1,iVar7 + 0x248,"CWD %s",pcVar4);
joined_r0x00027ad4:
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x10;
  }
  return iVar2;
}
