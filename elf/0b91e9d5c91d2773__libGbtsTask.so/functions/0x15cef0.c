// 功能：实现 ObexUtilServSetGetContinueFunc：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServSetGetContinueFunc
// 地址：0x15cef0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServSetGetContinueFunc(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (((param_1 != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
     (*(char *)(param_1 + 0xe) == -0x73 || *(char *)(param_1 + 0xe) == '\x0f')) {
    *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x34) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
