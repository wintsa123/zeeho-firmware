// 功能：把源对象 +0xc 的列表经 0x12fa8 加锁复制后逐项转换成 0x60 字节记录写入 0x17b3c 新建的向量对象，并以 0x13da8 引用计数句柄返回，最后释放临时链表。
// 名称：FUN_00014430
// 地址：0x14430
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00014430(undefined4 param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  int in_stack_00000000;
  undefined4 ***local_8c [3];
  undefined1 auStack_80 [100];

  FUN_00012fa8(local_8c,in_stack_00000000 + 0xc);
  pvVar1 = operator_new(0x20);
  FUN_00017b3c();
  for (pppuVar3 = local_8c[0]; (undefined4 ****)pppuVar3 != local_8c;
      pppuVar3 = (undefined4 ***)*pppuVar3) {
    FUN_00014db4(auStack_80);
    FUN_00014bb6(auStack_80,pppuVar3 + 2);
    iVar2 = *(int *)((int)pvVar1 + 0xc);
    if (iVar2 == *(int *)((int)pvVar1 + 0x10)) {
      FUN_000142c0((int)pvVar1 + 8,iVar2,auStack_80);
    }
    else {
      FUN_00014e28(iVar2,auStack_80);
      *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + 0x60;
    }
    FUN_000143fc(auStack_80);
  }
  FUN_00013da8(param_1,pvVar1);
  while ((undefined4 ****)local_8c[0] != local_8c) {
    pppuVar3 = (undefined4 ***)*local_8c[0];
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    operator_delete(local_8c[0]);
    local_8c[0] = pppuVar3;
  }
  return param_1;
}
