// 功能：实现 CsrCmnListInit：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrCmnListInit
// 地址：0x2b5ff4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListInit(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  param_1[4] = param_3;
  param_1[5] = param_4;
  iVar1 = __stack_chk_guard;
  param_1[3] = param_2;
  *param_1 = 0;
  iVar2 = __stack_chk_guard;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
