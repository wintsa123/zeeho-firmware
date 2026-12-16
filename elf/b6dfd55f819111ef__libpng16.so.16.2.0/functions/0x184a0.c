// 功能：实现 png_process_data_skip：解析输入并执行相应处理流程；调用 png_error，使用字符串 "png_process_data_skip called with saved data"，根据条件分支处理，读写参数对象字段。
// 名称：png_process_data_skip
// 地址：0x184a0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_process_data_skip(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x348) != 3)) ||
     (iVar2 = *(int *)(param_1 + 0x334), iVar2 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x340) == 0) {
    if (*(int *)(param_1 + 0x338) == 0) {
      *(undefined4 *)(param_1 + 0x334) = 0;
      *(undefined4 *)(param_1 + 0x348) = 1;
      return iVar2;
    }
    pcVar1 = "png_process_data_skip called with saved data";
  }
  else {
    pcVar1 = "png_process_data_skip called inside png_process_data";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar1,iVar2,param_4,param_4);
}
