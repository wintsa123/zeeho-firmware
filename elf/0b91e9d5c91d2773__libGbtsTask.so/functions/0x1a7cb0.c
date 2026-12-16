// 功能：实现 CsrBtCmPropgateSyncConnectEvents：初始化、分配或创建对象并建立所需关联；调用 FUN_001a7740、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateSyncConnectEvents
// 地址：0x1a7cb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateSyncConnectEvents
               (undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = 0xc;
  if (*(char *)(param_3 + 8) != '\0') {
    uVar2 = 0;
  }
  FUN_001a7740(param_1,param_2,*param_4,*(undefined2 *)(param_3 + 6),*(undefined4 *)(param_3 + 0xc),
               *(undefined4 *)(param_3 + 0x10),*(undefined1 *)(param_3 + 0x14),
               *(undefined1 *)(param_3 + 0x15),*(undefined1 *)(param_3 + 0x16),
               *(undefined2 *)(param_3 + 0x18),*(undefined2 *)(param_3 + 0x1a),
               *(undefined1 *)(param_3 + 0x1c),*(char *)(param_3 + 8),uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
