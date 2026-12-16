// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002d44a、LAB_0002d3fa，根据条件分支处理，读写参数对象字段，使用常量 0x150000、0x140000、0x8000。
// 名称：FUN_0002d378
// 地址：0x2d378
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002d378(uint *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
                 char param_7)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  *param_1 = 0;
  param_1[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = param_3;
  if (*(uint *)(param_2 + 0x14) <= param_3) {
    piVar4 = *(int **)(param_2 + 4);
    if ((piVar4 == (int *)0x0) || (*piVar4 != 0)) {
      uVar3 = 0;
    }
    else {
      *piVar4 = 0x82;
      uVar3 = 0;
    }
  }
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_2 + 8) * uVar3;
  iVar8 = iVar9 + iVar2;
  uVar3 = *(uint *)(iVar8 + 4);
  uVar7 = *(uint *)(iVar8 + 8);
  iVar5 = uVar7 - uVar3;
  if (iVar5 == -0x150000) {
    if (param_7 != '\0') {
      uVar6 = 1;
      *param_1 = 1;
      goto LAB_0002d44a;
    }
  }
  else {
    if (iVar5 != -0x140000) {
      if (iVar5 < 0) {
        if (param_7 != '\0') {
          uVar6 = 4;
          *param_1 = 4;
          goto LAB_0002d44a;
        }
        uVar6 = 8;
        param_1[2] = uVar3;
        *param_1 = 8;
      }
      else {
        if (param_7 != '\0') {
          uVar6 = 4;
          *param_1 = 4;
          uVar7 = uVar3;
LAB_0002d44a:
          param_1[4] = param_6;
          uVar7 = param_5 + uVar7;
          param_1[1] = param_3;
          param_1[2] = uVar7;
          if (*(char *)(iVar9 + iVar2) != '\0') {
            uVar3 = *(uint *)(iVar8 + 0xc);
            goto LAB_0002d3fa;
          }
          goto LAB_0002d41c;
        }
        uVar6 = 8;
        param_1[2] = uVar7;
        *param_1 = 8;
        uVar3 = uVar7;
      }
LAB_0002d3e0:
      iVar5 = *param_4;
      param_1[4] = param_6;
      param_1[1] = param_3;
      uVar7 = uVar3 + iVar5 * 2 + param_5;
      param_1[2] = uVar7;
      if (*(char *)(iVar9 + iVar2) != '\0') {
        uVar3 = *(uint *)(iVar8 + 0x10);
LAB_0002d3fa:
        param_1[3] = uVar3;
        *param_1 = uVar6 | 0x10;
        return;
      }
      goto LAB_0002d41c;
    }
    if (param_7 == '\0') {
      uVar6 = 2;
      param_1[2] = uVar3;
      *param_1 = 2;
      goto LAB_0002d3e0;
    }
  }
  param_1[1] = param_3;
  param_1[4] = param_6;
  uVar7 = param_1[2] + param_5;
  *param_1 = 0;
  param_1[2] = uVar7;
LAB_0002d41c:
  lVar1 = (longlong)(int)param_6 * (longlong)(int)uVar7 +
          (ulonglong)((int)((longlong)(int)param_6 * (longlong)(int)uVar7 >> 0x3f) + 0x8000);
  param_1[3] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  return;
}
