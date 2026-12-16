// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001be74。
// 名称：FUN_0001be34
// 地址：0x1be34
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001be34(int param_1)

{
  ushort uVar1;
  int iVar2;

  if (*(short *)(param_1 + 0x22) == 0) {
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 2;
    iVar2 = *(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4);
    uVar1 = *(ushort *)
             (*(int *)(iVar2 + 0x40) +
             (uint)*(ushort *)(param_1 + (*(char *)(param_1 + 0x44) + 0x28) * 2) * 2);
                    /* WARNING: Could not recover jumptable at 0x0001be74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x50))
              (iVar2,*(int *)(iVar2 + 0x38) +
                     ((uint)*(ushort *)(iVar2 + 0x14) & ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8))),
               param_1 + 0x10);
    return;
  }
  return;
}
