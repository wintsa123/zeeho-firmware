// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_420684e0、LAB_42068510，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420684a8
// 地址：0x420684a8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int FUN_420684a8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = *(uint *)(param_1 + 0x24c);
  if (uVar6 < 0x8000 && *(uint *)(param_1 + 600) < 0x8000) {
    if (*(char *)(param_1 + 0x294) == '\0') {
      return *(uint *)(param_1 + 600) * uVar6 + uVar6;
    }
    bVar1 = *(byte *)(param_1 + 0x29a);
    iVar2 = 0;
    uVar4 = 0;
LAB_420684e0:
    do {
      if (uVar4 < 2) {
        uVar5 = (~(uVar4 << (3U - ((int)(uVar4 + 1) >> 1) & 0xff)) & 7) + *(int *)(param_1 + 0x248)
                >> 3;
        if (uVar5 == 0) {
          uVar4 = uVar4 + 1;
          goto LAB_420684e0;
        }
        uVar3 = uVar4;
LAB_42068510:
        if (bVar1 < 8) {
          uVar5 = bVar1 * uVar5 + 7 >> 3;
        }
        else {
          uVar5 = (bVar1 >> 3) * uVar5;
        }
        if (uVar4 < 3) {
          uVar7 = 3;
          uVar3 = ~((uVar3 ^ 1) << (3U - ((int)uVar4 >> 1) & 0xff)) & 7;
        }
        else {
          uVar7 = (int)(8 - uVar4) >> 1;
          uVar3 = ((1 << (uVar7 & 0xff)) + -1) - ((uVar3 ^ 1) << (3U - ((int)uVar4 >> 1) & 0xff));
        }
        iVar2 = (uVar5 + 1) * (uVar3 + uVar6 >> (uVar7 & 0xff)) + iVar2;
      }
      else {
        uVar5 = (int)(7 - uVar4) >> 1;
        uVar5 = (((1 << (uVar5 & 0xff)) + -1) -
                ((uVar4 & 1) << (3U - ((int)(uVar4 + 1) >> 1) & 0xff))) + *(int *)(param_1 + 0x248)
                >> (uVar5 & 0xff);
        uVar3 = uVar4 & 1;
        if (uVar5 != 0) goto LAB_42068510;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 7);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
