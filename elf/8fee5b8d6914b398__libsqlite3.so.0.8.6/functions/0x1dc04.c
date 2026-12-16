// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dae8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001dc04
// 地址：0x1dc04
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001dc04(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = FUN_0001dae8(param_1,0x98,0);
  if (iVar2 != 0) {
    param_2 = param_3 * 0x48 + param_2;
    uVar4 = *(undefined4 *)(param_2 + 0x34);
    sVar1 = *(short *)(*(int *)(param_2 + 0x18) + 0x20);
    *(int *)(iVar2 + 0x2c) = *(int *)(param_2 + 0x18);
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    if ((int)sVar1 == param_4) {
      *(undefined2 *)(iVar2 + 0x20) = 0xffff;
    }
    else {
      uVar3 = param_4;
      if (0x3e < (int)param_4) {
        uVar3 = 0x3f;
      }
      uVar5 = *(uint *)(param_2 + 0x40);
      uVar6 = *(uint *)(param_2 + 0x44);
      *(short *)(iVar2 + 0x20) = (short)param_4;
      *(uint *)(param_2 + 0x40) = uVar5 | 1 << (uVar3 & 0xff);
      *(uint *)(param_2 + 0x44) =
           uVar6 | 0 << (uVar3 & 0xff) | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff);
    }
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 4;
  }
  return;
}
