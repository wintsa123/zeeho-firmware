// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbd1a0、FUN_41dbd11c、FUN_41e2f080，操作全局量 LAB_41dbc34c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dbc2e8
// 地址：0x41dbc2e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dbc2e8(uint *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint local_1c;

  uVar7 = param_1[0x16];
  uVar4 = (param_2 ^ 1) & 1;
  iVar1 = FUN_41dbd1a0(uVar7);
  if (iVar1 < 1) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar4 = param_1[3];
    local_1c = uVar4;
    while( true ) {
      uVar5 = param_1[0x17];
      uVar3 = param_1[1];
      *(undefined4 *)(uVar5 + 0x34) = *(undefined4 *)(uVar5 + 0x2c);
      *(undefined4 *)(uVar5 + 0x38) = *(undefined4 *)(uVar5 + 0x30);
      iVar1 = FUN_41dbd11c(uVar7,(undefined4 *)(uVar5 + 0x2c),uVar4,uVar3,&local_1c,
                           *(undefined4 *)(uVar5 + 8),*(undefined4 *)(uVar5 + 0x1c),uVar5 + 4);
      if (iVar1 == 2) break;
      if (iVar1 != 1) {
        piVar6 = (int *)param_1[0x17];
        iVar1 = piVar6[1];
        goto LAB_41dbc34c;
      }
      uVar4 = param_1[3];
    }
    uVar2 = 0xffffffff;
    *param_1 = *param_1 | 0x20;
  }
  else {
    piVar6 = (int *)param_1[0x17];
    iVar1 = FUN_41e2f080(param_1[1] - param_1[3]);
    iVar1 = piVar6[1] + iVar1 * 4;
    piVar6[1] = iVar1;
LAB_41dbc34c:
    uVar2 = 0;
    *piVar6 = iVar1;
  }
  return uVar2;
}
