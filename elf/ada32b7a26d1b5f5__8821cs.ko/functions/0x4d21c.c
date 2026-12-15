// 功能：实现 rtw_recv_entry：查询、读取或获取所需数据；调用 recv_func，根据条件分支处理，读写参数对象字段。
// 名称：rtw_recv_entry
// 地址：0x4d21c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_recv_entry(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = recv_func(iVar3,param_1);
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0x2af5) == '\x01') {
      *(undefined4 *)(iVar3 + 0x31ac) = *(undefined4 *)(iVar3 + 0x1270);
    }
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x1268);
    *(uint *)(iVar3 + 0x1268) = uVar2 + 1;
    *(uint *)(iVar3 + 0x126c) = *(int *)(iVar3 + 0x126c) + (uint)(0xfffffffe < uVar2);
  }
  return;
}
