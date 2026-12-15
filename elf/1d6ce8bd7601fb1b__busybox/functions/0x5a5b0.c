// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b908，使用字符串 "100%"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a5b0
// 地址：0x5a5b0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0005a5b0(undefined1 *param_1,uint param_2,uint param_3)

{
  char cVar1;

  if (param_2 < param_3) {
    param_3 = (param_2 * 1000) / param_3;
    *param_1 = 0x20;
    cVar1 = ' ';
    if (99 < param_3) {
      cVar1 = (char)(param_3 / 100) + '0';
    }
    param_1[1] = cVar1;
    cVar1 = (char)((param_3 % 100) / 10);
    param_1[2] = cVar1 + '0';
    param_1[3] = 0x2e;
    param_1[4] = (char)(param_3 % 100) + cVar1 * -10 + '0';
    param_1[5] = 0x25;
    param_1[6] = 0x20;
    param_1[7] = 0;
  }
  else {
    FUN_0008b908(param_1,"  100% ");
  }
  return param_1;
}
