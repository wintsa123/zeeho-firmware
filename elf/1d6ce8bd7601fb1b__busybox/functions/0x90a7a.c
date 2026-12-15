// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00090a9c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090a7a
// 地址：0x90a7a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090a7a(uint param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;

  puVar1 = param_2;
  if (param_1 == 9) {
    if (-1 < param_3 << 0x1e) goto LAB_00090a9c;
  }
  else {
    if (param_1 == 10) {
      if (param_3 << 0x1f < 0) {
        puVar1 = param_2 + 1;
        *param_2 = 0x24;
      }
      goto LAB_00090a9c;
    }
    if (0x7f < param_1) {
      param_1 = param_1 - 0x80;
      puVar1 = param_2 + 2;
      *param_2 = 0x4d;
      param_2[1] = 0x2d;
    }
    if ((0x1f < param_1) && (param_1 != 0x7f)) goto LAB_00090a9c;
  }
  param_1 = param_1 ^ 0x40;
  *puVar1 = 0x5e;
  puVar1 = puVar1 + 1;
LAB_00090a9c:
  *puVar1 = (char)param_1;
  puVar1[1] = 0;
  return;
}
