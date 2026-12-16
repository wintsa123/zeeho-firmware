// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016742、FUN_000175de，使用字符串 "duplicate"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000167ac
// 地址：0x167ac
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000167ac(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  uVar3 = (uint)*(ushort *)((int)param_2 + 0x4a);
  if (param_3 - 0x10U < 0x2540be31) {
    if ((-1 < *(int *)(param_1 + 0x1bc) << 0x10) || (-1 < (int)(uVar3 << 0x1c))) {
      if ((-1 < (int)(uVar3 << 0x10)) &&
         (iVar1 = FUN_00016742(param_1,param_2,param_3,1), iVar1 != 0)) {
        *param_2 = param_3;
        *(ushort *)((int)param_2 + 0x4a) = *(ushort *)((int)param_2 + 0x4a) | 9;
      }
      return;
    }
    pcVar2 = "duplicate";
  }
  else {
    pcVar2 = "gamma value out of range";
  }
  *(ushort *)((int)param_2 + 0x4a) = ~((ushort)~(ushort)((uVar3 << 0x11) >> 0x10) >> 1);
  FUN_000175de(param_1,pcVar2,1,param_4);
  return;
}
