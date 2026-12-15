// 功能：实现 ResamplingNo：处理相关业务逻辑；调用 CircBufferPut、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ResamplingNo
// 地址：0x1be26c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ResamplingNo(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (0 < param_3) {
    iVar2 = param_2;
    do {
      iVar3 = iVar2 + 2;
      CircBufferPut(*(undefined4 *)(param_1 + 0x28),iVar2);
      iVar2 = iVar3;
    } while (iVar3 != param_2 + param_3 * 2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
