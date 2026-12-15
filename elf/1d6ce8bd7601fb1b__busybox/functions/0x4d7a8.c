// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050fd0、FUN_0004fec8、FUN_0004d49c、FUN_00095240，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d7a8
// 地址：0x4d7a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004d7a8(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int iVar4;

  bVar1 = true;
  iVar4 = param_4;
  do {
    iVar3 = DAT_000d9a80;
    if (param_2 == 0x3b) {
      *(undefined4 *)(DAT_000d9a80 + 0x44) = 0;
      param_4 = iVar3;
    }
    uVar2 = FUN_00050fd0(param_1,param_2,param_3,param_4,iVar4);
    if (uVar2 < 2) {
      if (uVar2 != 1) {
        if ((uVar2 == 0) && (bVar1)) {
          *(undefined4 *)(DAT_000d9a80 + 0x58) = 0;
        }
        return;
      }
      if (param_2 != 0x3b) {
        return;
      }
      iVar3 = param_1[3];
      param_3 = extraout_r2;
      while ((param_4 = iVar3 + 1, param_4 != 0 && (iVar3 != 10))) {
        iVar3 = FUN_0004fec8(param_1);
        param_3 = extraout_r2_00;
      }
      *param_1 = 0;
    }
    else {
      if (*(char *)(DAT_000d9a80 + 0x41) == '\0') {
        FUN_0004d49c();
      }
      FUN_00095240(uVar2);
      param_4 = *(int *)(DAT_000d9a80 + 0x50);
      param_3 = extraout_r2_01;
      if (param_4 == 1) {
        return;
      }
    }
    bVar1 = false;
  } while( true );
}
