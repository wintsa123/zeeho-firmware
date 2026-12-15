// 功能：实现 CsrBtCmDmAclOpenCfmScStateHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmAclOpenCfmScStateHandler
// 地址：0x1a1284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclOpenCfmScStateHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*param_1 != 0) && (iVar2 = CsrBtBdAddrEq(param_1 + 0x2c,*param_1 + 8), iVar2 != 0)) {
    if (param_1[3] == 0x2d) {
      param_1[3] = 0x2c;
      *(undefined1 *)((int)param_1 + 0x12) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
