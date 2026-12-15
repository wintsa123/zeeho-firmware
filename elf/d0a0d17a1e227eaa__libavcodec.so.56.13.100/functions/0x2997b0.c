// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x166e9、0x8000、0xffffff00。
// 名称：FUN_002997b0
// 地址：0x2997b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002997b0(undefined1 *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,uint param_11,uint param_12)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  undefined1 *local_38;
  int local_34;

  if ((0 < (int)param_12) && (0 < (int)param_11)) {
    uVar8 = 0;
    local_38 = param_1;
    local_34 = param_4;
    do {
      iVar7 = 0;
      uVar2 = 0;
      pbVar9 = (byte *)(local_34 + -1);
      puVar5 = local_38;
      do {
        pbVar9 = pbVar9 + 1;
        if (param_3 == *pbVar9) {
          iVar3 = *(byte *)(param_9 + iVar7) - 0x80;
          uVar1 = (uint)*(byte *)(param_6 + uVar2);
          iVar6 = *(byte *)(param_8 + iVar7) - 0x80;
          uVar4 = uVar1 + (iVar3 * 0x166e9 + 0x8000 >> 0x10);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          *puVar5 = (char)uVar4;
          uVar4 = uVar1 + (iVar6 * -0x581a + iVar3 * -0xb6d2 + 0x8000 >> 0x10);
          bVar10 = (uVar4 & 0xffffff00) != 0;
          if (bVar10) {
            uVar4 = -uVar4;
          }
          if (bVar10) {
            uVar4 = (int)uVar4 >> 0x1f;
          }
          puVar5[1] = (char)uVar4;
          uVar1 = uVar1 + (iVar6 * 0x1c5a2 + 0x8000 >> 0x10);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (int)-uVar1 >> 0x1f;
          }
          puVar5[2] = (char)uVar1;
        }
        uVar1 = uVar2 & 1;
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 3;
        iVar7 = iVar7 + uVar1;
      } while (param_11 != uVar2);
      local_34 = local_34 + param_5;
      uVar2 = uVar8 & 1;
      uVar8 = uVar8 + 1;
      local_38 = local_38 + param_2;
      iVar7 = param_10 * uVar2;
      param_6 = param_6 + param_7;
      param_8 = param_8 + iVar7;
      param_9 = param_9 + iVar7;
    } while (param_12 != uVar8);
  }
  return;
}
