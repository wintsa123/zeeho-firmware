// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0007a26c、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000798b4
// 地址：0x798b4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000798b4(int param_1,void *param_2,uint param_3,void *param_4,uint param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 **ppuVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined2 *local_34;
  undefined2 *local_30;
  int local_2c;

  iVar8 = *(int *)(param_1 + 0x14);
  uVar9 = (*(int *)(param_1 + 0x10) * iVar8) / 100;
  local_2c = __stack_chk_guard;
  bVar10 = param_5 == uVar9;
  if (uVar9 <= param_5) {
    bVar10 = param_3 == (iVar8 * *(int *)(param_1 + 0xc)) / 100;
  }
  uVar9 = (uint)!bVar10;
  if (bVar10) {
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x10)) {
      memcpy(param_4,param_2,param_3 << 1);
    }
    else {
      if (iVar8 != 2) {
        FUN_0007a26c(*(undefined4 *)(param_1 + 4));
        return;
      }
      local_30 = *(undefined2 **)(param_1 + 0x1c);
      local_34 = *(undefined2 **)(param_1 + 0x18);
      param_3 = param_3 >> 1;
      if (param_3 != 0) {
        puVar4 = local_34;
        do {
          puVar3 = (undefined2 *)((int)param_2 + uVar9);
          uVar9 = uVar9 + 4;
          puVar2 = puVar4 + 1;
          *puVar4 = *puVar3;
          puVar4 = puVar2;
        } while (puVar2 != local_34 + param_3);
        puVar4 = local_30;
        do {
          puVar3 = (undefined2 *)((int)param_2 + 2);
          param_2 = (void *)((int)param_2 + 4);
          puVar2 = puVar4 + 1;
          *puVar4 = *puVar3;
          puVar4 = puVar2;
        } while (puVar2 != local_30 + param_3);
      }
      iVar8 = FUN_0007a26c(*(undefined4 *)(param_1 + 4),local_34,param_3,
                           *(undefined4 *)(param_1 + 0x20),param_5 >> 1);
      FUN_0007a26c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x1c),param_3,
                   *(undefined4 *)(param_1 + 0x24),param_5 >> 1);
      iVar6 = *(int *)(param_1 + 0x14);
      local_34 = *(undefined2 **)(param_1 + 0x20);
      local_30 = (undefined2 *)*(undefined4 *)(param_1 + 0x24);
      if (0 < iVar6) {
        ppuVar5 = &local_34;
        pvVar7 = (void *)((int)param_4 + iVar6 * 2);
        puVar4 = local_34;
        while( true ) {
          if (iVar8 != 0) {
            iVar1 = 0;
            puVar3 = puVar4;
            do {
              puVar2 = puVar3 + 1;
              *(undefined2 *)((int)param_4 + iVar1) = *puVar3;
              iVar1 = iVar1 + iVar6 * 2;
              puVar3 = puVar2;
            } while (puVar2 != puVar4 + iVar8);
          }
          param_4 = (void *)((int)param_4 + 2);
          if (param_4 == pvVar7) break;
          ppuVar5 = ppuVar5 + 1;
          puVar4 = *ppuVar5;
        }
      }
      param_3 = iVar6 * iVar8;
    }
  }
  else {
    param_3 = 0xffffffff;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3);
  }
  return;
}
