// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b0ec、FUN_00184b30，读写参数对象字段。
// 名称：FUN_00184d20
// 地址：0x184d20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00184d20(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint local_188;
  uint uStack_184;
  uint local_180;
  uint uStack_17c;
  uint local_178;
  uint uStack_174;
  uint local_170;
  uint uStack_16c;
  uint local_168;
  uint uStack_164;
  uint local_160;
  uint uStack_15c;
  uint local_158;
  uint uStack_154;
  uint local_150;
  uint uStack_14c;
  undefined1 auStack_148 [292];

  FUN_0017b0ec(&local_188,param_2 + param_3,8,param_3);
  FUN_00184b30(&local_168,auStack_148,param_2,8,param_3);
  piVar4 = (int *)((int)param_1 + param_3 * 2);
  uVar1 = (local_168 ^ local_188) >> 1 & 0x7fff7fff;
  *param_1 = (local_188 | local_168) - uVar1;
  param_1[1] = ((uStack_184 | uStack_164) - ((uStack_164 ^ uStack_184) >> 1 & 0x7fff7fff)) -
               (uint)((local_188 | local_168) < uVar1);
  uVar1 = (local_160 ^ local_180) >> 1 & 0x7fff7fff;
  uVar2 = (local_178 ^ local_158) >> 1 & 0x7fff7fff;
  uVar3 = (local_170 ^ local_150) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_160 | local_180) - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_15c | uStack_17c) - ((uStack_15c ^ uStack_17c) >> 1 & 0x7fff7fff)) -
       (uint)((local_160 | local_180) < uVar1);
  *piVar4 = (local_178 | local_158) - uVar2;
  piVar4[1] = ((uStack_174 | uStack_154) - ((uStack_174 ^ uStack_154) >> 1 & 0x7fff7fff)) -
              (uint)((local_178 | local_158) < uVar2);
  *(int *)(param_3 + (int)piVar4) = (local_170 | local_150) - uVar3;
  ((int *)(param_3 + (int)piVar4))[1] =
       ((uStack_16c | uStack_14c) - ((uStack_16c ^ uStack_14c) >> 1 & 0x7fff7fff)) -
       (uint)((local_170 | local_150) < uVar3);
  return;
}
