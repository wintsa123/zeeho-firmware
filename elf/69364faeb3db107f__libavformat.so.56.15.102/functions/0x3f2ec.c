// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ffurl_write、FUN_0002d5a8、FUN_0003f024、av_log、FUN_0003e9e8，使用字符串 "ABOR\r "，并访问全局量 DAT_000b3700，根据条件分支处理。
// 名称：FUN_0003f2ec
// 地址：0x3f2ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003f2ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = ffurl_write(*(undefined4 *)(iVar2 + 4),"ABOR\r\n",6,param_4,param_4);
  if (iVar1 < 1) {
    FUN_0002d5a8(iVar2 + 4);
    FUN_0002d5a8(iVar2 + 8);
    *(undefined8 *)(iVar2 + 0x16a8) = 0;
    *(undefined4 *)(iVar2 + 0x16bc) = 4;
    iVar1 = FUN_0003f024(param_1);
    if (iVar1 < 0) {
      av_log(param_1,0x10,"Reconnect failed.\n");
      return iVar1;
    }
  }
  else {
    FUN_0002d5a8(iVar2 + 8);
    *(undefined8 *)(iVar2 + 0x16a8) = 0;
    *(undefined4 *)(iVar2 + 0x16bc) = 4;
    iVar1 = FUN_0003e9e8(iVar2,0,&DAT_000b3700);
    if (iVar1 < 0xe1) {
      FUN_0002d5a8(iVar2 + 4);
      iVar1 = FUN_0003f024(param_1);
      if (iVar1 < 0) {
        av_log(param_1,0x10,"Reconnect failed.\n");
        return iVar1;
      }
    }
  }
  return 0;
}
