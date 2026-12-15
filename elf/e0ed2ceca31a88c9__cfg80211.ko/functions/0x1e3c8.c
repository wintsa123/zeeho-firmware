// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_parse，操作全局量 DAT_0002d9ac，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001e3c8
// 地址：0x1e3c8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e3c8(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  int aiStack_2c [7];

  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x10c);
  if (iVar4 == 0) {
    puVar3 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x44);
    if (puVar3 != (ushort *)0x0) {
      iVar4 = nla_parse(auStack_30,7,puVar3 + 2,*puVar3 - 4,&DAT_0002d9ac);
      if (iVar4 != 0) {
switchD_0001e442_caseD_5:
        return 0xffffffea;
      }
      switch(param_2) {
      case 2:
      case 8:
        *(undefined4 *)(param_3 + 8) = 0x42;
        break;
      case 3:
      case 4:
      case 9:
        *(undefined4 *)(param_3 + 8) = 0x1e;
        break;
      default:
        goto switchD_0001e442_caseD_5;
      case 7:
        *(undefined4 *)(param_3 + 8) = 0x32;
      }
      uVar2 = 1;
      piVar1 = aiStack_2c;
      do {
        if ((*piVar1 != 0) &&
           (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 1 << (uVar2 & 0xff), uVar2 == 7))
        {
          return 0xffffffea;
        }
        uVar2 = uVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (uVar2 != 8);
    }
  }
  else {
    uVar2 = *(uint *)(iVar4 + 4);
    *(uint *)(param_3 + 8) = uVar2;
    *(uint *)(param_3 + 0xc) = *(uint *)(iVar4 + 8) & uVar2;
    if ((int)(uVar2 << 0x1f) < 0) {
      return 0xffffffea;
    }
  }
  return 0;
}
