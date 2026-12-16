// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e9cac
// 地址：0x1e9cac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e9cac(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;

  if ((0 < param_4) && (0 < param_3)) {
    puVar5 = (undefined1 *)(param_1 + param_3 + -1);
    iVar6 = 0;
    do {
      puVar2 = (undefined1 *)(param_1 + -1);
      do {
        uVar3 = param_5[2];
        uVar4 = *(uint *)(*param_5 + (uVar3 >> 3));
        uVar1 = param_5[4];
        if (uVar3 + param_6 <= (uint)param_5[4]) {
          uVar1 = uVar3 + param_6;
        }
        param_5[2] = uVar1;
        puVar2 = puVar2 + 1;
        *puVar2 = (char)((((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                            (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar3 & 7)) >>
                         (0x20U - param_6 & 0xff)) << (8U - param_6 & 0xff));
      } while (puVar5 != puVar2);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + param_2;
      puVar5 = puVar5 + param_2;
    } while (param_4 != iVar6);
  }
  return;
}
