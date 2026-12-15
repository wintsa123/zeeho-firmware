// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0008fcc0、FUN_0008603c、FUN_0009125c、FUN_000321c8，操作全局量 DAT_000aa921、DAT_000d91f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032210
// 地址：0x32210
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00032210(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_28 [5];

  FUN_000911d4(param_2,&DAT_000aa921);
  iVar5 = DAT_000d91f4 * 4;
  local_28[0] = FUN_0008fcc0(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  iVar3 = 0;
  local_28[1] = FUN_0008fcc0(*(undefined4 *)(param_2 + iVar5 + 4));
  local_28[2] = 0;
  local_28[3] = 0;
  do {
    if (iVar3 < 1) {
      FUN_0008603c(local_28[2]);
      local_28[2] = FUN_0009125c(local_28[0]);
      if (iVar3 == 0) goto LAB_00032242;
    }
    else {
LAB_00032242:
      FUN_0008603c(local_28[3]);
      local_28[3] = FUN_0009125c(local_28[1]);
    }
    iVar1 = local_28[3];
    iVar5 = local_28[2];
    if (local_28[3] == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
    }
    if (local_28[2] == 0) {
      uVar4 = uVar4 + 1;
    }
    if (uVar4 != 0) {
      uVar4 = uVar4 & 1;
      iVar3 = local_28[uVar4 + 2];
      while (iVar3 != 0) {
        FUN_000321c8(iVar3,uVar4);
        FUN_0008603c(iVar3);
        iVar3 = FUN_0009125c(local_28[uVar4]);
      }
      return 0;
    }
    iVar3 = FUN_0008b8ec(local_28[2],local_28[3]);
    if (iVar3 < 0) {
      uVar2 = 0;
    }
    else {
      if (iVar3 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
      iVar5 = iVar1;
    }
    FUN_000321c8(iVar5,uVar2);
  } while( true );
}
