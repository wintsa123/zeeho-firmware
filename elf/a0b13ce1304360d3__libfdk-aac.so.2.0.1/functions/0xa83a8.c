// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a83a8
// 地址：0xa83a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a83a8(uint *param_1,int param_2,uint param_3)

{
  uint *puVar2;
  uint *puVar1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (param_3 == 0) {
    return;
  }
  uVar6 = param_3;
  if (0x1e < (int)param_3) {
    uVar6 = 0x1f;
  }
  if ((int)uVar6 < -0x1f) {
    uVar6 = 0xffffffe1;
  }
  if (0 < param_2) {
    puVar1 = param_1;
    do {
      while( true ) {
        puVar2 = puVar1 + 1;
        uVar3 = *puVar1;
        iVar5 = LZCOUNT(uVar3 ^ (int)uVar3 >> 0x1f);
        if (-1 < (int)param_3) break;
        uVar3 = (int)uVar3 >> (-uVar6 & 0xff);
        if (0x20 - iVar5 <= (int)-uVar6) {
          uVar3 = 0;
        }
        *puVar1 = uVar3;
        puVar1 = puVar2;
        if (puVar2 == param_1 + param_2) {
          return;
        }
      }
      uVar4 = uVar3 << (uVar6 & 0xff);
      if ((int)uVar6 < iVar5) {
        if ((int)uVar4 < -0x7fffffff) {
          uVar4 = 0x80000001;
        }
      }
      else if ((int)uVar3 < 1) {
        uVar4 = 0x80000001;
      }
      else {
        uVar4 = 0x7fffffff;
      }
      *puVar1 = uVar4;
      puVar1 = puVar2;
    } while (puVar2 != param_1 + param_2);
  }
  return;
}
