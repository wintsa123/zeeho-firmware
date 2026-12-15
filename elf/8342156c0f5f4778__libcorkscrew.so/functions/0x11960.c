// 功能：添加 backtrace_entry。
// 名称：add_backtrace_entry
// 地址：0x11960
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

int add_backtrace_entry(undefined4 param_1,int param_2,uint param_3,uint param_4,uint *param_5,
                       uint *param_6)

{
  int iVar1;
  int iVar2;

  if (*param_5 < param_3) {
    *param_5 = *param_5 + 1;
  }
  else if (*param_6 < param_4) {
    iVar2 = *param_6 * 0xc;
    iVar1 = param_2 + iVar2;
    *(undefined4 *)(param_2 + iVar2) = param_1;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *param_6 = *param_6 + 1;
    return iVar1;
  }
  return 0;
}
