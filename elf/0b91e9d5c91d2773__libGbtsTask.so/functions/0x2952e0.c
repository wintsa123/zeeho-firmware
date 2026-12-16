// 功能：实现 __kfifo_in_r：处理相关业务逻辑；调用 FUN_00294ec4、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：__kfifo_in_r
// 地址：0x2952e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_in_r(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = param_1[2];
  uVar2 = (param_1[1] + uVar4 + 1) - *param_1;
  if (uVar2 < param_3 + param_4) {
    param_3 = 0;
  }
  else {
    uVar3 = param_1[4];
    if (1 < param_4) {
      uVar2 = param_3 >> 8;
    }
    *(char *)(uVar3 + (*param_1 & uVar4)) = (char)param_3;
    if (1 < param_4) {
      *(char *)(uVar3 + (*param_1 + 1 & uVar4)) = (char)uVar2;
    }
    FUN_00294ec4(param_1,param_2,param_3,param_4 + *param_1);
    *param_1 = param_3 + param_4 + *param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3);
  }
  return;
}
