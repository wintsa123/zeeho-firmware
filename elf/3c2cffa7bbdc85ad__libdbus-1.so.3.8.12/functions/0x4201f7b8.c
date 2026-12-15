// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d0dc、FUN_4202cd6c、FUN_42031e58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4201f7b8
// 地址：0x4201f7b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f7b8(char *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  FUN_4202d0dc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3,param_4,param_4);
  uVar1 = FUN_4202cd6c();
  uVar4 = *(uint *)(**(int **)(param_1 + 0xc) +
                   (*(int *)(param_1 + 0x18) - (((byte)param_1[1] & 0xf) >> 1)) + -4);
  if (*param_1 != 'l') {
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
  }
  iVar2 = (uVar4 + *(int *)(param_1 + 0x18)) - *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) + **(int **)(param_1 + 0xc);
  }
  *param_2 = iVar3;
  uVar1 = FUN_42031e58(iVar2,uVar1);
  *param_3 = uVar1;
  return;
}
