// 功能：实现 ObexUtilServConnectableStart：初始化、分配或创建对象并建立所需关联；调用 FUN_0015b954、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServConnectableStart
// 地址：0x15ce6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServConnectableStart(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (*(int *)(param_1 + 0xc4) == 0)) || (*(char *)(param_1 + 0xe) != -0x7e)) {
    uVar2 = 1;
  }
  else {
    *(undefined2 *)(*(int *)(param_1 + 0xc4) + 0x14) = param_2;
    FUN_0015b954();
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
