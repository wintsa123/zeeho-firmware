// 功能：打印音频播放/录音缓存计数及 FIFO 8/9 可读量，并返回音频模块状态码（未打开 -3、损坏 -10、正常 0）。
// 名称：FUN_00032ea4
// 地址：0x32ea4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00032ea4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;

  uVar2 = (undefined4)DAT_000fc500;
  uVar1 = DAT_000fc4fc;
  uVar9 = DAT_000fc4f8;
  if (DAT_000fa4c0 == 1) {
    iVar11 = DAT_000fc4f0 - DAT_000fc4f4;
    iVar6 = get_fifo_instance();
    uVar7 = (**(code **)(iVar6 + 0x10))(8);
    uVar5 = (undefined4)DAT_000fc524;
    uVar4 = DAT_000fc520;
    uVar3 = DAT_000fc51c;
    iVar10 = DAT_000fc514 - DAT_000fc518;
    iVar6 = get_fifo_instance();
    uVar8 = (**(code **)(iVar6 + 0x10))(9);
    bw_debug(0,"pCache[%d,%d,%d,%d,%d] \t rCache[%d,%d,%d,%d,%d]",uVar1,uVar2,uVar9,iVar11,uVar7,
             uVar4,uVar5,uVar3,iVar10,uVar8);
    if (DAT_000fa4e0 == 0) {
      bw_debug(0,"aud_sco_corrupted");
      uVar9 = 0xfffffff6;
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 0xfffffffd;
  }
  return uVar9;
}
