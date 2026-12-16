// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x138。
// 名称：FUN_0002ff08
// 地址：0x2ff08
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002ff08(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined4 *local_40;
  undefined4 *local_38;
  int local_34;

  local_38 = (undefined4 *)*param_4;
  if (0 < *(int *)(param_1 + 0x138)) {
    local_34 = 0;
    do {
      pbVar3 = (byte *)*param_3;
      local_40 = local_38;
      bVar1 = false;
      pbVar6 = (byte *)param_3[-1];
      while( true ) {
        iVar4 = (short)(ushort)*pbVar3 * 3 + (uint)*pbVar6;
        iVar9 = (short)(ushort)pbVar3[1] * 3 + (uint)pbVar6[1];
        puVar8 = (undefined1 *)*local_40;
        puVar11 = puVar8 + 2;
        *puVar8 = (char)(iVar4 + 2U >> 2);
        puVar8[1] = (char)(iVar4 * 3 + iVar9 + 7 >> 4);
        iVar7 = *(int *)(param_2 + 0x28);
        iVar2 = iVar7 + -2;
        if (iVar2 != 0) {
          iVar5 = iVar4;
          puVar8 = puVar8 + 4;
          iVar4 = iVar9;
          pbVar10 = pbVar3 + 2;
          pbVar6 = pbVar6 + 2;
          while( true ) {
            iVar9 = (short)(ushort)*pbVar10 * 3 + (uint)*pbVar6;
            puVar8[-2] = (char)(iVar4 * 3 + iVar5 + 8 >> 4);
            puVar8[-1] = (char)(iVar4 * 3 + iVar9 + 7 >> 4);
            if (pbVar3 + iVar7 == pbVar10 + 1) break;
            iVar5 = iVar4;
            puVar8 = puVar8 + 2;
            iVar4 = iVar9;
            pbVar10 = pbVar10 + 1;
            pbVar6 = pbVar6 + 1;
          }
          puVar11 = puVar11 + iVar2 * 2;
        }
        puVar11[1] = (char)(iVar9 * 4 + 7 >> 4);
        *puVar11 = (char)(iVar4 + iVar9 * 3 + 8 >> 4);
        if (bVar1) break;
        pbVar3 = (byte *)*param_3;
        bVar1 = true;
        pbVar6 = (byte *)param_3[1];
        local_40 = local_40 + 1;
      }
      param_3 = param_3 + 1;
      local_34 = local_34 + 2;
      local_38 = local_38 + 2;
    } while (local_34 < *(int *)(param_1 + 0x138));
  }
  return;
}
