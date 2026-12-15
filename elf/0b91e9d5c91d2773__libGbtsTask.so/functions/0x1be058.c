// 功能：实现 CsrBtResamplingGetDataMono：查询、读取或获取所需数据；调用 CircBufferGet、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtResamplingGetDataMono
// 地址：0x1be058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtResamplingGetDataMono(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CircBufferGet(*(undefined4 *)(*param_1 + 0x28));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 2);
  }
  return;
}
