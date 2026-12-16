// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024048、FUN_00024284、FUN_0002409c、FUN_0000a2b6、FUN_0000a172，操作全局量 DAT_0003ef20、DAT_0003ef2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002498c
// 地址：0x2498c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002498c(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  uVar5 = (uint)param_2 & ~DAT_0003ef20;
  uVar6 = (int)param_2 - uVar5 >> 0xc;
  uVar2 = *(uint *)((uVar6 - DAT_0003ef2c) * 0xc + uVar5 + 0x20);
  if ((uVar2 & 2) == 0) {
    uVar2 = *(uint *)(&DAT_0003e634 + (*param_2 - (int)(param_1 + 0x38) >> 5) * -0x55555540);
  }
  else {
    uVar2 = uVar2 & 0xfffff000;
  }
  uVar7 = uVar2 >> 0xc;
  FUN_00024048(param_1,0,uVar7);
  param_1[0x2e] = param_1[0x2e] - uVar7;
  if (((param_4 == 0) && (*(int *)((uVar6 - DAT_0003ef2c) * 0xc + uVar5 + 0x20) << 0x1c < 0)) ||
     (param_3 != 0)) {
    uVar11 = 8;
    uVar9 = ~DAT_0003ef2c;
    bVar1 = true;
    *(uint *)((uVar6 - DAT_0003ef2c) * 0xc + uVar5 + 0x20) = uVar2 | 0xff8;
    *(uint *)((uVar9 + uVar6 + uVar7) * 0xc + uVar5 + 0x20) = uVar2 | 0xff8;
  }
  else {
    uVar11 = ~DAT_0003ef2c;
    iVar3 = (uVar6 - DAT_0003ef2c) * 0xc + uVar5;
    *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) & 4 | 0xff0 | uVar2;
    iVar3 = (uVar11 + uVar6 + uVar7) * 0xc + uVar5;
    *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) & 4 | 0xff0 | uVar2;
    uVar11 = 0;
    bVar1 = false;
  }
  uVar9 = uVar7 + uVar6;
  if (uVar9 < DAT_0003ef10) {
    uVar4 = *(uint *)((uVar9 - DAT_0003ef2c) * 0xc + uVar5 + 0x20);
    if (((uVar4 & 1) == 0) && ((uVar4 & 8) == uVar11)) {
      FUN_00024284(param_1,uVar5,uVar9,uVar4 >> 0xc,0,1);
      uVar2 = uVar2 + (uVar4 & 0xfffff000);
      uVar7 = uVar7 + (uVar4 >> 0xc);
      iVar3 = (uVar6 - DAT_0003ef2c) * 0xc + uVar5;
      iVar10 = (~DAT_0003ef2c + uVar6 + uVar7) * 0xc + uVar5;
      *(uint *)(iVar3 + 0x20) = uVar2 | *(uint *)(iVar3 + 0x20) & 0xfff;
      *(uint *)(iVar10 + 0x20) = uVar2 | *(uint *)(iVar10 + 0x20) & 0xfff;
    }
  }
  if (DAT_0003ef2c < uVar6) {
    uVar9 = *(uint *)((~DAT_0003ef2c + uVar6) * 0xc + uVar5 + 0x20);
    if (((uVar9 & 1) == 0) && ((uVar9 & 8) == uVar11)) {
      uVar11 = uVar9 >> 0xc;
      uVar6 = uVar6 - uVar11;
      uVar2 = uVar2 + (uVar9 & 0xfffff000);
      FUN_00024284(param_1,uVar5,uVar6,uVar11,1,0);
      uVar7 = uVar7 + uVar11;
      iVar3 = (uVar6 - DAT_0003ef2c) * 0xc + uVar5;
      iVar10 = (~DAT_0003ef2c + uVar6 + uVar7) * 0xc + uVar5;
      *(uint *)(iVar3 + 0x20) = uVar2 | *(uint *)(iVar3 + 0x20) & 0xfff;
      *(uint *)(iVar10 + 0x20) = uVar2 | *(uint *)(iVar10 + 0x20) & 0xfff;
    }
  }
  FUN_0002409c(param_1,uVar5,uVar6,uVar7,1,1);
  if (uVar2 == DAT_0003ef00) {
    FUN_00024284(param_1,uVar5,DAT_0003ef2c,DAT_0003ef10 - DAT_0003ef2c,0,0);
    iVar3 = param_1[0x2d];
    param_1[0x2d] = uVar5;
    if (iVar3 != 0) {
      pcVar8 = (code *)param_1[0x36];
      FUN_0000a2b6(param_1 + 2);
      (*pcVar8)(iVar3,DAT_0003ef1c,*param_1);
      FUN_0000a172(param_1 + 2);
      param_1[4] = param_1[4] - DAT_0003ef1c;
    }
  }
  if ((bVar1) && (-1 < (int)DAT_0003b23c)) {
    if (((uint)param_1[0x30] < (uint)param_1[0x2f]) &&
       ((uint)param_1[0x2e] >> (DAT_0003b23c & 0xff) < (uint)(param_1[0x2f] - param_1[0x30]))) {
      FUN_000246d0(param_1,0);
      return;
    }
  }
  return;
}
