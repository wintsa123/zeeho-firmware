// 功能：实现 ERR_set_mark：设置、写入或发送数据；调用 ERR_get_state，根据条件分支处理，返回处理结果。
// 名称：ERR_set_mark
// 地址：0x100d58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_mark(void)

{
  ERR_STATE *pEVar1;
  int iVar2;

  pEVar1 = ERR_get_state();
  if ((pEVar1 == (ERR_STATE *)0x0) ||
     (iVar2 = pEVar1->err_line[0xe], pEVar1->err_line[0xf] == iVar2)) {
    return 0;
  }
  pEVar1->err_flags[iVar2 + -2] = pEVar1->err_flags[iVar2 + -2] | 1;
  return 1;
}
