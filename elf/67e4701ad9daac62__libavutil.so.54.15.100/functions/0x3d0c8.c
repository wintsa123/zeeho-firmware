// 功能：实现 av_tree_insert：设置、写入或发送数据；调用 av_tree_find，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_tree_insert
// 地址：0x3d0c8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_tree_insert(int *param_1,int param_2,code *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int aiStack_28 [3];

  piVar7 = (int *)*param_1;
  if (piVar7 == (int *)0x0) {
    *param_1 = *param_4;
    *param_4 = 0;
    if (*param_1 == 0) {
      return param_2;
    }
    *(int *)(*param_1 + 8) = param_2;
    return 0;
  }
  iVar1 = (*param_3)(piVar7[2]);
  if (iVar1 == 0) {
    if (*param_4 != 0) {
      return piVar7[2];
    }
    if ((*piVar7 == 0) && (piVar7[1] == 0)) {
      *param_4 = (int)piVar7;
      *param_1 = 0;
      return 0;
    }
    uVar6 = (uint)(*piVar7 == 0);
    av_tree_find(piVar7[uVar6],param_2,param_3,aiStack_28);
    iVar1 = -uVar6;
    param_2 = aiStack_28[uVar6];
    piVar7[2] = param_2;
  }
  iVar2 = av_tree_insert(piVar7 + -(iVar1 >> 0x1f),param_2,param_3,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar9 = (uint)(*param_4 != 0);
  uVar10 = uVar9 ^ -(iVar1 >> 0x1f);
  uVar3 = uVar10 * 2 + -1 + piVar7[3];
  piVar7[3] = uVar3;
  uVar6 = ~uVar3 & 1;
  if (uVar3 == 0) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar6 = (uint)(*(int *)(*param_1 + 0xc) == 0);
  }
  else {
    iVar1 = piVar7[uVar10];
    if (*(int *)(iVar1 + 0xc) * -2 == uVar3) {
      uVar3 = uVar10 ^ 1;
      iVar1 = *(int *)(iVar1 + uVar3 * 4);
      *param_1 = iVar1;
      *(undefined4 *)(piVar7[uVar10] + uVar3 * 4) = *(undefined4 *)(iVar1 + uVar10 * 4);
      *(int *)(*param_1 + uVar10 * 4) = piVar7[uVar10];
      piVar7[uVar10] = *(int *)(*param_1 + uVar3 * 4);
      *(int **)(*param_1 + uVar3 * 4) = piVar7;
      param_1 = (int *)*param_1;
      uVar9 = (uint)(*param_4 != 0);
      iVar1 = param_1[1];
      uVar5 = 0xffffffff;
      if (param_1[3] < 1) {
        uVar5 = 0;
      }
      *(undefined4 *)(*param_1 + 0xc) = uVar5;
      *(uint *)(iVar1 + 0xc) = (uint)param_1[3] >> 0x1f;
      param_1[3] = 0;
    }
    else {
      *param_1 = iVar1;
      piVar7[uVar10] = *(int *)(piVar7[uVar10] + (uVar10 ^ 1) * 4);
      *(int **)(*param_1 + (uVar10 ^ 1) * 4) = piVar7;
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 0xc) == 0) {
        iVar4 = (int)uVar3 >> 1;
        iVar2 = -iVar4;
        uVar6 = (uint)(iVar4 == 0);
      }
      else {
        iVar4 = 0;
        iVar2 = 0;
      }
      iVar8 = *param_4;
      piVar7[3] = iVar4;
      *(int *)(iVar1 + 0xc) = iVar2;
      uVar9 = (uint)(iVar8 != 0);
    }
  }
  iVar1 = 0;
  if (uVar6 != uVar9) {
    iVar1 = param_2;
  }
  return iVar1;
}
