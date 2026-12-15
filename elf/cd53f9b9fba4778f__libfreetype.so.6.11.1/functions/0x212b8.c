// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_DivFix，操作全局量 LAB_0002131a、LAB_0002130c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000212b8
// 地址：0x212b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000212b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  *(undefined1 *)(param_1 + 0x1b) = 0;
  iVar7 = *param_1;
  param_1[0xb] = param_1[3];
  param_1[0xc] = param_1[4];
  param_1[0xd] = param_1[5];
  param_1[0xe] = param_1[6];
  uVar6 = (uint)*(ushort *)(param_1 + 0xb);
  param_1[0xf] = param_1[7];
  param_1[0x10] = param_1[8];
  param_1[0x11] = param_1[9];
  if ((uVar6 == 0) || (uVar4 = (uint)*(ushort *)((int)param_1 + 0x2e), uVar4 == 0)) {
    return 0x97;
  }
  iVar5 = (uint)*(ushort *)(iVar7 + 0xb0) << 0x1c;
  if (iVar5 < 0) {
    iVar5 = FT_DivFix(uVar6 << 6,*(undefined2 *)(iVar7 + 0x44),iVar5,uVar6,param_4);
    uVar1 = *(undefined2 *)(iVar7 + 0x44);
    param_1[0xc] = iVar5;
    iVar5 = FT_DivFix((uint)*(ushort *)((int)param_1 + 0x2e) << 6,uVar1);
    sVar2 = *(short *)(iVar7 + 0x46);
    param_1[0xd] = iVar5;
    lVar3 = (longlong)iVar5 * (longlong)(int)sVar2;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    sVar2 = *(short *)(iVar7 + 0x48);
    param_1[0xe] = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x20 &
                   0xffffffc0;
    lVar3 = (longlong)iVar5 * (longlong)(int)sVar2;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    sVar2 = *(short *)(iVar7 + 0x4a);
    param_1[0xf] = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x20 &
                   0xffffffc0;
    lVar3 = (longlong)iVar5 * (longlong)(int)sVar2;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    sVar2 = *(short *)(iVar7 + 0x4c);
    param_1[0x10] =
         ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
    lVar3 = (longlong)param_1[0xc] * (longlong)(int)sVar2;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    uVar6 = (uint)*(ushort *)(param_1 + 0xb);
    uVar4 = (uint)*(ushort *)((int)param_1 + 0x2e);
    param_1[0x11] =
         ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
    if (uVar4 <= uVar6) goto LAB_0002131a;
  }
  else if (uVar4 <= uVar6) {
LAB_0002131a:
    *(short *)(param_1 + 0x14) = (short)uVar6;
    param_1[0x12] = 0x10000;
    param_1[0x16] = param_1[0xc];
    iVar7 = FT_DivFix(uVar4,uVar6,param_1[0xc],0x10000,param_4);
    param_1[0x13] = iVar7;
    goto LAB_0002130c;
  }
  *(short *)(param_1 + 0x14) = (short)uVar4;
  param_1[0x16] = param_1[0xd];
  iVar7 = FT_DivFix(uVar6,uVar4,param_1[0xd],uVar6,param_4);
  param_1[0x12] = iVar7;
  param_1[0x13] = 0x10000;
LAB_0002130c:
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  return 0;
}
