// 功能：实现 CsrBtOpsGetResHandler：查询、读取或获取所需数据；调用 FUN_00157c24、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpsGetResHandler
// 地址：0x158078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsGetResHandler(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(byte *)(param_2 + 2) & 0x7f) == 0x20 && *(char *)(param_2 + 3) == '\0') {
    *(undefined1 *)(param_2 + 2) = 0x10;
  }
  *(char *)(param_1 + 0xf) = *(char *)(param_2 + 3);
  FUN_00157c24(param_1 + 4,0xb,0xf,0x12,2,*(undefined1 *)(param_2 + 2),*(undefined4 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0xc),*(undefined2 *)(param_2 + 0x10),
               *(undefined4 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x18));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
