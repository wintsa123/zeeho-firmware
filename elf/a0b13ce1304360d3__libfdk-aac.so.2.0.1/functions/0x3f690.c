// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、UnsignedSaturate、UnsignedDoesSaturate，操作全局量 LAB_0003f83a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f690
// 地址：0x3f690
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f690(int *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;

  FUN_000a8b30(param_4,0x6c,param_3,param_4,param_4);
  iVar5 = *param_1;
  iVar9 = param_1[2];
  *(int *)(param_4 + 0x38) = iVar5;
  iVar6 = param_1[1];
  *(int *)(param_4 + 0x3c) = iVar9;
  iVar4 = param_1[3];
  *(int *)(param_4 + 0x48) = iVar6;
  *(int *)(param_4 + 0x4c) = iVar4;
  *param_4 = (char)param_1[4];
  iVar8 = 0x2000 - param_1[5] >> 0xe;
  uVar3 = UnsignedSaturate(iVar8,7);
  UnsignedDoesSaturate(iVar8,7);
  param_4[1] = (char)uVar3;
  param_4[100] = *(undefined1 *)((int)param_1 + 0x1a);
  param_4[0x65] = *(undefined1 *)((int)param_1 + 0x1b);
  param_4[0x66] = (char)param_1[6];
  param_4[0x67] = *(undefined1 *)((int)param_1 + 0x19);
  param_4[0x44] = param_1[1] != 0x100;
  if (iVar5 == 0x100) {
    *(undefined4 *)(param_4 + 0x38) = 0;
  }
  if (param_2 == 2) {
    uVar7 = (undefined1)param_1[7];
  }
  else {
    uVar7 = 0;
  }
  param_4[0x68] = uVar7;
  cVar1 = *(char *)((int)param_1 + 0x1d);
  param_4[0x69] = cVar1;
  if (cVar1 == '\x01') {
    iVar8 = -0x1f0000;
    if (-0x1f0000 < iVar9) {
      iVar8 = iVar9;
    }
    *(int *)(param_4 + 0x3c) = iVar8;
    if (iVar4 < -0x140000) {
      iVar4 = -0x140000;
    }
    *(int *)(param_4 + 0x4c) = iVar4;
  }
  else if (cVar1 == '\x02') {
    if (iVar9 < -0x170000) {
      iVar9 = -0x170000;
    }
    *(int *)(param_4 + 0x3c) = iVar9;
    if (iVar4 < -0x170000) {
      iVar4 = -0x170000;
    }
    *(int *)(param_4 + 0x4c) = iVar4;
  }
  if (cVar1 != '\0' && iVar6 == 0x100) {
    iVar8 = *(int *)(param_4 + 0x3c);
    if (*(int *)(param_4 + 0x3c) < *(int *)(param_4 + 0x4c)) {
      iVar8 = *(int *)(param_4 + 0x4c);
    }
    *(int *)(param_4 + 0x3c) = iVar8;
  }
  *(undefined4 *)(param_4 + 0x50) = 0;
  *(undefined4 *)(param_4 + 0x54) = 0;
  uVar7 = (undefined1)param_3;
  if ((char)param_1[8] != '\x01') {
    *(undefined4 *)(param_4 + 0x58) = 0;
    *(undefined2 *)(param_4 + 0x60) = 0x400;
    *(undefined4 *)(param_4 + 0x5c) = 0x4000707;
    param_4[0x62] = 0xf;
    param_4[0x6a] = uVar7;
    return 0;
  }
  param_4[0x58] = 1;
  param_4[0x59] = *(char *)((int)param_1 + 0x21) != '\0';
  if ((char)param_1[9] == '\0') {
    param_4[0x5a] = 0;
    if ((char)param_1[0xc] != '\0') {
      param_4[0x5b] = 1;
      param_4[0x5c] = *(undefined1 *)((int)param_1 + 0x22);
      uVar2 = *(undefined1 *)((int)param_1 + 0x23);
      param_4[0x5e] = 0;
      param_4[0x60] = 0;
      param_4[0x5d] = uVar2;
      param_4[0x5f] = 4;
      param_4[0x61] = 4;
      goto LAB_0003f83a;
    }
    param_4[0x5b] = 0;
    param_4[0x5c] = *(undefined1 *)((int)param_1 + 0x22);
    uVar2 = *(undefined1 *)((int)param_1 + 0x23);
    param_4[0x5e] = 0;
    param_4[0x60] = 0;
    param_4[0x5d] = uVar2;
    param_4[0x5f] = 4;
    param_4[0x61] = 4;
  }
  else {
    param_4[0x5a] = 1;
    bVar11 = (char)param_1[0xc] == '\0';
    if (bVar11) {
      param_4[0x5b] = 0;
      param_4[0x5c] = *(undefined1 *)((int)param_1 + 0x22);
      param_4[0x5d] = *(undefined1 *)((int)param_1 + 0x23);
    }
    else {
      param_4[0x5b] = 1;
      param_4[0x5c] = *(undefined1 *)((int)param_1 + 0x22);
      param_4[0x5d] = *(undefined1 *)((int)param_1 + 0x23);
    }
    iVar8 = param_1[10];
    bVar10 = iVar8 < 0;
    if (bVar10) {
      iVar8 = -iVar8;
    }
    param_4[0x5e] = bVar10;
    if (0x1fbfff < iVar8) {
      iVar8 = 0x1fc000;
    }
    param_4[0x5f] = (char)(iVar8 + 0x2000 >> 0xe);
    iVar8 = param_1[0xb];
    bVar10 = iVar8 < 0;
    if (bVar10) {
      iVar8 = -iVar8;
    }
    param_4[0x60] = bVar10;
    if (0x1fbfff < iVar8) {
      iVar8 = 0x1fc000;
    }
    param_4[0x61] = (char)(iVar8 + 0x2000 >> 0xe);
    if (!bVar11) {
LAB_0003f83a:
      uVar2 = *(undefined1 *)((int)param_1 + 0x31);
      param_4[0x6a] = uVar7;
      param_4[0x62] = uVar2;
      return 0;
    }
  }
  param_4[0x62] = 0xf;
  param_4[0x6a] = uVar7;
  return 0;
}
