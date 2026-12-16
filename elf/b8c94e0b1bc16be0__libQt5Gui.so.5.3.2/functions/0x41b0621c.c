// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQ…"，并访问全局量 DAT_41bfab91，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b0621c
// 地址：0x41b0621c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0621c(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 == 1) {
    DAT_41bfab91 = '\0';
  }
  else {
    if (param_1 == 2) {
      DAT_41bfab92 = '\0';
    }
    else {
      uVar1 = param_2 & 0x3f;
      if (-1 < (int)-param_2) {
        uVar1 = -(-param_2 & 0x3f);
      }
      DAT_41bfab93 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[uVar1];
      if (param_1 == 3) {
        DAT_41bfab93 = '\0';
      }
      else {
        if ((int)param_2 < 0) {
          param_2 = param_2 + 0x3f;
        }
        param_2 = (int)param_2 >> 6;
      }
      uVar1 = param_2 & 0x3f;
      if (-1 < (int)-param_2) {
        uVar1 = -(-param_2 & 0x3f);
      }
      if ((int)param_2 < 0) {
        param_2 = param_2 + 0x3f;
      }
      DAT_41bfab92 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[uVar1];
      param_2 = (int)param_2 >> 6;
    }
    if (param_2 == 0) {
      param_2 = 0xb15;
    }
    else if (param_2 == 0xb15) {
      param_2 = 0;
    }
    uVar1 = param_2 & 0x3f;
    if (-1 < (int)-param_2) {
      uVar1 = -(-param_2 & 0x3f);
    }
    if ((int)param_2 < 0) {
      param_2 = param_2 + 0x3f;
    }
    DAT_41bfab91 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[uVar1];
    param_2 = (int)param_2 >> 6;
  }
  DAT_41bfab90 = ".#abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[param_2];
  return;
}
