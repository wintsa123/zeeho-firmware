// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00257970
// 地址：0x257970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257970(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = sdscb;
  switch(param_1) {
  case 8:
    uVar3 = 1;
    break;
  case 9:
  case 0x19:
    uVar3 = 2;
    break;
  case 10:
  case 0x1a:
    uVar3 = 4;
    break;
  default:
    uVar3 = 0;
    *(undefined1 *)(sdscb + 0x5e) = 1;
    *(undefined2 *)(iVar1 + 0x60) = 3;
    break;
  case 0x1c:
    uVar3 = 0x10;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
