// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x24c、0x29c。
// 名称：FUN_00025254
// 地址：0x25254
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_00025254(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if ((*(uint *)(param_1 + 600) < 0x8000) && (uVar6 = *(uint *)(param_1 + 0x24c), uVar6 < 0x8000)) {
    if (*(char *)(param_1 + 0x29c) == '\0') {
      iVar1 = *(uint *)(param_1 + 600) * uVar6 + uVar6;
    }
    else {
      uVar7 = (uint)*(byte *)(param_1 + 0x2a2);
      iVar5 = 7;
      iVar1 = 0;
      uVar2 = 0;
      while( true ) {
        uVar4 = uVar2 + 1;
        uVar8 = (uVar2 & 1) << (3U - ((int)uVar4 >> 1) & 0xff) & 7;
        iVar5 = iVar5 - uVar8;
        if (1 < uVar2) {
          uVar8 = 8 - uVar4;
        }
        if (uVar2 < 2) {
          uVar8 = 3;
        }
        else {
          uVar8 = (int)uVar8 >> 1;
        }
        uVar8 = (uint)(iVar5 + *(int *)(param_1 + 0x248)) >> (uVar8 & 0xff);
        if (uVar8 != 0) {
          if (uVar7 < 8) {
            uVar8 = uVar7 * uVar8;
          }
          if (7 < uVar7) {
            uVar8 = uVar8 * (*(byte *)(param_1 + 0x2a2) >> 3);
          }
          if (uVar7 < 8) {
            uVar8 = uVar8 + 7 >> 3;
          }
          if (uVar2 < 3) {
            iVar5 = 7;
            uVar3 = uVar2;
          }
          else {
            iVar5 = (1 << ((int)(9 - uVar4) >> 1 & 0xffU)) + -1;
            uVar3 = 9 - uVar4;
          }
          if (uVar2 < 3) {
            uVar3 = 3;
          }
          else {
            uVar3 = (int)uVar3 >> 1;
          }
          iVar1 = (uVar8 + 1) *
                  ((iVar5 - ((uVar2 & 1 ^ 1) << (3U - ((int)uVar2 >> 1) & 0xff) & 7)) + uVar6 >>
                  (uVar3 & 0xff)) + iVar1;
        }
        if (uVar4 == 7) break;
        uVar2 = uVar4;
        if (uVar4 == 1) {
          iVar5 = 7;
        }
        else {
          iVar5 = (1 << ((int)(7 - uVar4) >> 1 & 0xffU)) + -1;
        }
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
