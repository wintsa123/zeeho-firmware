// 功能：实现 tbdaddr_copy：复制、移动或整理数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：tbdaddr_copy
// 地址：0x259740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tbdaddr_copy(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
