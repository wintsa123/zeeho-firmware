// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_pixelformat_for_depth、FUN_00013244、FUN_00013ca0、__errno_location、errno2result，根据条件分支处理，返回处理结果。
// 名称：FUN_00014f5c
// 地址：0x14f5c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_00014f5c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_b0 [84];
  undefined4 local_5c;

  uVar1 = dfb_pixelformat_for_depth(param_1[2]);
  iVar2 = FUN_00013244(param_1,uVar1,*param_1,param_1[1],0,0,1,auStack_b0);
  if (iVar2 == 0) {
    local_5c = 2;
    iVar3 = FUN_00013ca0(0x4601,auStack_b0,0xa0);
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      iVar2 = errno2result(*piVar4);
    }
  }
  return iVar2;
}
