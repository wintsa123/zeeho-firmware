// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00025948、BIO_ctrl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d604
// 地址：0x2d604
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002d604(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_20;
  undefined1 auStack_1c [4];

  iVar2 = param_1[0x1f];
  *(undefined4 *)(iVar2 + 0xe8) = 0;
  local_20 = 2;
  iVar2 = FUN_00025948(param_1,0x15,iVar2 + 0xec,&local_20,1,0,auStack_1c);
  if (iVar2 < 1) {
    *(undefined4 *)(param_1[0x1f] + 0xe8) = 1;
  }
  else {
    BIO_ctrl((BIO *)param_1[3],0xb,0,(void *)0x0);
    if ((code *)param_1[0x21] != (code *)0x0) {
      (*(code *)param_1[0x21])(1,*param_1,0x15,param_1[0x1f] + 0xec,2,param_1,param_1[0x22]);
    }
    pcVar1 = (code *)param_1[0x12d];
    if ((pcVar1 != (code *)0x0) ||
       (pcVar1 = *(code **)(param_1[0x134] + 0xa0), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,0x4008,
                *(ushort *)(param_1[0x1f] + 0xec) << 8 | *(ushort *)(param_1[0x1f] + 0xec) >> 8);
      return iVar2;
    }
  }
  return iVar2;
}
