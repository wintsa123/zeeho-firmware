// 功能：实现 IPC_Disc_ATAPI_ReportKey_Handler：处理相关业务逻辑；调用 atapiReportKey、memcpy、atapiRequestSense，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IPC_Disc_ATAPI_ReportKey_Handler
// 地址：0x11418
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_ReportKey_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_40 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  uVar1 = *(ushort *)(param_1 + 0x1c);
  iVar2 = -(uVar1 + 7 & 0xfffffff8);
  if (tmp_chunk._4_4_ == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    *(undefined1 **)((int)auStack_40 + iVar2 + 4) = auStack_30 + iVar2;
    *(uint *)((int)auStack_40 + iVar2 + 8) = (uint)uVar1;
    *(uint *)((int)auStack_40 + iVar2) = (uint)*(byte *)(param_1 + 0x14);
    iVar3 = atapiReportKey(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),
                           *(undefined1 *)(param_1 + 0xd),*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar2,(uint)*(ushort *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x18) = tmp_chunk._0_4_;
      uVar4 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar4 = 0;
    }
  }
  return uVar4;
}
