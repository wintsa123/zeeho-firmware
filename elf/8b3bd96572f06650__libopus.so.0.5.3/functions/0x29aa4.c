// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029aa4
// 地址：0x29aa4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00029aa4(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  short asStack_50 [2];
  undefined4 local_4c;
  undefined4 local_48;
  short local_44 [2];
  int local_40;
  int local_3c;
  int local_38;
  undefined2 *local_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(param_1 + 0x10c);
  local_3c = *(int *)(param_1 + 0x110);
  local_4c = (undefined4 *)(param_1 + 0x18);
  uVar11 = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = -(iVar6 * 4 + 0x17U & 0xfffffff8);
  local_44[0] = -0x8000;
  local_44[1] = -1;
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uVar8 = *(undefined4 *)(param_1 + 0x20);
  local_40 = (int)local_44 + iVar1 + 4;
  local_34 = param_2;
  local_30 = param_1;
  local_2c = param_3;
  *(undefined4 *)((int)asStack_50 + iVar1) = *local_4c;
  *(undefined4 *)((int)asStack_50 + iVar1 + 4) = uVar11;
  *(undefined4 *)((int)local_44 + iVar1 + -4) = uVar8;
  *(undefined4 *)((int)local_44 + iVar1) = uVar3;
  local_48 = &__DT_PLTGOT;
  while( true ) {
    iVar7 = iVar6;
    if (param_4 <= iVar6) {
      iVar7 = param_4;
    }
    FUN_00029c28(local_30,local_40,local_2c,iVar7);
    local_38 = iVar7 * 0x20000;
    if (0 < local_38) {
      uVar5 = 0;
      puVar4 = local_48[0x4e];
      do {
        iVar6 = (int)((ulonglong)((longlong)(int)(uVar5 & 0xffff) * 0xc) >> 0x10);
        iVar9 = 0xb - iVar6;
        iVar10 = ((int)uVar5 >> 0x10) * 2 + iVar1 + -0x50;
        uVar2 = 0x7fff;
        iVar10 = ((int)*(short *)((int)local_44 + iVar10 + 0x52) *
                  (int)*(short *)(puVar4 + iVar9 * 8) +
                  (int)*(short *)((int)local_44 + iVar10 + 0x50) *
                  (int)*(short *)(puVar4 + iVar9 * 8 + 2) +
                  (int)*(short *)((int)local_44 + iVar10 + 0x4e) *
                  (int)*(short *)(puVar4 + iVar9 * 8 + 4) +
                  (int)*(short *)((int)local_44 + iVar10 + 0x4c) *
                  (int)*(short *)(puVar4 + iVar9 * 8 + 6) +
                  (int)*(short *)((int)asStack_50 + iVar10 + 0x56) *
                  (int)*(short *)(puVar4 + iVar6 * 8 + 6) +
                  (int)*(short *)((int)asStack_50 + iVar10 + 0x54) *
                  (int)*(short *)(puVar4 + iVar6 * 8 + 4) +
                  (int)*(short *)((int)asStack_50 + iVar10 + 0x52) *
                  (int)*(short *)(puVar4 + iVar6 * 8 + 2) +
                  (int)*(short *)((int)asStack_50 + ((int)uVar5 >> 0x10) * 2 + iVar1) *
                  (int)*(short *)(puVar4 + iVar6 * 8) >> 0xe) + 1;
        iVar6 = iVar10 >> 1;
        if ((iVar10 < 0x10000) && (uVar2 = local_44[0], -0x8001 < iVar6)) {
          uVar2 = (undefined2)iVar6;
        }
        uVar5 = uVar5 + local_3c;
        *local_34 = uVar2;
        local_34 = local_34 + 1;
      } while ((int)uVar5 < local_38);
    }
    param_4 = param_4 - iVar7;
    local_2c = local_2c + iVar7 * 2;
    if (param_4 < 1) break;
    iVar10 = iVar7 * 4 + iVar1 + -0x50;
    uVar3 = *(undefined4 *)((int)asStack_50 + iVar10 + 0x54);
    iVar6 = *(int *)(local_30 + 0x10c);
    uVar11 = *(undefined4 *)((int)local_44 + iVar10 + 0x4c);
    uVar8 = *(undefined4 *)((int)local_44 + iVar10 + 0x50);
    *(undefined4 *)((int)asStack_50 + iVar1) = *(undefined4 *)((int)asStack_50 + iVar7 * 4 + iVar1);
    *(undefined4 *)((int)asStack_50 + iVar1 + 4) = uVar3;
    *(undefined4 *)((int)local_44 + iVar1 + -4) = uVar11;
    *(undefined4 *)((int)local_44 + iVar1) = uVar8;
  }
  iVar6 = iVar7 * 4 + iVar1 + -0x50;
  uVar3 = *(undefined4 *)((int)asStack_50 + iVar6 + 0x54);
  uVar8 = *(undefined4 *)((int)local_44 + iVar6 + 0x4c);
  *(undefined4 *)(local_30 + 0x18) = *(undefined4 *)((int)asStack_50 + iVar7 * 4 + iVar1);
  uVar11 = *(undefined4 *)((int)local_44 + iVar6 + 0x50);
  local_4c[1] = uVar3;
  local_4c[2] = uVar8;
  local_4c[3] = uVar11;
  return;
}
