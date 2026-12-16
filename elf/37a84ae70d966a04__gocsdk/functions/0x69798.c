// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff、0x8001、0xfffe，返回处理结果。
// 名称：FUN_00069798
// 地址：0x69798
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00069798(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;

  if (((param_1 & 0xffff) - 0x8001 & 0xffff) < 0xfffe) {
    if ((int)param_2 < (int)param_1) {
      iVar1 = -((int)(param_1 - param_2) >> (param_4 & 0xff));
    }
    else {
      iVar1 = (int)(param_2 - param_1) >> (param_3 & 0xff);
    }
    param_2 = (param_1 & 0xffff) + iVar1 & 0xffff;
  }
  return (int)(short)param_2;
}
