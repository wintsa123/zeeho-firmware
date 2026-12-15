// 功能：实现 mq_close：清理、释放相关资源或注销对象；调用 FUN_42203790、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：mq_close
// 地址：0x42203288
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int mq_close(mqd_t __mqdes)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_42203790(__mqdes);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return -1;
}
