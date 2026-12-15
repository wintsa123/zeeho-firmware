// 功能：执行器中的下载任务包装（一）：调用 TransferManager::DoDownload 后移除该任务。
// 名称：FUN_0003b298
// 地址：0x3b298
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_0003b298(undefined4 *param_1)

{
  param_1 = (undefined4 *)*param_1;
  Aws::Transfer::TransferManager::DoDownload
            ((TransferManager *)*param_1,(shared_ptr *)(param_1 + 2));
  Aws::Transfer::TransferManager::RemoveTask((shared_ptr *)*param_1);
  return;
}
