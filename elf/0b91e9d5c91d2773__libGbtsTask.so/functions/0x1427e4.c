// 功能：实现 CsrBtSppAppInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppAppInitInstanceData
// 地址：0x1427e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppInitInstanceData(void *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,0x5c);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)param_1 + 0x2e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x18) = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
