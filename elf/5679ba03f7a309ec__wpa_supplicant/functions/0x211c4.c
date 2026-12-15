// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inet_ntoa、FUN_000252c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000211c4
// 地址：0x211c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000211c4(int *param_1,undefined1 *param_2,int param_3)

{
  char *pcVar1;

  if (param_3 == 0) {
    param_2 = (undefined1 *)0x0;
  }
  else if (param_1 == (int *)0x0) {
    param_2 = (undefined1 *)0x0;
  }
  else if (*param_1 == 2) {
    pcVar1 = inet_ntoa((in_addr)param_1[1]);
    FUN_000252c2(param_2,pcVar1,param_3);
  }
  else {
    *param_2 = 0;
  }
  return param_2;
}
