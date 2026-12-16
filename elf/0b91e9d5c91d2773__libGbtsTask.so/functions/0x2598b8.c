// 功能：实现 tpbdaddr_copy_from_bd_addr：复制、移动或整理数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：tpbdaddr_copy_from_bd_addr
// 地址：0x2598b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tpbdaddr_copy_from_bd_addr
               (undefined1 *param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  *(undefined4 *)(param_1 + 0xc) = param_2;
  iVar1 = __stack_chk_guard;
  *param_1 = param_3;
  iVar2 = __stack_chk_guard;
  uVar3 = param_4[1];
  *(undefined4 *)(param_1 + 4) = *param_4;
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
