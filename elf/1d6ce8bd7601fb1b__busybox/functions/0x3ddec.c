// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_00094568、FUN_0008b2c4、FUN_0009463c、FUN_0003d810，使用字符串 "SWAP-SPACE"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ddec
// 地址：0x3ddec
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ddec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;

  iVar3 = 3;
  iVar4 = 0x1000;
  uVar6 = param_2;
  while( true ) {
    uVar5 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    iVar1 = FUN_00094568(param_1,param_2,(uint)uVar5 - 10,
                         (int)((ulonglong)uVar5 >> 0x20) + -1 + (uint)(9 < (uint)uVar5),10,uVar6,
                         param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_0008b2c4(iVar1,"SWAP-SPACE",10);
    if (iVar2 == 0) {
      return 0;
    }
    uVar5 = FUN_0008b2c4(iVar1,"SWAPSPACE2",10);
    param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) break;
    uVar5 = FUN_0008b2c4(iVar1,"S1SUSPEND",9);
    param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) break;
    uVar5 = FUN_0008b2c4(iVar1,"S2SUSPEND",9);
    param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) break;
    uVar5 = FUN_0008b2c4(iVar1,"ULSUSPEND",9);
    param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) break;
    iVar4 = iVar4 << 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  iVar3 = FUN_00094568(param_1,param_2,0,0,0x42c);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  FUN_0009463c(param_1,iVar3 + 0x41c,0x10);
  FUN_0003d810(param_1,iVar3 + 0x40c,2);
  return 0;
}
