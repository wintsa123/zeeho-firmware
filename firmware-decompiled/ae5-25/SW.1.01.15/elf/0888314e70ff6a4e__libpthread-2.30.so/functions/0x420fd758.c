// 功能：实现 _pthread_cleanup_push：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt，读写参数对象字段。
// 名称：_pthread_cleanup_push
// 地址：0x420fd758
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void _pthread_cleanup_push(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = *(undefined4 *)(iVar1 + -0x444);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = uVar2;
  *(undefined4 **)(iVar1 + -0x444) = param_1;
  return;
}
