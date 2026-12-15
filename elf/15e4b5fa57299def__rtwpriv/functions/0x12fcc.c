// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f60、thunk_FUN_00014f84、FUN_0000ce3c、FUN_0002000c，操作全局量 LAB_0000a6bc_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012fcc
// 地址：0x12fcc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00012fcc(int *param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int *local_20;
  int local_1c;
  undefined4 uStack_18;

  if (-1 < (int)((uint)*(ushort *)(param_1 + 3) << 0x1e)) {
    local_20 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    uVar1 = FUN_00012f60(param_1,&local_20,&local_1c);
    iVar2 = thunk_FUN_00014f84(local_20);
    if (iVar2 != 0) {
      uVar3 = uVar1 | 0x80;
      FUN_0000ce3c(&LAB_0000a6bc_1);
      *param_1 = iVar2;
      param_1[4] = iVar2;
      param_1[5] = (int)local_20;
      if ((local_1c != 0) && (iVar2 = FUN_0002000c((int)*(short *)((int)param_1 + 0xe)), iVar2 != 0)
         ) {
        uVar3 = uVar1 | 0x81;
      }
      *(ushort *)(param_1 + 3) = uVar3 | *(ushort *)(param_1 + 3);
      return;
    }
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 2;
  }
  *param_1 = (int)param_1 + 0x43;
  param_1[4] = (int)param_1 + 0x43;
  param_1[5] = 1;
  return;
}
