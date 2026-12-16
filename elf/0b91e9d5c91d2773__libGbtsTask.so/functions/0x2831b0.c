// 功能：实现 BKV_Scan16Range：解析输入并执行相应处理流程；调用 FUN_00282f18、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：BKV_Scan16Range
// 地址：0x2831b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_Scan16Range(int *param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  uint local_20;
  int local_1c;

  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = __stack_chk_guard;
  iVar1 = FUN_00282f18(&local_24,param_2);
  if ((iVar1 == 0) || ((local_20 & 0xffff) <= (local_20 >> 0x10) + 2)) {
    uVar2 = 0;
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    iVar1 = (local_20 >> 0x10) + 1;
    uVar2 = 1;
    *param_3 = *(undefined2 *)(local_24 + iVar1 * 2);
    *param_4 = *(undefined2 *)(local_24 + iVar1 * 2 + 2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
