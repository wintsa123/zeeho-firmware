// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0006f30a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f240
// 地址：0x6f240
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0006f240(int param_1,int param_2,uint param_3,uint *param_4,undefined4 *param_5,int param_6
                 ,int param_7)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_44;
  uint local_38;

  if ((int)param_3 < 1) {
    uVar6 = 0;
    uVar2 = 0;
    uVar5 = 0;
    uVar9 = 0;
    uVar10 = 0;
    uVar8 = 0;
  }
  else {
    uVar5 = 0;
    uVar8 = 0;
    uVar10 = 0;
    uVar9 = 0;
    local_44 = 0;
    local_38 = 0;
    do {
      if (0 < param_2) {
        iVar1 = param_6;
        piVar7 = (int *)(param_1 + local_44 * 4);
        do {
          puVar3 = (uint *)*param_5;
          if (-1 < iVar1) {
            if (iVar1 < param_7) {
              puVar3 = puVar3 + iVar1;
            }
            else {
              puVar3 = puVar3 + param_7 + 0x3fffffff;
            }
          }
          uVar2 = *puVar3;
          iVar1 = iVar1 + 1;
          iVar4 = *piVar7 * (uVar2 >> 0x18);
          uVar8 = uVar8 + iVar4;
          uVar10 = uVar10 + (uVar2 & 0xff) * iVar4 + iVar4;
          uVar9 = uVar9 + ((uVar2 & 0xffff) >> 8) * iVar4 + iVar4;
          uVar5 = uVar5 + ((uVar2 & 0xffffff) >> 0x10) * iVar4 + iVar4;
          piVar7 = piVar7 + 1;
        } while (param_2 + param_6 != iVar1);
      }
      param_5 = param_5 + 1;
      local_44 = local_44 + param_2;
      local_38 = local_38 + 1;
    } while (param_3 != local_38);
    if (uVar5 >> 0x18 == 0xff) {
      uVar5 = 0xff0000;
    }
    else {
      uVar5 = (uVar5 + 0x800000 >> 0x18) << 0x10;
    }
    param_3 = 0;
    uVar2 = uVar10 >> 0x18;
    uVar6 = uVar8 >> 0x10;
    if (uVar9 >> 0x18 == 0xff) {
      uVar9 = 0xff00;
      goto LAB_0006f30a;
    }
  }
  uVar9 = (uVar9 + 0x800000 >> 0x18) << 8;
LAB_0006f30a:
  if (uVar2 != 0xff) {
    uVar2 = uVar10 + 0x800000 >> 0x18;
  }
  if (uVar6 != 0xff) {
    param_3 = uVar8 + 0x8000;
  }
  if (uVar6 != 0xff) {
    uVar6 = (param_3 >> 0x10) << 0x18;
  }
  else {
    uVar6 = 0xff000000;
  }
  *param_4 = uVar6 | uVar9 | uVar5 | uVar2;
  return;
}
