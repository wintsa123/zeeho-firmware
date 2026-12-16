// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001411a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014080
// 地址：0x14080
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_00014080(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 != 0) {
    uVar8 = param_1 - (param_3 >> 1);
    uVar7 = 20000000;
    uVar6 = (param_3 >> 1) + param_1;
    if (param_1 < 0x2aea541) {
      uVar7 = 2000000;
    }
    iVar2 = 0;
    iVar3 = param_2;
    do {
      while( true ) {
        uVar5 = *(uint *)(iVar3 + 0x14);
        uVar4 = param_1 - uVar5;
        if ((int)uVar4 < 0) {
          uVar4 = -uVar4;
        }
        if (uVar4 <= uVar7) {
          if (uVar8 < uVar5) goto joined_r0x00014112;
          uVar7 = *(uint *)(iVar3 + 0x18);
          goto joined_r0x0001410a;
        }
        uVar4 = param_1 - *(uint *)(iVar3 + 0x18);
        if ((int)uVar4 < 0) {
          uVar4 = -uVar4;
        }
        if ((uVar5 <= uVar8) && (uVar6 <= *(uint *)(iVar3 + 0x18))) break;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x1c;
        if (iVar2 == iVar1) {
          if (uVar7 < uVar4) {
            iVar1 = -0x22;
          }
          else {
            iVar1 = -0x16;
          }
          return iVar1;
        }
        if (uVar4 <= uVar7) {
          do {
            if (*(uint *)(iVar3 + 0x14) <= uVar8) {
              uVar7 = *(uint *)(iVar3 + 0x18);
joined_r0x0001410a:
              if (uVar6 <= uVar7) {
LAB_0001411a:
                return iVar2 * 0x1c + param_2 + 0x14;
              }
            }
joined_r0x00014112:
            iVar2 = iVar2 + 1;
            iVar3 = iVar3 + 0x1c;
            if (iVar1 == iVar2) {
              return -0x16;
            }
          } while( true );
        }
      }
      iVar3 = iVar3 + 0x1c;
      if (uVar4 <= uVar7) goto LAB_0001411a;
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar1);
  }
  return -0x22;
}
