// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001da758
// 地址：0x1da758
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001da758(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  int local_44;
  int local_40;

  iVar1 = (param_7 + -1) * 4;
  if (0 < param_5) {
    uVar6 = param_4 >> 1;
    if (0 < param_8) {
      puVar8 = param_3 + param_8;
      local_40 = 0;
      local_44 = param_1;
      do {
        puVar10 = param_3 + -(uVar6 + 1);
        puVar5 = (ushort *)(local_44 + -2);
        puVar3 = param_3;
        puVar7 = param_3 + uVar6 * 2;
        puVar9 = param_3 + uVar6;
        do {
          while( true ) {
            puVar4 = puVar3 + 1;
            puVar10 = puVar10 + 1;
            uVar2 = ((int)((uint)*puVar7 * (int)(char)(&DAT_00448a93)[iVar1] +
                          (uint)*puVar9 * (int)(char)(&DAT_00448a92)[iVar1] +
                          (uint)*puVar10 * (int)(char)(&DAT_00448a90)[iVar1] +
                          (uint)*puVar3 * (int)(char)(&DAT_00448a91)[iVar1]) >> 1) + 0x10 >> 5;
            puVar3 = puVar4;
            if ((uVar2 & 0xfffffe00) == 0) break;
            puVar5 = puVar5 + 1;
            *puVar5 = (ushort)((int)-uVar2 >> 0x1f) & 0x1ff;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
            if (puVar8 == puVar4) goto LAB_001da810;
          }
          puVar5 = puVar5 + 1;
          *puVar5 = (ushort)uVar2;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        } while (puVar8 != puVar4);
LAB_001da810:
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        puVar8 = (ushort *)((int)puVar8 + (param_4 & 0xfffffffe));
        local_40 = local_40 + 1;
        local_44 = local_44 + (param_2 & 0xfffffffe);
      } while (param_5 != local_40);
    }
  }
  return;
}
