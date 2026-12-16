// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f008，操作全局量 LAB_0004173e，根据条件分支处理，返回处理结果。
// 名称：FUN_00041718
// 地址：0x41718
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00041718(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  param_3 = param_3 * param_2;
  if (param_1 == 0x200) {
    param_3 = param_3 * 8;
  }
  else {
    if (param_1 < 0x201) {
      if ((param_1 == 0x80) ||
         (param_3 = (int)((ulonglong)((longlong)param_3 * 0x44444444) >> 0x20), param_1 == 0x1e0)) {
        param_3 = param_3 << 5;
        goto LAB_0004173e;
      }
    }
    else if (param_1 == 0x400) {
      param_3 = param_3 * 4;
      goto LAB_0004173e;
    }
    param_3 = 0;
  }
LAB_0004173e:
  iVar1 = FUN_0009f008((int)((ulonglong)((longlong)param_3 * 0x45e7b273) >> 0x20) << 1);
  iVar2 = FUN_0009f008((int)((ulonglong)((longlong)param_3 * 0x639d5e4a) >> 0x20) << 3);
  return (int)((ulonglong)((longlong)iVar2 * 0x35333333) >> 0x20) * 2 +
         (int)((ulonglong)
               ((longlong)((int)((ulonglong)((longlong)iVar1 * (longlong)iVar1) >> 0x20) << 1) *
               0x1c000000) >> 0x20) * 2;
}
