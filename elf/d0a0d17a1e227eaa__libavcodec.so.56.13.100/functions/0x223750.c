// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028266c，操作全局量 DAT_00458bac、DAT_00440d14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00223750
// 地址：0x223750
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00223750(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x15f0) == 0) {
    uVar2 = *(uint *)(param_1 + 0x170c);
    uVar4 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar2 >> 3));
    *(uint *)(param_1 + 0x170c) = uVar2 + 2;
    *(int *)(param_1 + 0x788) =
         (int)(char)(&DAT_00458bac)
                    [((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18) << (uVar2 & 7)) >> 0x1e] + *(int *)(param_1 + 0x788);
    FUN_0028266c();
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x170c);
  iVar5 = *(int *)(param_1 + 0x1704);
  uVar2 = uVar4 + 1;
  bVar1 = *(byte *)(iVar5 + (uVar4 >> 3));
  *(uint *)(param_1 + 0x170c) = uVar2;
  if ((int)(((uint)bVar1 << (uVar4 & 7)) << 0x18) < 0) {
    bVar1 = *(byte *)(iVar5 + (uVar2 >> 3));
    *(uint *)(param_1 + 0x170c) = uVar4 + 2;
    *(uint *)(param_1 + 0x788) =
         (uint)(byte)(&DAT_00440d14)
                     [*(int *)(param_1 + 0x788) + (((uint)bVar1 << (uVar2 & 7) & 0xff) >> 7) * 0x20]
    ;
    FUN_0028266c();
    return;
  }
  uVar3 = *(uint *)(iVar5 + (uVar2 >> 3));
  *(uint *)(param_1 + 0x170c) = uVar4 + 6;
  *(uint *)(param_1 + 0x788) =
       ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18)
       << (uVar2 & 7)) >> 0x1b;
  FUN_0028266c();
  return;
}
