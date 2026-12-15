// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000438b4、FUN_00040854，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043e80
// 地址：0x43e80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00043e80(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  ushort uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 4);
  uVar3 = *(ushort *)(iVar5 + 0x16) & 0xffef;
  if (param_2 == 1) {
    uVar3 = uVar3 | 0x10;
  }
  *(ushort *)(iVar5 + 0x16) = uVar3;
  iVar1 = FUN_000438b4(param_1,0,param_3,uVar3,param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(iVar5 + 0xc) + 0x38);
    uVar4 = (uint)*(byte *)(iVar1 + 0x12);
    if ((((uVar4 != (param_2 & 0xff)) ||
         (uVar4 = (uint)*(byte *)(iVar1 + 0x13), uVar4 != (param_2 & 0xff))) &&
        (iVar2 = FUN_000438b4(param_1,2,extraout_r2,uVar4,param_4), iVar2 == 0)) &&
       (iVar2 = FUN_00040854(*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x48)), iVar2 == 0)) {
      *(char *)(iVar1 + 0x12) = (char)param_2;
      *(char *)(iVar1 + 0x13) = (char)param_2;
    }
  }
  *(ushort *)(iVar5 + 0x16) = *(ushort *)(iVar5 + 0x16) & 0xffef;
  return;
}
