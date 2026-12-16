// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a84a4
// 地址：0xa84a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a84a4(int param_1,uint *param_2,int param_3,uint param_4)

{
  undefined2 *puVar1;
  uint *puVar3;
  uint *puVar2;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  uVar6 = param_4;
  if (0x1e < (int)param_4) {
    uVar6 = 0x1f;
  }
  if ((int)uVar6 < -0x1f) {
    uVar6 = 0xffffffe1;
  }
  if (0 < param_3) {
    puVar1 = (undefined2 *)(param_1 + -2);
    puVar2 = param_2;
    do {
      while( true ) {
        puVar3 = puVar2 + 1;
        uVar5 = *puVar2;
        iVar8 = LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f);
        puVar2 = puVar3;
        if (-1 < (int)param_4) break;
        if ((int)-uVar6 < 0x20 - iVar8) {
          uVar4 = (undefined2)(((int)uVar5 >> (-uVar6 & 0xff) & 0xfffffffeU) + 0x8000 >> 0x10);
        }
        else {
          uVar4 = 0;
        }
        puVar1 = puVar1 + 1;
        *puVar1 = uVar4;
        if (puVar3 == param_2 + param_3) {
          return;
        }
      }
      iVar7 = uVar5 << (uVar6 & 0xff);
      if ((int)uVar5 < 1) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x7fff;
      }
      if ((int)uVar6 < iVar8) {
        if (iVar7 < -0x7fffffff) {
          iVar7 = -0x7fffffff;
        }
        iVar8 = (iVar7 >> 1) + 0x4000;
        if (0x3ffffffe < iVar8) {
          iVar8 = 0x3fffffff;
        }
        uVar4 = (undefined2)((uint)(iVar8 << 1) >> 0x10);
      }
      puVar1 = puVar1 + 1;
      *puVar1 = uVar4;
    } while (puVar3 != param_2 + param_3);
  }
  return;
}
