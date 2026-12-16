// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f540、FUN_0008a950，使用字符串 "%s%c"，并访问全局量 DAT_000d9244，根据条件分支处理。
// 名称：FUN_00020844
// 地址：0x20844
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00020844(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  int extraout_r1_00;
  int extraout_r1_01;

  if (0 < param_2) {
    iVar1 = param_2;
    if ((DAT_000d9244 != 0 || DAT_000d9240 != 0) && (DAT_000d923c != 0)) {
      if (DAT_000d924c != param_2 + -1) {
        FUN_0008f540(&DAT_000adc87);
        iVar1 = extraout_r1;
      }
    }
    DAT_000d923c = 1;
    DAT_000d924c = param_2;
    if (DAT_000d9234 != 0) {
      FUN_0008a950("%s%c",DAT_000d9254,param_3);
      iVar1 = extraout_r1_00;
    }
    if ((int)(DAT_000d9a98 << 0x1e) < 0) {
      FUN_0008a950(&DAT_000a6d54,param_2,param_3);
      iVar1 = extraout_r1_01;
    }
    if ((~DAT_000d9a98 & 0x2008) != 0) {
      FUN_0008f540(param_1,iVar1,DAT_000d9a98,param_4);
      return;
    }
  }
  return;
}
