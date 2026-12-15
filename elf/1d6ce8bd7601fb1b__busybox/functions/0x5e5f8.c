// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000804c4、FUN_00097610、FUN_0009c6cc、FUN_0008be0c、FUN_0009d972，使用字符串 "CPU"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005e5f8
// 地址：0x5e5f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005e5f8(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_58 [4];
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_2c [2];

  iVar4 = DAT_000d9a80;
  local_44 = auStack_58;
  local_40 = auStack_58 + -(*(int *)(DAT_000d9a80 + 8) * 4 + 7U & 0xfffffff8);
  local_3c = param_2;
  local_34 = param_3;
  iVar1 = FUN_000804c4();
  if (iVar1 != 0) {
    iVar12 = (*(int *)(iVar4 + 8) + 4) * 0x10;
    iVar2 = FUN_00097610(iVar12);
    do {
      iVar3 = FUN_0009c6cc(iVar2,iVar12,iVar1);
      if (iVar3 == 0) {
        local_38 = 0;
        break;
      }
      uVar10 = 0;
      local_2c[0] = iVar2;
      while( true ) {
        local_38 = uVar10;
        iVar3 = FUN_0008be0c(local_2c[0],"CPU");
        if ((iVar3 == 0) || (*(uint *)(iVar4 + 8) <= uVar10)) break;
        uVar5 = FUN_0009d972(iVar3 + 3,local_2c,10);
        *(undefined4 *)(local_40 + uVar10 * 4) = uVar5;
        uVar10 = uVar10 + 1;
      }
    } while (uVar10 == 0);
    uVar10 = 0;
    piVar11 = (int *)(local_3c + param_4 * 4);
    local_50 = iVar4 + (param_4 + 0x18) * 4;
    while ((iVar4 = FUN_0009c6cc(iVar2,iVar12,iVar1), iVar4 != 0 && (uVar10 < local_34))) {
      iVar4 = FUN_0008b864(iVar2,0x3a);
      if (iVar4 != 0) {
        local_4c = (uint)*(byte *)(iVar4 + -1);
        uVar8 = iVar4 - iVar2;
        if (0xf < uVar8) {
          uVar8 = 0xf;
        }
        FUN_000907ae(uVar10 * 0x14 + *piVar11 + 4,iVar2,uVar8 + 1);
        iVar4 = iVar4 + 1;
        for (uVar8 = 0; uVar8 != local_38; uVar8 = uVar8 + 1) {
          local_3c = *(int *)(local_40 + uVar8 * 4);
          iVar3 = local_34 * local_3c;
          local_54 = *piVar11;
          local_48 = *(int *)(local_50 + 4);
          uVar6 = FUN_0009d972(iVar4,local_2c,10);
          *(uint *)(local_54 + (iVar3 + uVar10) * 0x14) = uVar6;
          if (local_4c - 0x30 < 10) {
            puVar7 = (uint *)(local_48 + (local_3c + 1) * 8);
            uVar9 = *puVar7;
            *puVar7 = uVar9 + uVar6;
            puVar7[1] = puVar7[1] + (uint)CARRY4(uVar9,uVar6);
          }
          iVar4 = local_2c[0];
        }
        uVar10 = uVar10 + 1;
      }
    }
    FUN_0009c61e(iVar1);
    FUN_0008603c(iVar2);
    for (; uVar10 < local_34; uVar10 = uVar10 + 1) {
      *(undefined1 *)(uVar10 * 0x14 + *piVar11 + 4) = 0;
    }
  }
  return;
}
