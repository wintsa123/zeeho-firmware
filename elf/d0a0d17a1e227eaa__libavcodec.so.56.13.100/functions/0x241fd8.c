// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002420a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00241fd8
// 地址：0x241fd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00241fd8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined1 local_bc [12];
  short local_b0 [70];

  uVar6 = *(uint *)(param_1 + 0x1310);
  (**(code **)(param_1 + 0xb80))(local_b0);
  iVar2 = (**(code **)(param_1 + 0x1814))
                    (param_1,local_b0,0,*(undefined4 *)(param_1 + 0x788),local_bc);
  *(int *)(param_1 + 0x10) = iVar2;
  bVar12 = *(int *)(param_1 + 0x10b8) == 0;
  if (bVar12) {
    iVar11 = *(int *)(param_1 + 0x131c);
    iVar8 = *(int *)(param_1 + 0x1320);
    uVar3 = 0;
  }
  else {
    iVar11 = *(int *)(param_1 + 0x1314);
    iVar8 = *(int *)(param_1 + 0x1318);
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x1324) + (int)local_b0[0] + 0x100);
  }
  uVar10 = (uint)!bVar12;
  if ((int)uVar10 <= iVar2) {
    if ((int)uVar10 < iVar2) {
      pbVar5 = (byte *)(uVar10 + 0xcb + param_1);
      pbVar7 = (byte *)(param_1 + 0xcb + iVar2);
      iVar4 = 0;
      do {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          iVar9 = (int)local_b0[*pbVar5];
          uVar10 = iVar9 + 0x40;
          if (iVar9 != 0) break;
          iVar4 = iVar4 + 1;
          if (pbVar7 == pbVar5) goto LAB_002420a4;
        }
        uVar1 = uVar6;
        if ((uVar10 & 0xffffff80) == 0) {
          uVar1 = (uint)*(byte *)(iVar11 + iVar4 * 0x80 + uVar10);
        }
        iVar4 = 0;
        uVar3 = uVar3 + uVar1;
      } while (pbVar7 != pbVar5);
    }
    else {
      iVar4 = 0;
    }
LAB_002420a4:
    uVar10 = (int)local_b0[*(byte *)(param_1 + 0xcc + iVar2)] + 0x40;
    if ((uVar10 & 0xffffff80) == 0) {
      uVar3 = uVar3 + *(byte *)(iVar8 + iVar4 * 0x80 + uVar10);
    }
    else {
      uVar3 = uVar3 + uVar6;
    }
  }
  return uVar3;
}
