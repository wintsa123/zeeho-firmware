// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031f78、FUN_00032524、FUN_000324dc，操作全局量 LAB_0003264c、LAB_00032650，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032614
// 地址：0x32614
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00032614(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (param_2 != 0) {
    *(int *)(param_1 + 0x20) = param_2;
    *(short *)(param_1 + 0xc) = (short)param_3;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 2);
  if (uVar3 < 0xd) {
    param_3 = 0x1024 >> (uVar3 & 0xff);
    if ((int)(param_3 << 0x1f) < 0) goto LAB_0003264c;
  }
  else if (uVar3 == 0x27) {
LAB_0003264c:
    iVar4 = *(int *)(param_1 + 0x20) + 4;
    goto LAB_00032650;
  }
  param_3 = uVar3 - 0xf & 0xffff;
  if (param_3 < 0x16) {
    param_3 = (0x200049U >> (uVar3 - 0xf & 0xff)) << 0x1f;
    if ((int)param_3 < 0) {
      iVar4 = *(int *)(param_1 + 0x20) + 6;
      goto LAB_00032650;
    }
    if (uVar3 == 0x21) {
      iVar4 = *(int *)(param_1 + 0x20) + 10;
      goto LAB_00032650;
    }
  }
  iVar4 = 0;
LAB_00032650:
  uVar1 = FUN_00031f78(param_1,0,param_3,uVar3,param_4);
  *(undefined2 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_00031f78(param_1,1);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  if (iVar4 == 0) {
    uVar2 = FUN_00032524(param_1);
  }
  else {
    uVar2 = FUN_000324dc(iVar4);
  }
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return;
}
