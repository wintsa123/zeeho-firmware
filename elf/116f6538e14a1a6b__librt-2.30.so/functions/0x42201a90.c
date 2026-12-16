// 功能：实现 aio_fsync：处理相关业务逻辑；调用 coprocessor_movefromRt、fcntl、FUN_422020ac，根据条件分支处理，返回处理结果。
// 名称：aio_fsync
// 地址：0x42201a90
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_fsync(int __operation,aiocb *__aiocbp)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__operation & 0xffefffffU) != 0x1000) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x16;
    return -1;
  }
  iVar1 = fcntl(__aiocbp->aio_fildes,3);
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 9;
    return -1;
  }
  if (__operation == 0x101000) {
    uVar2 = 4;
  }
  else {
    uVar2 = 3;
  }
  iVar1 = FUN_422020ac(__aiocbp,uVar2);
  return -(uint)(iVar1 == 0);
}
