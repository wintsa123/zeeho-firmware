// 功能：构造 Aws::Transfer::TransferHandleAsyncContext 的共享指针控制块：new 0x38 字节并放置 AsyncCallerContext 子对象，初始化引用计数为 1，返回 shared_ptr。
// 名称：FUN_00034210
// 地址：0x34210
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00034210(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  AsyncCallerContext *this;

  *param_1 = 0;
  puVar2 = operator_new(0x38);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[1] = 1;
  puVar2[2] = 1;
  this = (AsyncCallerContext *)(puVar2 + 3);
  *puVar2 = &PTR___Sp_counted_ptr_inplace_0005b9e4;
  puVar2[0xb] = 0;
  puVar2[0xc] = uVar1;
  *(undefined4 *)this = 0;
  puVar2[4] = uVar1;
  puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[7] = 0;
  puVar2[8] = uVar1;
  puVar2[9] = 0;
  puVar2[10] = uVar1;
  puVar2[0xc] = 0;
  puVar2[0xd] = uVar1;
  Aws::Client::AsyncCallerContext::AsyncCallerContext(this);
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[3] = &PTR__TransferHandleAsyncContext_0005b954;
  *param_1 = this;
  param_1[1] = puVar2;
  return param_1;
}
