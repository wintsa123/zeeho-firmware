// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fd26、FUN_0009ca14、FUN_0009c6a8、FUN_000974c8，使用字符串 "write error"，并访问全局量 DAT_000d9222，根据条件分支处理。
// 名称：FUN_000263f0
// 地址：0x263f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000263f0(char *param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*param_3;
  if ((uVar2 != 10) && (uVar2 != 0)) {
    uVar2 = 10;
    FUN_0009fd26(10);
  }
  FUN_0009ca14(param_1,param_2);
  if (*param_1 != '\0') {
    uVar2 = 0x78;
  }
  if (param_4 == 2) {
    FUN_0009fd26(0,param_2);
    uVar2 = 0x78;
  }
  else if (param_4 != 1) {
    FUN_0009fd26(param_4,param_2);
    uVar2 = param_4;
  }
  iVar1 = FUN_0009c6a8(param_2);
  if (iVar1 != 0) {
    DAT_000d9222 = 4;
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("write error");
  }
  *param_3 = (byte)uVar2;
  return;
}
