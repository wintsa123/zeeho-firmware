// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085750，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00084454
// 地址：0x84454
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00084454(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_c;

  local_c = param_2;
  iVar1 = FUN_00085750(param_1,&local_c,param_3,param_4,param_1);
  if (local_c != (undefined4 *)0x989c) {
    if (local_c == (undefined4 *)0x0) {
      if (iVar1 - 0x15U < 0x17) {
        if ((0x400011U >> (iVar1 - 0x15U & 0xff) & 1) != 0) {
          iVar1 = 0;
        }
      }
      else if (iVar1 == 0x37) {
        iVar1 = 0;
      }
    }
    else {
      local_c = (undefined4 *)0x0;
      iVar1 = 0;
    }
  }
  *param_2 = local_c;
  return iVar1;
}
