// 功能：实现 CsrBtBnepMblkCreateDup：初始化、分配或创建对象并建立所需关联；调用 CsrMemDup、__stack_chk_fail、CsrMblkDataCreate，根据条件分支处理。
// 名称：CsrBtBnepMblkCreateDup
// 地址：0x1bc740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBnepMblkCreateDup(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrMemDup();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrMblkDataCreate(uVar2,param_2,1);
  return;
}
