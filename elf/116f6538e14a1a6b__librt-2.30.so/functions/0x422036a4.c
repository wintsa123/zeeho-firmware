// 功能：实现 mq_timedreceive：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_42203790、FUN_4220396c、FUN_422039dc，根据条件分支处理，返回处理结果。
// 名称：mq_timedreceive
// 地址：0x422036a4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

ssize_t mq_timedreceive(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint *__msg_prio,
                       timespec *__abs_timeout)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *puVar5;

  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_42203790(__mqdes);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  puVar5 = __msg_prio;
  uVar3 = FUN_4220396c();
  uVar2 = FUN_42203790(__mqdes,__msg_ptr,__msg_len,__msg_prio,puVar5);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_422039dc(uVar3);
  return uVar2;
}
