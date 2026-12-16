// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e25938、xdr_callmsg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e204ec
// 地址：0x41e204ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e204ec(undefined4 param_1,rpc_msg *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool_t bVar2;
  undefined4 uVar3;
  code *pcVar4;

  iVar1 = FUN_41e25938();
  iVar1 = *(int *)(iVar1 + 0xb8);
  uVar3 = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2394) = 1;
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x2398) + 0x14);
    (*pcVar4)((XDR *)(iVar1 + 0x2394),0,1,pcVar4,param_4);
    bVar2 = xdr_callmsg((XDR *)(iVar1 + 0x2394),param_2);
    uVar3 = 0;
    if (bVar2 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
