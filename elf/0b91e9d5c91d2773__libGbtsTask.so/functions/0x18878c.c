// 功能：实现 CsrBtScSetSecOutLevel：设置、写入或发送数据；调用 CsrBtScMapSecOutLevel、__stack_chk_fail，操作全局量 LAB_001887c0，根据条件分支处理。
// 名称：CsrBtScSetSecOutLevel
// 地址：0x18878c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetSecOutLevel
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined2 param_5,
               undefined2 param_6)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = param_2 & 7;
  if (uVar2 != 2) {
    if (uVar2 == 4) {
      if ((param_3 & ~param_2) == 0) {
        CsrBtScMapSecOutLevel(param_2,param_1);
        goto LAB_001887c0;
      }
    }
    else if (uVar2 == 1) {
      CsrBtScMapSecOutLevel(param_4,param_1);
      goto LAB_001887c0;
    }
    param_5 = param_6;
  }
  CsrBtScMapSecOutLevel(param_3,param_1);
LAB_001887c0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_5);
  }
  return;
}
