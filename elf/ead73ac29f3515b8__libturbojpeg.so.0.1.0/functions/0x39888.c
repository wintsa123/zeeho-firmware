// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e700，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039888
// 地址：0x39888
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00039888(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *puVar12;
  int iVar13;
  bool bVar14;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int *local_34;
  int local_2c;

  iVar3 = *(int *)(param_1 + 0x1cc);
  bVar14 = *(int *)(param_1 + 0x58) != 1;
  if (bVar14) {
    local_3c = 0;
    uVar4 = 0x100;
  }
  else {
    local_3c = 0x1fe;
    uVar4 = 0x2fe;
  }
  pcVar8 = *(code **)(*(int *)(param_1 + 4) + 8);
  *(uint *)(iVar3 + 0x1c) = (uint)!bVar14;
  iVar2 = (*pcVar8)(param_1,1,uVar4,*(undefined4 *)(param_1 + 0x78));
  iVar6 = *(int *)(param_1 + 0x78);
  *(int *)(iVar3 + 0x18) = iVar2;
  if (0 < iVar6) {
    local_40 = *(undefined4 *)(iVar3 + 0x14);
    local_44 = 0;
    local_34 = (int *)(iVar3 + 0x20);
    while( true ) {
      iVar6 = *local_34;
      local_40 = FUN_0004e700(local_40,iVar6);
      if (local_3c == 0) {
        puVar12 = *(undefined1 **)(iVar2 + local_44 * 4);
      }
      else {
        puVar12 = (undefined1 *)(*(int *)(iVar2 + local_44 * 4) + 0xff);
        *(undefined1 **)(iVar2 + local_44 * 4) = puVar12;
      }
      local_2c = 0;
      iVar13 = (iVar6 + -1) * 2;
      iVar10 = 0;
      pcVar11 = puVar12 + -1;
      iVar2 = FUN_0004e700(iVar6 + 0xfe,iVar13);
      do {
        if (iVar2 < iVar10) {
          iVar9 = ((local_2c + 1) * 2 + 1) * 0xff + iVar6 + -1;
          iVar1 = local_2c + 1;
          do {
            local_2c = iVar1;
            iVar2 = FUN_0004e700(iVar9,iVar13);
            iVar9 = iVar9 + 0x1fe;
            iVar1 = local_2c + 1;
          } while (iVar2 < iVar10);
        }
        iVar10 = iVar10 + 1;
        pcVar11 = pcVar11 + 1;
        *pcVar11 = (char)local_2c * (char)local_40;
      } while (iVar10 != 0x100);
      if (local_3c != 0) {
        puVar5 = puVar12 + 0xff;
        puVar7 = puVar12;
        do {
          puVar7 = puVar7 + -1;
          *puVar7 = *puVar12;
          puVar5 = puVar5 + 1;
          *puVar5 = puVar12[0xff];
        } while (puVar12 + -0xff != puVar7);
      }
      local_44 = local_44 + 1;
      if (*(int *)(param_1 + 0x78) <= local_44) break;
      iVar2 = *(int *)(iVar3 + 0x18);
      local_34 = local_34 + 1;
    }
  }
  return;
}
