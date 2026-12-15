// 功能：实现 IPC_Disc_ATAPI_TestUnitReady_Handler：检查条件或比较数据并返回判断结果；调用 atapiTestUnitReady、atapiRequestSense，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IPC_Disc_ATAPI_TestUnitReady_Handler
// 地址：0x11548
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_TestUnitReady_Handler(int param_1)

{
  int iVar1;
  undefined1 auStack_1c [12];
  char local_10;

  iVar1 = atapiTestUnitReady();
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    atapiRequestSense(0x12,auStack_1c);
    if (local_10 == '\x06') {
      *(undefined4 *)(param_1 + 4) = 4;
    }
  }
  return 0;
}
