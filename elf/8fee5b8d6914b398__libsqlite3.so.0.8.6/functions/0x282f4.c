// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027b68、SBORROW4、FUN_000200bc、FUN_000265fc、FUN_00025c58，操作全局量 LAB_000186e4_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_000282f4
// 地址：0x282f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000282f4(undefined4 *param_1,int param_2,int param_3,char *param_4,byte *param_5,
                 int param_6)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined4 local_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar4 = *(int *)(param_2 + param_3 * 0x14);
  if (iVar4 != 0) {
    uVar10 = *param_1;
    puVar2 = (undefined4 *)FUN_00027b68(uVar10,iVar4,0);
    if (puVar2 != (undefined4 *)0x0) {
      uVar8 = (uint)*param_5;
      bVar12 = uVar8 == 0x47;
      iVar4 = uVar8 - 0x47;
      if (!bVar12) {
        iVar4 = param_6;
      }
      if ((bVar12 || param_6 == 0) || iVar4 < 0 != (bVar12 && SBORROW4(uVar8,0x47))) {
        cVar1 = *param_4;
      }
      else {
        uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_1c = param_6;
        local_34 = 0;
        puStack_30 = &LAB_000186e4_1;
        local_24 = 0;
        FUN_000200bc(&local_34,puVar2);
        cVar1 = *param_4;
      }
      if (cVar1 == '5') {
        puVar2 = (undefined4 *)FUN_000265fc(param_1,puVar2,*(undefined4 *)(param_4 + 8));
      }
      puVar2[1] = puVar2[1] | 0x400000;
      *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x8000;
      FUN_00025c58(uVar10,param_4);
      puVar6 = puVar2;
      pcVar9 = param_4;
      do {
        puVar7 = puVar6 + 4;
        uVar11 = puVar6[1];
        uVar3 = puVar6[2];
        uVar5 = puVar6[3];
        *(undefined4 *)pcVar9 = *puVar6;
        *(undefined4 *)(pcVar9 + 4) = uVar11;
        *(undefined4 *)(pcVar9 + 8) = uVar3;
        *(undefined4 *)(pcVar9 + 0xc) = uVar5;
        puVar6 = puVar7;
        pcVar9 = pcVar9 + 0x10;
      } while (puVar7 != puVar2 + 0xc);
      if ((-1 < *(int *)(param_4 + 4) << 0x15) && (*(int *)(param_4 + 8) != 0)) {
        uVar3 = FUN_0001d7d8(uVar10);
        *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x10000;
        *(undefined4 *)(param_4 + 8) = uVar3;
      }
      FUN_0001cfe0(uVar10,puVar2);
    }
  }
  return;
}
