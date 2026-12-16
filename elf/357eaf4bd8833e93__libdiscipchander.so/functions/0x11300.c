// 功能：实现 IPC_Disc_ATAPI_Read12_Handler：查询、读取或获取所需数据；调用 atapiRead12、memcpy、atapiRequestSense，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IPC_Disc_ATAPI_Read12_Handler
// 地址：0x11300
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_Read12_Handler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];

  iVar2 = *(int *)(param_1 + 0xc);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar1 = atapiRead12(*(undefined4 *)(param_1 + 8),iVar2,auStack_30 + iVar2 * -0x800);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar2 * -0x800,*(int *)(param_1 + 0xc) << 0xb);
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}
