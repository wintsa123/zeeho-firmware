// 功能：实现 mtdev_put_event：设置、写入或发送数据；调用 mtdev_has_mt_event、FUN_00011330，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mtdev_put_event
// 地址：0x11a04
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_put_event(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;

  iVar13 = *(int *)(param_1 + 0x154);
  if (param_2[2] == 0) {
    uVar14 = *(uint *)(iVar13 + 0x402c);
    iVar8 = mtdev_has_mt_event(param_1,0x2f);
    if (iVar8 == 0) {
      FUN_00011330(iVar13,param_1,param_2);
      uVar11 = *(uint *)(iVar13 + 0x402c);
    }
    else {
      uVar15 = *(uint *)(iVar13 + 0x2024);
      uVar9 = *(uint *)(iVar13 + 0x2028);
      uVar11 = *(uint *)(iVar13 + 0x402c);
      if (uVar15 != uVar9) {
        puVar16 = (uint *)(iVar13 + 0x402c);
        uVar12 = uVar11;
        do {
          iVar8 = iVar13 + 0x2024 + uVar9 * 0x10;
          uVar9 = uVar9 + 1 & 0x1ff;
          uVar1 = *(uint *)(iVar8 + 8);
          uVar3 = *(uint *)(iVar8 + 0xc);
          uVar5 = *(uint *)(iVar8 + 0x10);
          uVar7 = *(uint *)(iVar8 + 0x14);
          *(uint *)(iVar13 + 0x2028) = uVar9;
          uVar11 = uVar12 + 1 & 0x1ff;
          puVar16[uVar12 * 4 + 2] = uVar1;
          puVar16[uVar12 * 4 + 3] = uVar3;
          puVar16[uVar12 * 4 + 4] = uVar5;
          puVar16[uVar12 * 4 + 5] = uVar7;
          *puVar16 = uVar11;
          uVar12 = uVar11;
        } while (uVar15 != uVar9);
      }
    }
    if (uVar14 != uVar11) {
      uVar2 = param_2[1];
      uVar4 = param_2[2];
      uVar6 = param_2[3];
      iVar8 = iVar13 + uVar11 * 0x10;
      *(undefined4 *)(iVar8 + 0x4034) = *param_2;
      *(undefined4 *)(iVar8 + 0x4038) = uVar2;
      *(undefined4 *)(iVar8 + 0x403c) = uVar4;
      *(undefined4 *)(iVar8 + 0x4040) = uVar6;
      *(uint *)(iVar13 + 0x402c) = uVar11 + 1 & 0x1ff;
      return;
    }
  }
  else {
    iVar10 = *(int *)(iVar13 + 0x2024);
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    iVar8 = iVar13 + iVar10 * 0x10;
    *(undefined4 *)(iVar8 + 0x202c) = *param_2;
    *(undefined4 *)(iVar8 + 0x2030) = uVar2;
    *(undefined4 *)(iVar8 + 0x2034) = uVar4;
    *(undefined4 *)(iVar8 + 0x2038) = uVar6;
    *(uint *)(iVar13 + 0x2024) = iVar10 + 1U & 0x1ff;
  }
  return;
}
