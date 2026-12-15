// 功能：实现 _pthread_cleanup_pop：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段。
// 名称：_pthread_cleanup_pop
// 地址：0x420fd774
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void _pthread_cleanup_pop(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar1 + -0x444) = param_1[3];
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420fd786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1[1]);
  return;
}
