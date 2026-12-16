// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00088146、LAB_0008814e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087f44
// 地址：0x87f44
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00087f44(int *param_1,char param_2,byte param_3,int param_4,undefined1 *param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((param_1[3] == 0) && (0 < param_1[1] - *param_1)) {
    *(byte *)*param_1 = param_3 | param_2 << 4;
    iVar3 = *param_1;
    iVar4 = iVar3 + 1;
    *param_1 = iVar4;
    uVar2 = (uint)*(byte *)(param_4 + 1);
    if ((param_1[3] != 0) || (param_1[1] - iVar4 < 1)) goto LAB_00088146;
    *(byte *)(iVar3 + 1) = *(byte *)(param_4 + 1);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = uVar2 + *(byte *)(param_4 + 2);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_0008814e;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 2);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 3);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_00088156;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 3);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 4);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_0008815e;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 4);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 5);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_00088166;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 5);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 6);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_0008816e;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 6);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 7);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_00088176;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 7);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 8);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_0008817e;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 8);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 9);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_00088186;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 9);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 10);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_0008818e;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 10);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xb);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_00088196;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 0xb);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xc);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_0008819e;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 0xc);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xd);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_000881a6;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 0xd);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xe);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_000881ae;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 0xe);
    iVar4 = *param_1;
    iVar5 = iVar4 + 1;
    *param_1 = iVar5;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xf);
    if ((param_1[3] != 0) || (param_1[1] - iVar5 < 1)) goto LAB_000881b6;
    *(byte *)(iVar4 + 1) = *(byte *)(param_4 + 0xf);
    iVar5 = *param_1;
    iVar4 = iVar5 + 1;
    *param_1 = iVar4;
    iVar3 = (uint)*(byte *)(param_4 + 0x10) + iVar3;
    if ((param_1[3] == 0) && (0 < param_1[1] - iVar4)) {
      *(byte *)(iVar5 + 1) = *(byte *)(param_4 + 0x10);
      *param_1 = *param_1 + 1;
      goto joined_r0x000881c8;
    }
  }
  else {
    param_1[3] = 1;
    uVar2 = (uint)*(byte *)(param_4 + 1);
LAB_00088146:
    param_1[3] = 1;
    iVar3 = *(byte *)(param_4 + 2) + uVar2;
LAB_0008814e:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 3);
LAB_00088156:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 4);
LAB_0008815e:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 5);
LAB_00088166:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 6);
LAB_0008816e:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 7);
LAB_00088176:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 8);
LAB_0008817e:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 9);
LAB_00088186:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 10);
LAB_0008818e:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xb);
LAB_00088196:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xc);
LAB_0008819e:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xd);
LAB_000881a6:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xe);
LAB_000881ae:
    param_1[3] = 1;
    iVar3 = iVar3 + (uint)*(byte *)(param_4 + 0xf);
LAB_000881b6:
    param_1[3] = 1;
    iVar3 = (uint)*(byte *)(param_4 + 0x10) + iVar3;
  }
  param_1[3] = 1;
joined_r0x000881c8:
  puVar1 = param_5 + iVar3;
  if (iVar3 != 0) {
    do {
      if ((param_1[3] == 0) && (0 < param_1[1] - *param_1)) {
        *(undefined1 *)*param_1 = *param_5;
        *param_1 = *param_1 + 1;
      }
      else {
        param_1[3] = 1;
      }
      param_5 = param_5 + 1;
    } while (param_5 != puVar1);
  }
  return iVar3 + 0x11;
}
