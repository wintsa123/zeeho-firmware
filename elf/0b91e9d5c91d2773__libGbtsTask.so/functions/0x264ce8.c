// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dm_acl_find_by_tbdaddr_acl_type、__stack_chk_fail，按多分支选择处理路径。
// 名称：FUN_00264ce8
// 地址：0x264ce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264ce8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1,0);
  uVar3 = 0;
  if (iVar2 != 0) {
    switch(*(undefined1 *)(iVar2 + 0x4a)) {
    case 1:
    case 2:
    case 6:
    case 9:
      uVar3 = 1;
      break;
    default:
      uVar3 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
