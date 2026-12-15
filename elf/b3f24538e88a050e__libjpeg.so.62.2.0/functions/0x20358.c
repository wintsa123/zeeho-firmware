// 功能：实现 jpeg_add_quant_table：设置、写入或发送数据；调用 jpeg_alloc_quant_table、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_add_quant_table
// 地址：0x20358
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_add_quant_table(int *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  bool bVar9;

  iVar8 = param_1[5];
  if (iVar8 != 100) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x14;
    puVar5[6] = iVar8;
    (*(code *)*puVar5)();
  }
  if (3 < param_2) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x1f;
    puVar5[6] = param_2;
    (*(code *)*puVar5)(param_1);
  }
  iVar8 = param_1[param_2 + 0x12];
  if (iVar8 == 0) {
    iVar8 = jpeg_alloc_quant_table(param_1);
    param_1[param_2 + 0x12] = iVar8;
  }
  piVar2 = (int *)(param_3 + -4);
  puVar7 = (undefined2 *)(iVar8 + -2);
  do {
    piVar2 = piVar2 + 1;
    uVar4 = 0xff;
    iVar3 = *piVar2 * param_4;
    if (iVar3 < 0x32) {
      uVar4 = 1;
    }
    else {
      bVar9 = param_5 == 0;
      iVar1 = 0;
      if (!bVar9) {
        iVar1 = iVar3 + -0x63cd;
      }
      if ((bVar9 || iVar3 == 0x63cd) || iVar1 < 0 != (!bVar9 && SBORROW4(iVar3,0x63cd))) {
        uVar6 = (iVar3 + 0x32U) / 100;
        if (0x7ffe < uVar6) {
          uVar6 = 0x7fff;
        }
        uVar4 = (undefined2)uVar6;
      }
    }
    puVar7 = puVar7 + 1;
    *puVar7 = uVar4;
  } while ((int *)(param_3 + 0xfc) != piVar2);
  *(undefined4 *)(iVar8 + 0x80) = 0;
  return;
}
